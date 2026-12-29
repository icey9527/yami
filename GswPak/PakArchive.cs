using System.Buffers.Binary;
using System.Text;

namespace GswPak;

static class PakArchive
{
    private const int HeaderSize = 0x1C;
    private const int EntrySize = 0x28;
    private static readonly byte[] Magic = "GswSys PACK 2.0"u8.ToArray();
    private static readonly HashSet<string> KnownExts = new(StringComparer.OrdinalIgnoreCase)
    {
        ".scw", ".ogg", ".wav", ".bmp", ".png", ".grp", ".bin"
    };

    public static void Unpack(string pakPath, string outDir, bool rawMode = false)
    {
        Directory.CreateDirectory(outDir);
        using var fs = File.OpenRead(pakPath);

        Span<byte> hdr = stackalloc byte[HeaderSize];
        fs.ReadExactly(hdr);
        if (!hdr[..15].SequenceEqual(Magic))
            throw new InvalidDataException("Not a GswSys PACK 2.0 archive.");

        int idxCompSz = BinaryPrimitives.ReadInt32LittleEndian(hdr[0x10..]);
        int count = BinaryPrimitives.ReadInt32LittleEndian(hdr[0x14..]);
        int dataOff = BinaryPrimitives.ReadInt32LittleEndian(hdr[0x18..]);

        var idxComp = new byte[idxCompSz];
        fs.ReadExactly(idxComp);
        var idx = Lzss.Decompress(Lzss.Xor(idxComp), count * EntrySize);

        for (int i = 0; i < count; i++)
        {
            var e = idx.AsSpan(i * EntrySize, EntrySize);
            int nul = e[..0x20].IndexOf((byte)0);
            string name = Encoding.Latin1.GetString(nul >= 0 ? e[..nul] : e[..0x20]);
            uint relOff = BinaryPrimitives.ReadUInt32LittleEndian(e[0x20..]);
            int size = BinaryPrimitives.ReadInt32LittleEndian(e[0x24..]);

            fs.Position = dataOff + relOff;
            var data = new byte[size];
            fs.ReadExactly(data);

            string ext = DetectExt(data, rawMode);
            byte[] output = (!rawMode && ext == ".png" && ImageCodec.IsGrp(data))
                ? ImageCodec.GrpToPng(data)
                : data;

            string outRoot = Path.GetFullPath(outDir) + Path.DirectorySeparatorChar;
            string outPath = Path.GetFullPath(Path.Combine(outDir, name + ext));
            if (!outPath.StartsWith(outRoot, StringComparison.OrdinalIgnoreCase))
                throw new InvalidDataException($"Unsafe entry path: {name}");
            string? dir = Path.GetDirectoryName(outPath);
            if (!string.IsNullOrEmpty(dir)) Directory.CreateDirectory(dir);
            File.WriteAllBytes(outPath, output);
        }

        Console.WriteLine($"Unpacked {count} files -> {outDir}");
    }

    public static void Pack(string inDir, string outPak, bool compress = true)
    {
        var files = Directory.EnumerateFiles(inDir, "*", SearchOption.AllDirectories)
            .OrderBy(p => Path.GetRelativePath(inDir, p), StringComparer.OrdinalIgnoreCase)
            .ToList();

        var idx = new byte[files.Count * EntrySize];
        var seenNames = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
        using var dataMs = new MemoryStream();

        for (int i = 0; i < files.Count; i++)
        {
            string rel = Path.GetRelativePath(inDir, files[i]).Replace('\\', '/');
            string ext = Path.GetExtension(rel);
            string entryName = KnownExts.Contains(ext) ? rel[..^ext.Length] : rel;
            if (!seenNames.Add(entryName))
                throw new InvalidDataException($"Duplicate entry name: {entryName}");

            byte[] raw = File.ReadAllBytes(files[i]);
            byte[] payload = (ext.Equals(".png", StringComparison.OrdinalIgnoreCase) && IsPngHeader(raw))
                ? ImageCodec.PngToGrp(raw, compress)
                : raw;

            var nameBytes = Encoding.Latin1.GetBytes(entryName);
            if (nameBytes.Length > 0x20)
                throw new InvalidDataException($"Entry name too long: {entryName}");

            var e = idx.AsSpan(i * EntrySize, EntrySize);
            nameBytes.CopyTo(e);
            BinaryPrimitives.WriteUInt32LittleEndian(e[0x20..], (uint)dataMs.Position);
            BinaryPrimitives.WriteInt32LittleEndian(e[0x24..], payload.Length);
            dataMs.Write(payload);
        }

        byte[] idxEnc = Lzss.Xor(compress ? Lzss.Compress(idx) : Lzss.CompressRaw(idx));
        var hdr = new byte[HeaderSize];
        Magic.CopyTo(hdr.AsSpan());
        BinaryPrimitives.WriteInt32LittleEndian(hdr.AsSpan(0x10), idxEnc.Length);
        BinaryPrimitives.WriteInt32LittleEndian(hdr.AsSpan(0x14), files.Count);
        BinaryPrimitives.WriteInt32LittleEndian(hdr.AsSpan(0x18), HeaderSize + idxEnc.Length);

        using var fs = File.Create(outPak);
        fs.Write(hdr);
        fs.Write(idxEnc);
        dataMs.Position = 0;
        dataMs.CopyTo(fs);

        Console.WriteLine($"Packed {files.Count} files -> {outPak}");
    }

    private static bool IsPngHeader(ReadOnlySpan<byte> d) =>
        d.Length >= 8 && d[0] == 0x89 && d[1] == 0x50 && d[2] == 0x4E && d[3] == 0x47;

    private static string DetectExt(ReadOnlySpan<byte> d, bool rawMode)
    {
        if (d.Length >= 14 && d[..14].SequenceEqual("SCW for GswSys"u8)) return ".scw";
        if (d.Length >= 4 && d[..4].SequenceEqual("OggS"u8)) return ".ogg";
        if (d.Length >= 12 && d[..4].SequenceEqual("RIFF"u8) && d[8..12].SequenceEqual("WAVE"u8)) return ".wav";
        if (d.Length >= 2 && d[0] == 'B' && d[1] == 'M') return ".bmp";
        if (IsPngHeader(d)) return ".png";
        if (ImageCodec.IsGrp(d)) return rawMode ? ".grp" : ".png";
        return ".bin";
    }
}
