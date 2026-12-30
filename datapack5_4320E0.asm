; sub_4320E0 DataPack5 loader (0x004320E0, size=0x37D)
004320E0: 6aff                 push -1
004320E2: 6886e94700           push 0x47e986
004320E7: 64a100000000         mov eax, dword ptr fs:[0]
004320ED: 50                   push eax
004320EE: b884d40000           mov eax, 0xd484
004320F3: e828210300           call 0x464220
004320F8: a170404900           mov eax, dword ptr [0x494070]
004320FD: 33c4                 xor eax, esp
004320FF: 89842480d40000       mov dword ptr [esp + 0xd480], eax
00432106: 53                   push ebx
00432107: 55                   push ebp
00432108: 56                   push esi
00432109: 57                   push edi
0043210A: a170404900           mov eax, dword ptr [0x494070]
0043210F: 33c4                 xor eax, esp
00432111: 50                   push eax
00432112: 8d842498d40000       lea eax, [esp + 0xd498]
00432119: 64a300000000         mov dword ptr fs:[0], eax
0043211F: 8b8424acd40000       mov eax, dword ptr [esp + 0xd4ac]
00432126: 8bac24a8d40000       mov ebp, dword ptr [esp + 0xd4a8]
0043212D: 33db                 xor ebx, ebx
0043212F: 3bc3                 cmp eax, ebx
00432131: 8bf9                 mov edi, ecx
00432133: 8d7578               lea esi, [ebp + 0x78]
00432136: 750e                 jne 0x432146
00432138: 56                   push esi
00432139: 6804010000           push 0x104
0043213E: ff15dc004800         call dword ptr [0x4800dc]
00432144: eb0f                 jmp 0x432155
00432146: 50                   push eax
00432147: 6804010000           push 0x104
0043214C: 56                   push esi
0043214D: e8131a0200           call 0x453b65
00432152: 83c40c               add esp, 0xc
00432155: 8bc6                 mov eax, esi
00432157: 8d5001               lea edx, [eax + 1]
0043215A: 8d9b00000000         lea ebx, [ebx]
00432160: 8a08                 mov cl, byte ptr [eax]
00432162: 83c001               add eax, 1
00432165: 84c9                 test cl, cl
00432167: 75f7                 jne 0x432160
00432169: 2bc2                 sub eax, edx
0043216B: 740b                 je 0x432178
0043216D: 807c28775c           cmp byte ptr [eax + ebp + 0x77], 0x5c
00432172: 7504                 jne 0x432178
00432174: 885c2877             mov byte ptr [eax + ebp + 0x77], bl
00432178: 57                   push edi
00432179: 56                   push esi
0043217A: 68b8bf4800           push 0x48bfb8
0043217F: 8d7c2430             lea edi, [esp + 0x30]
00432183: e8ebc1fdff           call 0x40e373
00432188: 83c40c               add esp, 0xc
0043218B: 6aff                 push -1
0043218D: 53                   push ebx
0043218E: 8d755c               lea esi, [ebp + 0x5c]
00432191: 50                   push eax
00432192: 8bce                 mov ecx, esi
00432194: 899c24acd40000       mov dword ptr [esp + 0xd4ac], ebx
0043219B: e8ba95fdff           call 0x40b75a
004321A0: bf10000000           mov edi, 0x10
004321A5: 397c243c             cmp dword ptr [esp + 0x3c], edi
004321A9: 720d                 jb 0x4321b8
004321AB: 8b442428             mov eax, dword ptr [esp + 0x28]
004321AF: 50                   push eax
004321B0: e802100200           call 0x4531b7
004321B5: 83c404               add esp, 4
004321B8: c7442440f4d04800     mov dword ptr [esp + 0x40], 0x48d0f4
004321C0: c744245c0f000000     mov dword ptr [esp + 0x5c], 0xf
004321C8: 895c2458             mov dword ptr [esp + 0x58], ebx
004321CC: c644244800           mov byte ptr [esp + 0x48], 0
004321D1: 895c2460             mov dword ptr [esp + 0x60], ebx
004321D5: bb01000000           mov ebx, 1
004321DA: 899c24a0d40000       mov dword ptr [esp + 0xd4a0], ebx
004321E1: 397e18               cmp dword ptr [esi + 0x18], edi
004321E4: 7205                 jb 0x4321eb
004321E6: 8b7604               mov esi, dword ptr [esi + 4]
004321E9: eb03                 jmp 0x4321ee
004321EB: 83c604               add esi, 4
004321EE: 6a21                 push 0x21
004321F0: 56                   push esi
004321F1: 8d4c2448             lea ecx, [esp + 0x48]
004321F5: e8d6e2ffff           call 0x4304d0
004321FA: 85c0                 test eax, eax
004321FC: 751b                 jne 0x432219
004321FE: 8d4c2440             lea ecx, [esp + 0x40]
00432202: c78424a0d40000ffffffff mov dword ptr [esp + 0xd4a0], 0xffffffff
0043220D: e8eee1ffff           call 0x430400
00432212: 33c0                 xor eax, eax
00432214: e91a020000           jmp 0x432433
00432219: 8b442460             mov eax, dword ptr [esp + 0x60]
0043221D: 85c0                 test eax, eax
0043221F: 7410                 je 0x432231
00432221: 50                   push eax
00432222: 6a48                 push 0x48
00432224: 8d4d04               lea ecx, [ebp + 4]
00432227: 53                   push ebx
00432228: 51                   push ecx
00432229: e818480200           call 0x456a46
0043222E: 83c410               add esp, 0x10
00432231: 8d5504               lea edx, [ebp + 4]
00432234: 683cd14800           push 0x48d13c
00432239: 52                   push edx
0043223A: e881550200           call 0x4577c0
0043223F: 83c408               add esp, 8
00432242: 85c0                 test eax, eax
00432244: 741b                 je 0x432261
00432246: 8b4534               mov eax, dword ptr [ebp + 0x34]
00432249: 250000ffff           and eax, 0xffff0000
0043224E: 3d00000500           cmp eax, 0x50000
00432253: 750c                 jne 0x432261
00432255: 895d54               mov dword ptr [ebp + 0x54], ebx
00432258: c7455868000000       mov dword ptr [ebp + 0x58], 0x68
0043225F: eb0e                 jmp 0x43226f
00432261: c7455400000000       mov dword ptr [ebp + 0x54], 0
00432268: c7455848000000       mov dword ptr [ebp + 0x58], 0x48
0043226F: 8b4d58               mov ecx, dword ptr [ebp + 0x58]
00432272: 0faf4d40             imul ecx, dword ptr [ebp + 0x40]
00432276: 51                   push ecx
00432277: e8f10d0200           call 0x45306d
0043227C: 8bd8                 mov ebx, eax
0043227E: 83c404               add esp, 4
00432281: 85db                 test ebx, ebx
00432283: 895c2418             mov dword ptr [esp + 0x18], ebx
00432287: 0f8471ffffff         je 0x4321fe
0043228D: 8b5558               mov edx, dword ptr [ebp + 0x58]
00432290: 0faf5540             imul edx, dword ptr [ebp + 0x40]
00432294: 52                   push edx
00432295: 6a00                 push 0
00432297: 53                   push ebx
00432298: e8a30f0200           call 0x453240
0043229D: 8b4c246c             mov ecx, dword ptr [esp + 0x6c]
004322A1: 8b4548               mov eax, dword ptr [ebp + 0x48]
004322A4: 83c40c               add esp, 0xc
004322A7: 85c9                 test ecx, ecx
004322A9: 7410                 je 0x4322bb
004322AB: 6a00                 push 0
004322AD: 50                   push eax
004322AE: 51                   push ecx
004322AF: e81b4c0200           call 0x456ecf
004322B4: 8b4c246c             mov ecx, dword ptr [esp + 0x6c]
004322B8: 83c40c               add esp, 0xc
004322BB: 8b4538               mov eax, dword ptr [ebp + 0x38]
004322BE: 85c0                 test eax, eax
004322C0: 7464                 je 0x432326
004322C2: 50                   push eax
004322C3: e8af1b0200           call 0x453e77
004322C8: 8bf0                 mov esi, eax
004322CA: 8b4538               mov eax, dword ptr [ebp + 0x38]
004322CD: 50                   push eax
004322CE: 6a00                 push 0
004322D0: 56                   push esi
004322D1: e86a0f0200           call 0x453240
004322D6: 8b4c2470             mov ecx, dword ptr [esp + 0x70]
004322DA: 8b4538               mov eax, dword ptr [ebp + 0x38]
004322DD: 83c410               add esp, 0x10
004322E0: 85c9                 test ecx, ecx
004322E2: 740d                 je 0x4322f1
004322E4: 51                   push ecx
004322E5: 50                   push eax
004322E6: 6a01                 push 1
004322E8: 56                   push esi
004322E9: e858470200           call 0x456a46
004322EE: 83c410               add esp, 0x10
004322F1: 837d3c00             cmp dword ptr [ebp + 0x3c], 0
004322F5: 740b                 je 0x432302
004322F7: 8a4d3c               mov cl, byte ptr [ebp + 0x3c]
004322FA: 8b7d38               mov edi, dword ptr [ebp + 0x38]
004322FD: e83ee6ffff           call 0x430940
00432302: 8b4d38               mov ecx, dword ptr [ebp + 0x38]
00432305: 6a00                 push 0
00432307: 51                   push ecx
00432308: 53                   push ebx
00432309: 56                   push esi
0043230A: 8d4c2474             lea ecx, [esp + 0x74]
0043230E: c74424748cd14800     mov dword ptr [esp + 0x74], 0x48d18c
00432316: e835ebffff           call 0x430e50
0043231B: 56                   push esi
0043231C: e8b6170200           call 0x453ad7
00432321: 83c404               add esp, 4
00432324: eb18                 jmp 0x43233e
00432326: 8b4558               mov eax, dword ptr [ebp + 0x58]
00432329: 0faf4540             imul eax, dword ptr [ebp + 0x40]
0043232D: 85c9                 test ecx, ecx
0043232F: 740d                 je 0x43233e
00432331: 51                   push ecx
00432332: 50                   push eax
00432333: 6a01                 push 1
00432335: 53                   push ebx
00432336: e80b470200           call 0x456a46
0043233B: 83c410               add esp, 0x10
0043233E: 6aff                 push -1
00432340: 6a00                 push 0
00432342: 8d4c244c             lea ecx, [esp + 0x4c]
00432346: e8a194fdff           call 0x40b7ec
0043234B: 8b442460             mov eax, dword ptr [esp + 0x60]
0043234F: 85c0                 test eax, eax
00432351: 7411                 je 0x432364
00432353: 50                   push eax
00432354: e8c1420200           call 0x45661a
00432359: 83c404               add esp, 4
0043235C: c744246000000000     mov dword ptr [esp + 0x60], 0
00432364: 8b4540               mov eax, dword ptr [ebp + 0x40]
00432367: 33c9                 xor ecx, ecx
00432369: ba68000000           mov edx, 0x68
0043236E: f7e2                 mul edx
00432370: 0f90c1               seto cl
00432373: f7d9                 neg ecx
00432375: 0bc8                 or ecx, eax
00432377: 51                   push ecx
00432378: e8f00c0200           call 0x45306d
0043237D: 8b4d40               mov ecx, dword ptr [ebp + 0x40]
00432380: 6bc968               imul ecx, ecx, 0x68
00432383: 51                   push ecx
00432384: 6a00                 push 0
00432386: 50                   push eax
00432387: 89454c               mov dword ptr [ebp + 0x4c], eax
0043238A: e8b10e0200           call 0x453240
0043238F: 83c410               add esp, 0x10
00432392: 837d4000             cmp dword ptr [ebp + 0x40], 0
00432396: c744242000000000     mov dword ptr [esp + 0x20], 0
0043239E: 7671                 jbe 0x432411
004323A0: 8b742418             mov esi, dword ptr [esp + 0x18]
004323A4: 33db                 xor ebx, ebx
004323A6: 83c644               add esi, 0x44
004323A9: 8974241c             mov dword ptr [esp + 0x1c], esi
004323AD: 837d5400             cmp dword ptr [ebp + 0x54], 0
004323B1: 7529                 jne 0x4323dc
004323B3: 8b454c               mov eax, dword ptr [ebp + 0x4c]
004323B6: 8d56bc               lea edx, [esi - 0x44]
004323B9: 52                   push edx
004323BA: 03c3                 add eax, ebx
004323BC: 6a40                 push 0x40
004323BE: 50                   push eax
004323BF: e8a1170200           call 0x453b65
004323C4: 8b4d4c               mov ecx, dword ptr [ebp + 0x4c]
004323C7: 8b56fc               mov edx, dword ptr [esi - 4]
004323CA: 89540b40             mov dword ptr [ebx + ecx + 0x40], edx
004323CE: 8b454c               mov eax, dword ptr [ebp + 0x4c]
004323D1: 8b0e                 mov ecx, dword ptr [esi]
004323D3: 83c40c               add esp, 0xc
004323D6: 894c0344             mov dword ptr [ebx + eax + 0x44], ecx
004323DA: eb17                 jmp 0x4323f3
004323DC: 8b7d4c               mov edi, dword ptr [ebp + 0x4c]
004323DF: 8b542418             mov edx, dword ptr [esp + 0x18]
004323E3: 8d3413               lea esi, [ebx + edx]
004323E6: 03fb                 add edi, ebx
004323E8: b91a000000           mov ecx, 0x1a
004323ED: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
004323EF: 8b74241c             mov esi, dword ptr [esp + 0x1c]
004323F3: 8b442420             mov eax, dword ptr [esp + 0x20]
004323F7: 83c001               add eax, 1
004323FA: 83c648               add esi, 0x48
004323FD: 83c368               add ebx, 0x68
00432400: 3b4540               cmp eax, dword ptr [ebp + 0x40]
00432403: 89442420             mov dword ptr [esp + 0x20], eax
00432407: 8974241c             mov dword ptr [esp + 0x1c], esi
0043240B: 72a0                 jb 0x4323ad
0043240D: 8b5c2418             mov ebx, dword ptr [esp + 0x18]
00432411: 53                   push ebx
00432412: e826150200           call 0x45393d
00432417: 83c404               add esp, 4
0043241A: 8d4c2440             lea ecx, [esp + 0x40]
0043241E: c78424a0d40000ffffffff mov dword ptr [esp + 0xd4a0], 0xffffffff
00432429: e8d2dfffff           call 0x430400
0043242E: b801000000           mov eax, 1
00432433: 8b8c2498d40000       mov ecx, dword ptr [esp + 0xd498]
0043243A: 64890d00000000       mov dword ptr fs:[0], ecx
00432441: 59                   pop ecx
00432442: 5f                   pop edi
00432443: 5e                   pop esi
00432444: 5d                   pop ebp
00432445: 5b                   pop ebx
00432446: 8b8c2480d40000       mov ecx, dword ptr [esp + 0xd480]
0043244D: 33cc                 xor ecx, esp
0043244F: e81e0c0200           call 0x453072
00432454: 81c490d40000         add esp, 0xd490
0043245A: c20800               ret 8
