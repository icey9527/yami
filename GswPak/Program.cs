using GswPak;

if (args.Length < 3)
{
    Console.Error.WriteLine("""
        Usage:
          GswPak u <in.pak> <out_dir> [--raw]
          GswPak p <in_dir> <out.pak> [--no-compress]
        """);
    return 1;
}

string cmd = args[0].ToLowerInvariant();
string src = args[1];
string dst = args[2];
var flags = args.Skip(3).ToHashSet(StringComparer.OrdinalIgnoreCase);

switch (cmd)
{
    case "u":
        PakArchive.Unpack(src, dst, rawMode: flags.Contains("--raw"));
        return 0;
    case "p":
        PakArchive.Pack(src, dst, compress: !flags.Contains("--no-compress"));
        return 0;
    default:
        Console.Error.WriteLine($"Unknown command: {cmd}");
        return 1;
}
