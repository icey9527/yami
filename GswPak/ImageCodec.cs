using System.Buffers.Binary;
using System.IO.Compression;

namespace GswPak;

static class ImageCodec
{
    public const uint Img5HeaderSize = 0x74;
    private static readonly byte[] PngSig = [0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A];

    public static bool IsGrp(ReadOnlySpan<byte> data)
    {
        if (data.Length < (int)Img5HeaderSize) return false;
        uint dataOff = BinaryPrimitives.ReadUInt32LittleEndian(data[0x0C..]);
        uint w = BinaryPrimitives.ReadUInt32LittleEndian(data[0x14..]);
        uint h = BinaryPrimitives.ReadUInt32LittleEndian(data[0x18..]);
        uint bpp = BinaryPrimitives.ReadUInt32LittleEndian(data[0x1C..]);
        return dataOff == Img5HeaderSize && w is > 0 and <= 8192 && h is > 0 and <= 8192 && bpp is 8 or 24 or 32;
    }

    public static byte[] GrpToPng(ReadOnlySpan<byte> data)
    {
        uint compSz = BinaryPrimitives.ReadUInt32LittleEndian(data[0x04..]);
        uint rawSz = BinaryPrimitives.ReadUInt32LittleEndian(data[0x08..]);
        int dataOff = (int)BinaryPrimitives.ReadUInt32LittleEndian(data[0x0C..]);
        int w = (int)BinaryPrimitives.ReadUInt32LittleEndian(data[0x14..]);
        int h = (int)BinaryPrimitives.ReadUInt32LittleEndian(data[0x18..]);
        int bpp = (int)BinaryPrimitives.ReadUInt32LittleEndian(data[0x1C..]);

        ReadOnlySpan<byte> payload = data[dataOff..];
        byte[] pix = compSz != 0
            ? Lzss.Decompress(payload[..Math.Min((int)compSz, payload.Length)], (int)rawSz)
            : payload.ToArray();

        if (bpp == 8)
        {
            var pal = pix.AsSpan(0, 1024);
            var idx = pix.AsSpan(1024, w * h);
            bool hasAlpha = false;
            for (int i = 3; i < 1024; i += 4)
                if (pal[i] != 0) { hasAlpha = true; break; }

            var rgb = new byte[w * h * (hasAlpha ? 4 : 3)];
            int o = 0;
            for (int i = 0; i < w * h; i++)
            {
                int p = idx[i] * 4;
                rgb[o++] = pal[p + 2];
                rgb[o++] = pal[p + 1];
                rgb[o++] = pal[p];
                if (hasAlpha) rgb[o++] = pal[p + 3];
            }
            return EncodePng(w, h, hasAlpha ? (byte)6 : (byte)2, rgb);
        }

        if (bpp == 24)
        {
            var rgb = new byte[w * h * 3];
            for (int i = 0; i < w * h; i++)
            {
                int p = i * 3;
                rgb[p] = pix[p + 2];
                rgb[p + 1] = pix[p + 1];
                rgb[p + 2] = pix[p];
            }
            return EncodePng(w, h, 2, rgb);
        }

        // 32bpp BGRA
        {
            bool hasAlpha = false;
            for (int i = 3; i < w * h * 4; i += 4)
                if (pix[i] != 0) { hasAlpha = true; break; }

            int ch = hasAlpha ? 4 : 3;
            var outPix = new byte[w * h * ch];
            for (int i = 0; i < w * h; i++)
            {
                int sp = i * 4, dp = i * ch;
                outPix[dp] = pix[sp + 2];
                outPix[dp + 1] = pix[sp + 1];
                outPix[dp + 2] = pix[sp];
                if (hasAlpha) outPix[dp + 3] = pix[sp + 3];
            }
            return EncodePng(w, h, hasAlpha ? (byte)6 : (byte)2, outPix);
        }
    }

    public static byte[] PngToGrp(ReadOnlySpan<byte> png, bool compress = true)
    {
        var (w, h, rgba) = DecodePngToRgba(png);
        var bgra = new byte[w * h * 4];
        for (int i = 0; i < w * h; i++)
        {
            int p = i * 4;
            bgra[p] = rgba[p + 2];
            bgra[p + 1] = rgba[p + 1];
            bgra[p + 2] = rgba[p];
            bgra[p + 3] = rgba[p + 3];
        }

        byte[] body = compress ? Lzss.Compress(bgra) : Lzss.CompressRaw(bgra);
        var grp = new byte[(int)Img5HeaderSize + body.Length];
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x00), 0x40000);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x04), (uint)body.Length);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x08), (uint)bgra.Length);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x0C), Img5HeaderSize);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x14), (uint)w);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x18), (uint)h);
        BinaryPrimitives.WriteUInt32LittleEndian(grp.AsSpan(0x1C), 32);
        body.CopyTo(grp.AsSpan((int)Img5HeaderSize));
        return grp;
    }

    private static byte[] EncodePng(int w, int h, byte colorType, byte[] pixels)
    {
        int bpp = colorType == 6 ? 4 : 3;
        int stride = w * bpp;
        var filtered = new byte[(stride + 1) * h];
        for (int y = 0; y < h; y++)
        {
            int rowOff = y * (stride + 1);
            filtered[rowOff] = 0; // filter: None
            pixels.AsSpan(y * stride, stride).CopyTo(filtered.AsSpan(rowOff + 1));
        }

        byte[] idat;
        using (var ms = new MemoryStream())
        {
            using (var z = new ZLibStream(ms, CompressionLevel.Fastest, leaveOpen: true))
                z.Write(filtered);
            idat = ms.ToArray();
        }

        using var outMs = new MemoryStream();
        outMs.Write(PngSig);

        Span<byte> ihdr = stackalloc byte[13];
        BinaryPrimitives.WriteInt32BigEndian(ihdr[0..], w);
        BinaryPrimitives.WriteInt32BigEndian(ihdr[4..], h);
        ihdr[8] = 8; // bit depth
        ihdr[9] = colorType;
        WriteChunk(outMs, "IHDR"u8, ihdr);
        WriteChunk(outMs, "IDAT"u8, idat);
        WriteChunk(outMs, "IEND"u8, []);
        return outMs.ToArray();
    }

    private static void WriteChunk(Stream s, ReadOnlySpan<byte> type, ReadOnlySpan<byte> data)
    {
        Span<byte> tmp = stackalloc byte[4];
        BinaryPrimitives.WriteInt32BigEndian(tmp, data.Length);
        s.Write(tmp);
        s.Write(type);
        s.Write(data);
        uint crc = Crc32(type, data);
        BinaryPrimitives.WriteUInt32BigEndian(tmp, crc);
        s.Write(tmp);
    }

    private static readonly uint[] CrcTable = BuildCrcTable();
    private static uint[] BuildCrcTable()
    {
        var t = new uint[256];
        for (uint n = 0; n < 256; n++)
        {
            uint c = n;
            for (int k = 0; k < 8; k++)
                c = (c & 1) != 0 ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            t[n] = c;
        }
        return t;
    }

    private static uint Crc32(ReadOnlySpan<byte> a, ReadOnlySpan<byte> b)
    {
        uint c = 0xFFFFFFFFu;
        foreach (byte x in a) c = CrcTable[(c ^ x) & 0xFF] ^ (c >> 8);
        foreach (byte x in b) c = CrcTable[(c ^ x) & 0xFF] ^ (c >> 8);
        return c ^ 0xFFFFFFFFu;
    }

    private static (int w, int h, byte[] rgba) DecodePngToRgba(ReadOnlySpan<byte> png)
    {
        if (png.Length < 8 || !png[..8].SequenceEqual(PngSig))
            throw new InvalidDataException("Not a valid PNG file.");

        int pos = 8, w = 0, h = 0;
        byte depth = 0, ctype = 0, interlace = 0;
        byte[]? plte = null, trns = null;
        using var idatMs = new MemoryStream();

        while (pos + 12 <= png.Length)
        {
            int len = BinaryPrimitives.ReadInt32BigEndian(png[pos..]);
            var type = png.Slice(pos + 4, 4);
            var data = png.Slice(pos + 8, len);
            pos += 12 + len;

            if (type.SequenceEqual("IHDR"u8))
            {
                w = BinaryPrimitives.ReadInt32BigEndian(data[0..]);
                h = BinaryPrimitives.ReadInt32BigEndian(data[4..]);
                depth = data[8];
                ctype = data[9];
                interlace = data[12];
            }
            else if (type.SequenceEqual("PLTE"u8)) plte = data.ToArray();
            else if (type.SequenceEqual("tRNS"u8)) trns = data.ToArray();
            else if (type.SequenceEqual("IDAT"u8)) idatMs.Write(data);
            else if (type.SequenceEqual("IEND"u8)) break;
        }

        if (depth != 8 || interlace != 0)
            throw new NotSupportedException($"Unsupported PNG (depth={depth}, interlace={interlace}).");

        int bpp = ctype switch { 0 => 1, 2 => 3, 3 => 1, 4 => 2, 6 => 4, _ => throw new NotSupportedException($"colorType={ctype}") };
        int stride = w * bpp;

        idatMs.Position = 0;
        var raw = new byte[(stride + 1) * h];
        using (var z = new ZLibStream(idatMs, CompressionMode.Decompress))
            z.ReadExactly(raw);

        var scan = new byte[stride * h];
        for (int y = 0; y < h; y++)
        {
            byte ft = raw[y * (stride + 1)];
            int srcOff = y * (stride + 1) + 1;
            int dstOff = y * stride;
            int prevOff = (y - 1) * stride;
            for (int x = 0; x < stride; x++)
            {
                byte r = raw[srcOff + x];
                byte a = x >= bpp ? scan[dstOff + x - bpp] : (byte)0;
                byte b = y > 0 ? scan[prevOff + x] : (byte)0;
                byte c = (y > 0 && x >= bpp) ? scan[prevOff + x - bpp] : (byte)0;
                scan[dstOff + x] = ft switch
                {
                    0 => r,
                    1 => (byte)(r + a),
                    2 => (byte)(r + b),
                    3 => (byte)(r + ((a + b) >> 1)),
                    4 => (byte)(r + Paeth(a, b, c)),
                    _ => throw new InvalidDataException($"Bad PNG filter {ft}")
                };
            }
        }

        var rgba = new byte[w * h * 4];
        for (int i = 0; i < w * h; i++)
        {
            int o = i * 4;
            switch (ctype)
            {
                case 2:
                    rgba[o] = scan[i * 3];
                    rgba[o + 1] = scan[i * 3 + 1];
                    rgba[o + 2] = scan[i * 3 + 2];
                    rgba[o + 3] = 0; // opaque GRP convention when source RGB had no alpha
                    break;
                case 6:
                    rgba[o] = scan[o];
                    rgba[o + 1] = scan[o + 1];
                    rgba[o + 2] = scan[o + 2];
                    rgba[o + 3] = scan[o + 3];
                    break;
                case 0:
                    rgba[o] = rgba[o + 1] = rgba[o + 2] = scan[i];
                    rgba[o + 3] = 0;
                    break;
                case 4:
                    rgba[o] = rgba[o + 1] = rgba[o + 2] = scan[i * 2];
                    rgba[o + 3] = scan[i * 2 + 1];
                    break;
                case 3:
                    int pi = scan[i];
                    rgba[o] = plte![pi * 3];
                    rgba[o + 1] = plte[pi * 3 + 1];
                    rgba[o + 2] = plte[pi * 3 + 2];
                    rgba[o + 3] = (trns != null && pi < trns.Length) ? trns[pi] : (byte)0;
                    break;
            }
        }
        return (w, h, rgba);
    }

    private static int Paeth(int a, int b, int c)
    {
        int p = a + b - c;
        int pa = Math.Abs(p - a), pb = Math.Abs(p - b), pc = Math.Abs(p - c);
        return (pa <= pb && pa <= pc) ? a : (pb <= pc ? b : c);
    }
}
