namespace GswPak;

static class Lzss
{
    private const int WindowSize = 0x1000;
    private const int WindowMask = WindowSize - 1;
    private const int InitPos = 0xFEE;
    private const int MinMatch = 3;
    private const int MaxMatch = 18;

    public static byte[] Xor(ReadOnlySpan<byte> data)
    {
        var dst = new byte[data.Length];
        for (int i = 0; i < data.Length; i++)
            dst[i] = (byte)(data[i] ^ (i & 0xFF));
        return dst;
    }

    public static byte[] Decompress(ReadOnlySpan<byte> src, int expectedSize = -1)
    {
        var dst = expectedSize > 0 ? new List<byte>(expectedSize) : new List<byte>(src.Length * 2);
        var win = new byte[WindowSize];
        int wp = InitPos, pos = 0, flags = 0;

        while (pos < src.Length)
        {
            flags >>= 1;
            if ((flags & 0x100) == 0)
                flags = 0xFF00 | src[pos++];

            if ((flags & 1) != 0)
            {
                if (pos >= src.Length) break;
                byte b = src[pos++];
                dst.Add(b);
                win[wp] = b;
                wp = (wp + 1) & WindowMask;
            }
            else
            {
                if (pos + 1 >= src.Length) break;
                byte b1 = src[pos++];
                byte b2 = src[pos++];
                int off = b1 | ((b2 & 0xF0) << 4);
                int len = (b2 & 0x0F) + MinMatch;
                for (int i = 0; i < len; i++)
                {
                    byte b = win[(off + i) & WindowMask];
                    dst.Add(b);
                    win[wp] = b;
                    wp = (wp + 1) & WindowMask;
                }
            }
        }

        return dst.ToArray();
    }

    // Standard LZSS with 3-byte hash chains for fast O(N) compression.
    public static byte[] Compress(ReadOnlySpan<byte> src)
    {
        if (src.IsEmpty) return [];

        const int HashSize = 1 << 15;
        const int HashMask = HashSize - 1;
        const int MaxSteps = 64;

        var head = new int[HashSize];
        Array.Fill(head, -1);
        var prev = new int[src.Length];
        Array.Fill(prev, -1);

        var outBuf = new List<byte>(src.Length);
        var blk = new byte[17];
        int bp = 1, mask = 1, cur = 0;

        static int Hash3(ReadOnlySpan<byte> d, int i) =>
            (int)((((uint)((d[i] << 5) ^ (d[i + 1] << 2) ^ d[i + 2])) * 2654435761u >> 17) & HashMask);

        void Insert(ReadOnlySpan<byte> d, int i)
        {
            if (i + 2 >= d.Length) return;
            int h = Hash3(d, i);
            prev[i] = head[h];
            head[h] = i;
        }

        while (cur < src.Length)
        {
            int maxLen = Math.Min(MaxMatch, src.Length - cur);
            int bestLen = 0, bestOff = 0;

            if (maxLen >= MinMatch)
            {
                int h = Hash3(src, cur);
                int cand = head[h];
                int minPos = Math.Max(0, cur - WindowSize + 1);
                for (int steps = 0; cand >= minPos && steps < MaxSteps; steps++, cand = prev[cand])
                {
                    if (src[cand + bestLen] != src[cur + bestLen]) continue;
                    int len = 0;
                    while (len < maxLen && src[cand + len] == src[cur + len]) len++;
                    if (len > bestLen)
                    {
                        bestLen = len;
                        bestOff = (InitPos + cand) & WindowMask;
                        if (len == maxLen) break;
                    }
                }

                // Match against untouched zero-initialized ring buffer region.
                if (bestLen < MinMatch && cur < 0x800)
                {
                    int z = 0;
                    while (z < maxLen && src[cur + z] == 0) z++;
                    if (z >= MinMatch)
                    {
                        bestLen = z;
                        bestOff = 0x800;
                    }
                }
            }

            if (bestLen >= MinMatch)
            {
                blk[bp++] = (byte)(bestOff & 0xFF);
                blk[bp++] = (byte)(((bestOff >> 8) & 0x0F) << 4 | ((bestLen - MinMatch) & 0x0F));
                for (int i = 0; i < bestLen; i++) Insert(src, cur + i);
                cur += bestLen;
            }
            else
            {
                blk[0] |= (byte)mask;
                blk[bp++] = src[cur];
                Insert(src, cur);
                cur++;
            }

            mask <<= 1;
            if (mask == 0x100)
            {
                outBuf.AddRange(blk.AsSpan(0, bp));
                blk[0] = 0;
                bp = 1;
                mask = 1;
            }
        }

        if (bp > 1)
            outBuf.AddRange(blk.AsSpan(0, bp));

        return outBuf.ToArray();
    }

    public static byte[] CompressRaw(ReadOnlySpan<byte> src)
    {
        if (src.IsEmpty) return [];
        var outBuf = new byte[src.Length + (src.Length + 7) / 8];
        int o = 0, i = 0;
        while (i < src.Length)
        {
            int chunk = Math.Min(8, src.Length - i);
            outBuf[o++] = (byte)((1 << chunk) - 1);
            src.Slice(i, chunk).CopyTo(outBuf.AsSpan(o));
            o += chunk;
            i += chunk;
        }
        return outBuf.AsSpan(0, o).ToArray();
    }
}
