using System.Buffers.Binary;
using System.Text;

namespace GswPak;

static class PakArchive
{
    private const int HeaderSize = 0x48;
    private const int EntrySize = 0x68;
    private const uint Version = 0x00050001;
    private static readonly byte[] Magic = "DataPack5"u8.ToArray();
    private static readonly byte[] GameId = "LILITH"u8.ToArray();
    private static readonly HashSet<string> KnownExts = new(StringComparer.OrdinalIgnoreCase)
    {
        ".scw", ".ogg", ".wav", ".bmp", ".png", ".grp", ".bin"
    };

    public static void Unpack(string pakPath, string outDir, bool rawMode = false)
    {
        Directory.CreateDirectory(outDir);
        string outRoot = Path.GetFullPath(outDir) + Path.DirectorySeparatorChar;
        using var fs = File.OpenRead(pakPath);

        Span<byte> hdr = stackalloc byte[HeaderSize];
        fs.ReadExactly(hdr);
        if (!hdr[..9].SequenceEqual(Magic))
            throw new InvalidDataException("Not a DataPack5 archive.");

        int idxCompSz = BinaryPrimitives.ReadInt32LittleEndian(hdr[0x34..]);
        int count = BinaryPrimitives.ReadInt32LittleEndian(hdr[0x3C..]);
        long dataStart = BinaryPrimitives.ReadUInt32LittleEndian(hdr[0x40..]);
        long idxOff = BinaryPrimitives.ReadUInt32LittleEndian(hdr[0x44..]);

        fs.Position = idxOff;
        var idxComp = new byte[idxCompSz];
        fs.ReadExactly(idxComp);
        var idx = Lzss.Decompress(idxComp, count * EntrySize);

        for (int i = 0; i < count; i++)
        {
            var e = idx.AsSpan(i * EntrySize, EntrySize);
            int nul = e[..0x40].IndexOf((byte)0);
            string name = Encoding.Latin1.GetString(nul >= 0 ? e[..nul] : e[..0x40]);
            uint relOff = BinaryPrimitives.ReadUInt32LittleEndian(e[0x40..]);
            int size = BinaryPrimitives.ReadInt32LittleEndian(e[0x44..]);

            fs.Position = dataStart + relOff;
            var data = new byte[size];
            fs.ReadExactly(data);

            string ext = DetectExt(data, rawMode);
            byte[] output = (!rawMode && ext == ".png" && ImageCodec.IsGrp(data))
                ? ImageCodec.GrpToPng(data)
                : data;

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
        var seen = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
        using var dataMs = new MemoryStream();

        for (int i = 0; i < files.Count; i++)
        {
            string rel = Path.GetRelativePath(inDir, files[i]).Replace('\\', '/');
            string ext = Path.GetExtension(rel);
            string entryName = KnownExts.Contains(ext) ? rel[..^ext.Length] : rel;
            if (!seen.Add(entryName))
                throw new InvalidDataException($"Duplicate entry name: {entryName}");

            byte[] raw = File.ReadAllBytes(files[i]);
            byte[] payload = (ext.Equals(".png", StringComparison.OrdinalIgnoreCase) && IsPngHeader(raw))
                ? ImageCodec.PngToGrp(raw, compress)
                : raw;

            var nameBytes = Encoding.Latin1.GetBytes(entryName);
            if (nameBytes.Length > 0x40)
                throw new InvalidDataException($"Entry name too long: {entryName}");

            var e = idx.AsSpan(i * EntrySize, EntrySize);
            nameBytes.CopyTo(e);
            BinaryPrimitives.WriteUInt32LittleEndian(e[0x40..], (uint)dataMs.Position);
            BinaryPrimitives.WriteInt32LittleEndian(e[0x44..], payload.Length);
            dataMs.Write(payload);
        }

        byte[] idxEnc = compress ? Lzss.Compress(idx) : Lzss.CompressRaw(idx);
        uint dataStart = HeaderSize;
        uint dataEnd = dataStart + (uint)dataMs.Length;

        var hdr = new byte[HeaderSize];
        Magic.CopyTo(hdr.AsSpan(0x00));
        GameId.CopyTo(hdr.AsSpan(0x10));
        BinaryPrimitives.WriteUInt32LittleEndian(hdr.AsSpan(0x30), Version);
        BinaryPrimitives.WriteInt32LittleEndian(hdr.AsSpan(0x34), idxEnc.Length);
        BinaryPrimitives.WriteInt32LittleEndian(hdr.AsSpan(0x3C), files.Count);
        BinaryPrimitives.WriteUInt32LittleEndian(hdr.AsSpan(0x40), dataStart);
        BinaryPrimitives.WriteUInt32LittleEndian(hdr.AsSpan(0x44), dataEnd);

        using var fs = File.Create(outPak);
        fs.Write(hdr);
        dataMs.Position = 0;
        dataMs.CopyTo(fs);
        fs.Write(idxEnc);

        Console.WriteLine($"Packed {files.Count} files -> {outPak}");
    }

    private static bool IsPngHeader(ReadOnlySpan<byte> d) =>
        d.Length >= 8 && d[0] == 0x89 && d[1] == 0x50 && d[2] == 0x4E && d[3] == 0x47;

    private static string DetectExt(ReadOnlySpan<byte> d, bool rawMode)
    {
        if (d.Length >= 6 && d[..6].SequenceEqual("Scw5.x"u8)) return ".scw";
        if (d.Length >= 4 && d[..4].SequenceEqual("OggS"u8)) return ".ogg";
        if (d.Length >= 12 && d[..4].SequenceEqual("RIFF"u8) && d[8..12].SequenceEqual("WAVE"u8)) return ".wav";
        if (d.Length >= 2 && d[0] == 'B' && d[1] == 'M') return ".bmp";
        if (IsPngHeader(d)) return ".png";
        if (ImageCodec.IsGrp(d)) return rawMode ? ".grp" : ".png";
        return ".bin";
    }
}
