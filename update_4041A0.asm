; sub_4041A0 frame update / wait loop (0x004041A0, size=0x107B)
004041A0: 83ec28               sub esp, 0x28
004041A3: 53                   push ebx
004041A4: 55                   push ebp
004041A5: 8be9                 mov ebp, ecx
004041A7: 56                   push esi
004041A8: 57                   push edi
004041A9: 8b7508               mov esi, dword ptr [ebp + 8]
004041AC: 81e6fffeffff         and esi, 0xfffffeff
004041B2: 897508               mov dword ptr [ebp + 8], esi
004041B5: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
004041BB: 8bc6                 mov eax, esi
004041BD: f7411000000800       test dword ptr [ecx + 0x10], 0x80000
004041C4: 740c                 je 0x4041d2
004041C6: 80cc01               or ah, 1
004041C9: 894508               mov dword ptr [ebp + 8], eax
004041CC: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
004041D2: 8b4508               mov eax, dword ptr [ebp + 8]
004041D5: 8b5110               mov edx, dword ptr [ecx + 0x10]
004041D8: f6c410               test ah, 0x10
004041DB: 740d                 je 0x4041ea
004041DD: f7c201020001         test edx, 0x1000201
004041E3: 7413                 je 0x4041f8
004041E5: 80e4ef               and ah, 0xef
004041E8: eb0b                 jmp 0x4041f5
004041EA: f7c200000001         test edx, 0x1000000
004041F0: 7406                 je 0x4041f8
004041F2: 80cc10               or ah, 0x10
004041F5: 894508               mov dword ptr [ebp + 8], eax
004041F8: 8bcd                 mov ecx, ebp
004041FA: e891a90000           call 0x40eb90
004041FF: 8bcd                 mov ecx, ebp
00404201: e8fa1b0000           call 0x405e00
00404206: 85c0                 test eax, eax
00404208: 0f8500100000         jne 0x40520e
0040420E: 8bcd                 mov ecx, ebp
00404210: e8bbedffff           call 0x402fd0
00404215: 8bcd                 mov ecx, ebp
00404217: e8e4c30000           call 0x410600
0040421C: 85c0                 test eax, eax
0040421E: 741e                 je 0x40423e
00404220: a1e8f24600           mov eax, dword ptr [0x46f2e8]
00404225: f6401002             test byte ptr [eax + 0x10], 2
00404229: 7413                 je 0x40423e
0040422B: c7451001000000       mov dword ptr [ebp + 0x10], 1
00404232: e899ce0000           call 0x4110d0
00404237: 8bc8                 mov ecx, eax
00404239: e822d70000           call 0x411960
0040423E: 8b4510               mov eax, dword ptr [ebp + 0x10]
00404241: 85c0                 test eax, eax
00404243: 0f848f000000         je 0x4042d8
00404249: 48                   dec eax
0040424A: 7464                 je 0x4042b0
0040424C: 48                   dec eax
0040424D: 742f                 je 0x40427e
0040424F: 48                   dec eax
00404250: 0f85b80f0000         jne 0x40520e
00404256: e875ce0000           call 0x4110d0
0040425B: 8bc8                 mov ecx, eax
0040425D: e88ede0000           call 0x4120f0
00404262: 85c0                 test eax, eax
00404264: 0f84a40f0000         je 0x40520e
0040426A: 5f                   pop edi
0040426B: c7451000000000       mov dword ptr [ebp + 0x10], 0
00404272: 5e                   pop esi
00404273: 5d                   pop ebp
00404274: b801000000           mov eax, 1
00404279: 5b                   pop ebx
0040427A: 83c428               add esp, 0x28
0040427D: c3                   ret 
0040427E: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00404284: b803000000           mov eax, 3
00404289: 844110               test byte ptr [ecx + 0x10], al
0040428C: 0f847c0f0000         je 0x40520e
00404292: 6a00                 push 0
00404294: 894510               mov dword ptr [ebp + 0x10], eax
00404297: e834ce0000           call 0x4110d0
0040429C: 8bc8                 mov ecx, eax
0040429E: e81dd40000           call 0x4116c0
004042A3: 5f                   pop edi
004042A4: 5e                   pop esi
004042A5: 5d                   pop ebp
004042A6: b801000000           mov eax, 1
004042AB: 5b                   pop ebx
004042AC: 83c428               add esp, 0x28
004042AF: c3                   ret 
004042B0: e81bce0000           call 0x4110d0
004042B5: 8bc8                 mov ecx, eax
004042B7: e834de0000           call 0x4120f0
004042BC: 85c0                 test eax, eax
004042BE: 0f844a0f0000         je 0x40520e
004042C4: 5f                   pop edi
004042C5: c7451002000000       mov dword ptr [ebp + 0x10], 2
004042CC: 5e                   pop esi
004042CD: 5d                   pop ebp
004042CE: b801000000           mov eax, 1
004042D3: 5b                   pop ebx
004042D4: 83c428               add esp, 0x28
004042D7: c3                   ret 
004042D8: 6a00                 push 0
004042DA: 8bcd                 mov ecx, ebp
004042DC: e88f860000           call 0x40c970
004042E1: 85c0                 test eax, eax
004042E3: 0f85250f0000         jne 0x40520e
004042E9: 8bcd                 mov ecx, ebp
004042EB: e840bf0000           call 0x410230
004042F0: 85c0                 test eax, eax
004042F2: 0f85160f0000         jne 0x40520e
004042F8: 8b4d08               mov ecx, dword ptr [ebp + 8]
004042FB: 8b3de8f24600         mov edi, dword ptr [0x46f2e8]
00404301: 8bd1                 mov edx, ecx
00404303: bb01020000           mov ebx, 0x201
00404308: 83e201               and edx, 1
0040430B: 7450                 je 0x40435d
0040430D: 855f10               test dword ptr [edi + 0x10], ebx
00404310: 744b                 je 0x40435d
00404312: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
00404318: 3d93000000           cmp eax, 0x93
0040431D: 743e                 je 0x40435d
0040431F: 83f859               cmp eax, 0x59
00404322: 7439                 je 0x40435d
00404324: 3dae000000           cmp eax, 0xae
00404329: 7432                 je 0x40435d
0040432B: 3dcf000000           cmp eax, 0xcf
00404330: 7207                 jb 0x404339
00404332: 3dde000000           cmp eax, 0xde
00404337: 7624                 jbe 0x40435d
00404339: 3ddf000000           cmp eax, 0xdf
0040433E: 7207                 jb 0x404347
00404340: 3dee000000           cmp eax, 0xee
00404345: 7616                 jbe 0x40435d
00404347: 6a00                 push 0
00404349: 8bcd                 mov ecx, ebp
0040434B: e8c0e1ffff           call 0x402510
00404350: 5f                   pop edi
00404351: 5e                   pop esi
00404352: 5d                   pop ebp
00404353: b801000000           mov eax, 1
00404358: 5b                   pop ebx
00404359: 83c428               add esp, 0x28
0040435C: c3                   ret 
0040435D: 8b450c               mov eax, dword ptr [ebp + 0xc]
00404360: 85c0                 test eax, eax
00404362: 7450                 je 0x4043b4
00404364: 855f10               test dword ptr [edi + 0x10], ebx
00404367: 744b                 je 0x4043b4
00404369: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
0040436F: 3d93000000           cmp eax, 0x93
00404374: 743e                 je 0x4043b4
00404376: 83f859               cmp eax, 0x59
00404379: 7439                 je 0x4043b4
0040437B: 3dae000000           cmp eax, 0xae
00404380: 7432                 je 0x4043b4
00404382: 3dcf000000           cmp eax, 0xcf
00404387: 7207                 jb 0x404390
00404389: 3dde000000           cmp eax, 0xde
0040438E: 7624                 jbe 0x4043b4
00404390: 3ddf000000           cmp eax, 0xdf
00404395: 7207                 jb 0x40439e
00404397: 3dee000000           cmp eax, 0xee
0040439C: 7616                 jbe 0x4043b4
0040439E: 6a00                 push 0
004043A0: 8bcd                 mov ecx, ebp
004043A2: e879e5ffff           call 0x402920
004043A7: 5f                   pop edi
004043A8: 5e                   pop esi
004043A9: 5d                   pop ebp
004043AA: b801000000           mov eax, 1
004043AF: 5b                   pop ebx
004043B0: 83c428               add esp, 0x28
004043B3: c3                   ret 
004043B4: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
004043BA: 8d70e6               lea esi, [eax - 0x1a]
004043BD: 81fedc000000         cmp esi, 0xdc
004043C3: 0f87450e0000         ja 0x40520e
004043C9: 33c0                 xor eax, eax
004043CB: 8a86b0524000         mov al, byte ptr [esi + 0x4052b0]
004043D1: ff24851c524000       jmp dword ptr [eax*4 + 0x40521c]
004043D8: 85d2                 test edx, edx
004043DA: 750e                 jne 0x4043ea
004043DC: f6c110               test cl, 0x10
004043DF: 0f85d7000000         jne 0x4044bc
004043E5: f6c511               test ch, 0x11
004043E8: 7467                 je 0x404451
004043EA: f6c110               test cl, 0x10
004043ED: 0f85c9000000         jne 0x4044bc
004043F3: 6a0c                 push 0xc
004043F5: e8c6220100           call 0x4166c0
004043FA: 8bc8                 mov ecx, eax
004043FC: e80f250100           call 0x416910
00404401: 85c0                 test eax, eax
00404403: 0f84b3000000         je 0x4044bc
00404409: 8b4508               mov eax, dword ptr [ebp + 8]
0040440C: f6c410               test ah, 0x10
0040440F: 0f85a7000000         jne 0x4044bc
00404415: e8b6cc0000           call 0x4110d0
0040441A: 8bc8                 mov ecx, eax
0040441C: e88ff80000           call 0x413cb0
00404421: 85c0                 test eax, eax
00404423: 0f8593000000         jne 0x4044bc
00404429: 8b4534               mov eax, dword ptr [ebp + 0x34]
0040442C: 8bcd                 mov ecx, ebp
0040442E: 85c0                 test eax, eax
00404430: 6a00                 push 0
00404432: 7518                 jne 0x40444c
00404434: bf01000000           mov edi, 1
00404439: 897d34               mov dword ptr [ebp + 0x34], edi
0040443C: e8cfe0ffff           call 0x402510
00404441: 6a00                 push 0
00404443: 8bcd                 mov ecx, ebp
00404445: e8a6a50000           call 0x40e9f0
0040444A: eb0a                 jmp 0x404456
0040444C: e8bfe0ffff           call 0x402510
00404451: bf01000000           mov edi, 1
00404456: 897d34               mov dword ptr [ebp + 0x34], edi
00404459: e872cc0000           call 0x4110d0
0040445E: 8bc8                 mov ecx, eax
00404460: e88bf10000           call 0x4135f0
00404465: 83e800               sub eax, 0
00404468: 0f8476010000         je 0x4045e4
0040446E: 48                   dec eax
0040446F: 0f84e8000000         je 0x40455d
00404475: 83e802               sub eax, 2
00404478: 0f85900d0000         jne 0x40520e
0040447E: 6a0d                 push 0xd
00404480: e83b220100           call 0x4166c0
00404485: 8bc8                 mov ecx, eax
00404487: e884240100           call 0x416910
0040448C: 85c0                 test eax, eax
0040448E: be68000000           mov esi, 0x68
00404493: 755b                 jne 0x4044f0
00404495: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
0040449B: 3bc6                 cmp eax, esi
0040449D: 7451                 je 0x4044f0
0040449F: 5f                   pop edi
004044A0: 8985480e0000         mov dword ptr [ebp + 0xe48], eax
004044A6: c785440e000066000000 mov dword ptr [ebp + 0xe44], 0x66
004044B0: 5e                   pop esi
004044B1: 5d                   pop ebp
004044B2: b801000000           mov eax, 1
004044B7: 5b                   pop ebx
004044B8: 83c428               add esp, 0x28
004044BB: c3                   ret 
004044BC: e80fcc0000           call 0x4110d0
004044C1: 8bc8                 mov ecx, eax
004044C3: e848f30000           call 0x413810
004044C8: bf01000000           mov edi, 1
004044CD: 897d30               mov dword ptr [ebp + 0x30], edi
004044D0: a1e8f24600           mov eax, dword ptr [0x46f2e8]
004044D5: 8b4810               mov ecx, dword ptr [eax + 0x10]
004044D8: 0bcf                 or ecx, edi
004044DA: 894810               mov dword ptr [eax + 0x10], ecx
004044DD: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004044E3: 83c174               add ecx, 0x74
004044E6: e8f5530200           call 0x4298e0
004044EB: e966ffffff           jmp 0x404456
004044F0: 8b95440e0000         mov edx, dword ptr [ebp + 0xe44]
004044F6: c785440e00006d000000 mov dword ptr [ebp + 0xe44], 0x6d
00404500: 8995480e0000         mov dword ptr [ebp + 0xe48], edx
00404506: ff15e4a24500         call dword ptr [0x45a2e4]
0040450C: 8985ac930300         mov dword ptr [ebp + 0x393ac], eax
00404512: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
00404518: 3bc6                 cmp eax, esi
0040451A: 7517                 jne 0x404533
0040451C: 5f                   pop edi
0040451D: c785b0930300280a0000 mov dword ptr [ebp + 0x393b0], 0xa28
00404527: 5e                   pop esi
00404528: 5d                   pop ebp
00404529: b801000000           mov eax, 1
0040452E: 5b                   pop ebx
0040452F: 83c428               add esp, 0x28
00404532: c3                   ret 
00404533: e888210100           call 0x4166c0
00404538: 8b800c010000         mov eax, dword ptr [eax + 0x10c]
0040453E: 5f                   pop edi
0040453F: 5e                   pop esi
00404540: 8d0480               lea eax, [eax + eax*4]
00404543: 8d0480               lea eax, [eax + eax*4]
00404546: 8d0480               lea eax, [eax + eax*4]
00404549: c1e003               shl eax, 3
0040454C: 8985b0930300         mov dword ptr [ebp + 0x393b0], eax
00404552: 5d                   pop ebp
00404553: b801000000           mov eax, 1
00404558: 5b                   pop ebx
00404559: 83c428               add esp, 0x28
0040455C: c3                   ret 
0040455D: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00404563: 855910               test dword ptr [ecx + 0x10], ebx
00404566: 742a                 je 0x404592
00404568: 897d30               mov dword ptr [ebp + 0x30], edi
0040456B: e860cb0000           call 0x4110d0
00404570: 8bc8                 mov ecx, eax
00404572: e899f20000           call 0x413810
00404577: 8b1558f44600         mov edx, dword ptr [0x46f458]
0040457D: 8d4a74               lea ecx, [edx + 0x74]
00404580: e85b530200           call 0x4298e0
00404585: 5f                   pop edi
00404586: 5e                   pop esi
00404587: 5d                   pop ebp
00404588: b801000000           mov eax, 1
0040458D: 5b                   pop ebx
0040458E: 83c428               add esp, 0x28
00404591: c3                   ret 
00404592: 6a0d                 push 0xd
00404594: e827210100           call 0x4166c0
00404599: 8bc8                 mov ecx, eax
0040459B: e870230100           call 0x416910
004045A0: 85c0                 test eax, eax
004045A2: 7517                 jne 0x4045bb
004045A4: 83bd440e000068       cmp dword ptr [ebp + 0xe44], 0x68
004045AB: 740e                 je 0x4045bb
004045AD: e80e210100           call 0x4166c0
004045B2: 8b8008010000         mov eax, dword ptr [eax + 0x108]
004045B8: 50                   push eax
004045B9: eb02                 jmp 0x4045bd
004045BB: 6a02                 push 2
004045BD: e80ecb0000           call 0x4110d0
004045C2: 8bc8                 mov ecx, eax
004045C4: e857f00000           call 0x413620
004045C9: 8b1558f44600         mov edx, dword ptr [0x46f458]
004045CF: 8d4a74               lea ecx, [edx + 0x74]
004045D2: e809530200           call 0x4298e0
004045D7: 5f                   pop edi
004045D8: 5e                   pop esi
004045D9: 5d                   pop ebp
004045DA: b801000000           mov eax, 1
004045DF: 5b                   pop ebx
004045E0: 83c428               add esp, 0x28
004045E3: c3                   ret 
004045E4: 8b4530               mov eax, dword ptr [ebp + 0x30]
004045E7: 85c0                 test eax, eax
004045E9: 0f8468010000         je 0x404757
004045EF: 6a0d                 push 0xd
004045F1: e8ca200100           call 0x4166c0
004045F6: 8bc8                 mov ecx, eax
004045F8: e813230100           call 0x416910
004045FD: 85c0                 test eax, eax
004045FF: be68000000           mov esi, 0x68
00404604: 757f                 jne 0x404685
00404606: 39b5440e0000         cmp dword ptr [ebp + 0xe44], esi
0040460C: 7477                 je 0x404685
0040460E: a1e8f24600           mov eax, dword ptr [0x46f2e8]
00404613: 855810               test dword ptr [eax + 0x10], ebx
00404616: 7453                 je 0x40466b
00404618: 68c8cb4600           push 0x46cbc8
0040461D: 6a00                 push 0
0040461F: 6a00                 push 0
00404621: 6a00                 push 0
00404623: 6a00                 push 0
00404625: 6a00                 push 0
00404627: 8bcd                 mov ecx, ebp
00404629: e8e2a20000           call 0x40e910
0040462E: 6a00                 push 0
00404630: 8bcd                 mov ecx, ebp
00404632: e809a40000           call 0x40ea40
00404637: 8bcd                 mov ecx, ebp
00404639: e8520d0000           call 0x405390
0040463E: e88dca0000           call 0x4110d0
00404643: 8bc8                 mov ecx, eax
00404645: e886f60000           call 0x413cd0
0040464A: 6a00                 push 0
0040464C: e87fca0000           call 0x4110d0
00404651: 8bc8                 mov ecx, eax
00404653: e848d90000           call 0x411fa0
00404658: 89bd340e0000         mov dword ptr [ebp + 0xe34], edi
0040465E: 5f                   pop edi
0040465F: 5e                   pop esi
00404660: 5d                   pop ebp
00404661: b801000000           mov eax, 1
00404666: 5b                   pop ebx
00404667: 83c428               add esp, 0x28
0040466A: c3                   ret 
0040466B: 57                   push edi
0040466C: e85fca0000           call 0x4110d0
00404671: 8bc8                 mov ecx, eax
00404673: e828d90000           call 0x411fa0
00404678: 5f                   pop edi
00404679: 5e                   pop esi
0040467A: 5d                   pop ebp
0040467B: b801000000           mov eax, 1
00404680: 5b                   pop ebx
00404681: 83c428               add esp, 0x28
00404684: c3                   ret 
00404685: 68c8cb4600           push 0x46cbc8
0040468A: 6a00                 push 0
0040468C: 6a00                 push 0
0040468E: 6a00                 push 0
00404690: 6a00                 push 0
00404692: 6a00                 push 0
00404694: 8bcd                 mov ecx, ebp
00404696: e875a20000           call 0x40e910
0040469B: 8bcd                 mov ecx, ebp
0040469D: e8ee0c0000           call 0x405390
004046A2: c785440e00006c000000 mov dword ptr [ebp + 0xe44], 0x6c
004046AC: ff15e4a24500         call dword ptr [0x45a2e4]
004046B2: 8985ac930300         mov dword ptr [ebp + 0x393ac], eax
004046B8: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
004046BE: 3bc6                 cmp eax, esi
004046C0: 7523                 jne 0x4046e5
004046C2: c785b0930300280a0000 mov dword ptr [ebp + 0x393b0], 0xa28
004046CC: e8ffc90000           call 0x4110d0
004046D1: 8bc8                 mov ecx, eax
004046D3: e8f8f50000           call 0x413cd0
004046D8: 5f                   pop edi
004046D9: 5e                   pop esi
004046DA: 5d                   pop ebp
004046DB: b801000000           mov eax, 1
004046E0: 5b                   pop ebx
004046E1: 83c428               add esp, 0x28
004046E4: c3                   ret 
004046E5: e8d61f0100           call 0x4166c0
004046EA: 8b800c010000         mov eax, dword ptr [eax + 0x10c]
004046F0: 48                   dec eax
004046F1: 7904                 jns 0x4046f7
004046F3: 33c0                 xor eax, eax
004046F5: eb0a                 jmp 0x404701
004046F7: 83f802               cmp eax, 2
004046FA: 7e05                 jle 0x404701
004046FC: b802000000           mov eax, 2
00404701: 8b8da4930300         mov ecx, dword ptr [ebp + 0x393a4]
00404707: 85c9                 test ecx, ecx
00404709: 7426                 je 0x404731
0040470B: 8b0c850cf44500       mov ecx, dword ptr [eax*4 + 0x45f40c]
00404712: 898db0930300         mov dword ptr [ebp + 0x393b0], ecx
00404718: e8b3c90000           call 0x4110d0
0040471D: 8bc8                 mov ecx, eax
0040471F: e8acf50000           call 0x413cd0
00404724: 5f                   pop edi
00404725: 5e                   pop esi
00404726: 5d                   pop ebp
00404727: b801000000           mov eax, 1
0040472C: 5b                   pop ebx
0040472D: 83c428               add esp, 0x28
00404730: c3                   ret 
00404731: 8b148518f44500       mov edx, dword ptr [eax*4 + 0x45f418]
00404738: 8995b0930300         mov dword ptr [ebp + 0x393b0], edx
0040473E: e88dc90000           call 0x4110d0
00404743: 8bc8                 mov ecx, eax
00404745: e886f50000           call 0x413cd0
0040474A: 5f                   pop edi
0040474B: 5e                   pop esi
0040474C: 5d                   pop ebp
0040474D: b801000000           mov eax, 1
00404752: 5b                   pop ebx
00404753: 83c428               add esp, 0x28
00404756: c3                   ret 
00404757: 6a0b                 push 0xb
00404759: e8621f0100           call 0x4166c0
0040475E: 8bc8                 mov ecx, eax
00404760: e8ab210100           call 0x416910
00404765: 85c0                 test eax, eax
00404767: 752b                 jne 0x404794
00404769: 6a0d                 push 0xd
0040476B: e8501f0100           call 0x4166c0
00404770: 8bc8                 mov ecx, eax
00404772: e899210100           call 0x416910
00404777: 85c0                 test eax, eax
00404779: 7519                 jne 0x404794
0040477B: 83bd440e000068       cmp dword ptr [ebp + 0xe44], 0x68
00404782: 7410                 je 0x404794
00404784: 897d30               mov dword ptr [ebp + 0x30], edi
00404787: 5f                   pop edi
00404788: 5e                   pop esi
00404789: 5d                   pop ebp
0040478A: b801000000           mov eax, 1
0040478F: 5b                   pop ebx
00404790: 83c428               add esp, 0x28
00404793: c3                   ret 
00404794: 6a00                 push 0
00404796: e845f00100           call 0x4237e0
0040479B: 8bc8                 mov ecx, eax
0040479D: e87efb0100           call 0x424320
004047A2: 85c0                 test eax, eax
004047A4: 7510                 jne 0x4047b6
004047A6: 897d30               mov dword ptr [ebp + 0x30], edi
004047A9: 5f                   pop edi
004047AA: 5e                   pop esi
004047AB: 5d                   pop ebp
004047AC: b801000000           mov eax, 1
004047B1: 5b                   pop ebx
004047B2: 83c428               add esp, 0x28
004047B5: c3                   ret 
004047B6: a1e8f24600           mov eax, dword ptr [0x46f2e8]
004047BB: 855810               test dword ptr [eax + 0x10], ebx
004047BE: 0f844a0a0000         je 0x40520e
004047C4: 5f                   pop edi
004047C5: c7453001000000       mov dword ptr [ebp + 0x30], 1
004047CC: 5e                   pop esi
004047CD: 5d                   pop ebp
004047CE: b801000000           mov eax, 1
004047D3: 5b                   pop ebx
004047D4: 83c428               add esp, 0x28
004047D7: c3                   ret 
004047D8: 8bcd                 mov ecx, ebp
004047DA: e891760000           call 0x40be70
004047DF: 5f                   pop edi
004047E0: 5e                   pop esi
004047E1: 5d                   pop ebp
004047E2: b801000000           mov eax, 1
004047E7: 5b                   pop ebx
004047E8: 83c428               add esp, 0x28
004047EB: c3                   ret 
004047EC: 8d4c2410             lea ecx, [esp + 0x10]
004047F0: c744241000000000     mov dword ptr [esp + 0x10], 0
004047F8: 51                   push ecx
004047F9: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
004047FF: e8fccd0100           call 0x421600
00404804: 8b15d8f04600         mov edx, dword ptr [0x46f0d8]
0040480A: 8b420c               mov eax, dword ptr [edx + 0xc]
0040480D: 85c0                 test eax, eax
0040480F: 751f                 jne 0x404830
00404811: 8b4538               mov eax, dword ptr [ebp + 0x38]
00404814: 85c0                 test eax, eax
00404816: 740e                 je 0x404826
00404818: 6a00                 push 0
0040481A: e8b1c80000           call 0x4110d0
0040481F: 8bc8                 mov ecx, eax
00404821: e86acd0000           call 0x411590
00404826: c785340e000001000000 mov dword ptr [ebp + 0xe34], 1
00404830: 8b442410             mov eax, dword ptr [esp + 0x10]
00404834: 85c0                 test eax, eax
00404836: 0f84d2090000         je 0x40520e
0040483C: 8b4538               mov eax, dword ptr [ebp + 0x38]
0040483F: 85c0                 test eax, eax
00404841: 0f84c7090000         je 0x40520e
00404847: a1d8f04600           mov eax, dword ptr [0x46f0d8]
0040484C: 83c058               add eax, 0x58
0040484F: 8b08                 mov ecx, dword ptr [eax]
00404851: 894c2418             mov dword ptr [esp + 0x18], ecx
00404855: 8b5004               mov edx, dword ptr [eax + 4]
00404858: 8954241c             mov dword ptr [esp + 0x1c], edx
0040485C: 8b4808               mov ecx, dword ptr [eax + 8]
0040485F: 894c2420             mov dword ptr [esp + 0x20], ecx
00404863: 8b500c               mov edx, dword ptr [eax + 0xc]
00404866: 89542424             mov dword ptr [esp + 0x24], edx
0040486A: 8d442418             lea eax, [esp + 0x18]
0040486E: 6a00                 push 0
00404870: 50                   push eax
00404871: e85ac80000           call 0x4110d0
00404876: 8bc8                 mov ecx, eax
00404878: e8d3ca0000           call 0x411350
0040487D: 5f                   pop edi
0040487E: 5e                   pop esi
0040487F: 5d                   pop ebp
00404880: b801000000           mov eax, 1
00404885: 5b                   pop ebx
00404886: 83c428               add esp, 0x28
00404889: c3                   ret 
0040488A: 8d4c2410             lea ecx, [esp + 0x10]
0040488E: c744241000000000     mov dword ptr [esp + 0x10], 0
00404896: 51                   push ecx
00404897: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
0040489D: e85ecd0100           call 0x421600
004048A2: a1d8f04600           mov eax, dword ptr [0x46f0d8]
004048A7: 8d5058               lea edx, [eax + 0x58]
004048AA: 8b4858               mov ecx, dword ptr [eax + 0x58]
004048AD: 894c2418             mov dword ptr [esp + 0x18], ecx
004048B1: 8b4a04               mov ecx, dword ptr [edx + 4]
004048B4: 894c241c             mov dword ptr [esp + 0x1c], ecx
004048B8: 8b4a08               mov ecx, dword ptr [edx + 8]
004048BB: 894c2420             mov dword ptr [esp + 0x20], ecx
004048BF: 8b520c               mov edx, dword ptr [edx + 0xc]
004048C2: 89542424             mov dword ptr [esp + 0x24], edx
004048C6: 8b480c               mov ecx, dword ptr [eax + 0xc]
004048C9: 85c9                 test ecx, ecx
004048CB: 7554                 jne 0x404921
004048CD: 8b8d480e0000         mov ecx, dword ptr [ebp + 0xe48]
004048D3: 8b85380e0000         mov eax, dword ptr [ebp + 0xe38]
004048D9: 898d440e0000         mov dword ptr [ebp + 0xe44], ecx
004048DF: 8bcd                 mov ecx, ebp
004048E1: 8985340e0000         mov dword ptr [ebp + 0xe34], eax
004048E7: e8a40a0000           call 0x405390
004048EC: 81bd480e000081000000 cmp dword ptr [ebp + 0xe48], 0x81
004048F6: 7509                 jne 0x404901
004048F8: 8bcd                 mov ecx, ebp
004048FA: e8615e0000           call 0x40a760
004048FF: eb20                 jmp 0x404921
00404901: e8cac70000           call 0x4110d0
00404906: 8b88c4060000         mov ecx, dword ptr [eax + 0x6c4]
0040490C: 85c9                 test ecx, ecx
0040490E: 7411                 je 0x404921
00404910: 8d542418             lea edx, [esp + 0x18]
00404914: 52                   push edx
00404915: e8b6c70000           call 0x4110d0
0040491A: 8bc8                 mov ecx, eax
0040491C: e86fcc0000           call 0x411590
00404921: 8b442410             mov eax, dword ptr [esp + 0x10]
00404925: 85c0                 test eax, eax
00404927: 0f84e1080000         je 0x40520e
0040492D: 8b4538               mov eax, dword ptr [ebp + 0x38]
00404930: 85c0                 test eax, eax
00404932: 0f84d6080000         je 0x40520e
00404938: e92dffffff           jmp 0x40486a
0040493D: 8d4c2410             lea ecx, [esp + 0x10]
00404941: c744241000000000     mov dword ptr [esp + 0x10], 0
00404949: 51                   push ecx
0040494A: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00404950: e8abcc0100           call 0x421600
00404955: a1d8f04600           mov eax, dword ptr [0x46f0d8]
0040495A: 8d5058               lea edx, [eax + 0x58]
0040495D: 8b4858               mov ecx, dword ptr [eax + 0x58]
00404960: 894c2418             mov dword ptr [esp + 0x18], ecx
00404964: 8b4a04               mov ecx, dword ptr [edx + 4]
00404967: 894c241c             mov dword ptr [esp + 0x1c], ecx
0040496B: 8b4a08               mov ecx, dword ptr [edx + 8]
0040496E: 894c2420             mov dword ptr [esp + 0x20], ecx
00404972: 8b520c               mov edx, dword ptr [edx + 0xc]
00404975: 89542424             mov dword ptr [esp + 0x24], edx
00404979: 8b480c               mov ecx, dword ptr [eax + 0xc]
0040497C: 85c9                 test ecx, ecx
0040497E: 0f85b8000000         jne 0x404a3c
00404984: 8bcd                 mov ecx, ebp
00404986: e855b80000           call 0x4101e0
0040498B: 8b85380e0000         mov eax, dword ptr [ebp + 0xe38]
00404991: 8985340e0000         mov dword ptr [ebp + 0xe34], eax
00404997: 8b85480e0000         mov eax, dword ptr [ebp + 0xe48]
0040499D: 3d81000000           cmp eax, 0x81
004049A2: 8985440e0000         mov dword ptr [ebp + 0xe44], eax
004049A8: 750c                 jne 0x4049b6
004049AA: 8bcd                 mov ecx, ebp
004049AC: e8af5d0000           call 0x40a760
004049B1: e986000000           jmp 0x404a3c
004049B6: 8d4c2418             lea ecx, [esp + 0x18]
004049BA: 51                   push ecx
004049BB: e810c70000           call 0x4110d0
004049C0: 8bc8                 mov ecx, eax
004049C2: e8c9cb0000           call 0x411590
004049C7: eb73                 jmp 0x404a3c
004049C9: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
004049CF: 8d442410             lea eax, [esp + 0x10]
004049D3: 50                   push eax
004049D4: c744241400000000     mov dword ptr [esp + 0x14], 0
004049DC: e81fcc0100           call 0x421600
004049E1: a1d8f04600           mov eax, dword ptr [0x46f0d8]
004049E6: 8d4858               lea ecx, [eax + 0x58]
004049E9: 8b5058               mov edx, dword ptr [eax + 0x58]
004049EC: 89542418             mov dword ptr [esp + 0x18], edx
004049F0: 8b5104               mov edx, dword ptr [ecx + 4]
004049F3: 8954241c             mov dword ptr [esp + 0x1c], edx
004049F7: 8b5108               mov edx, dword ptr [ecx + 8]
004049FA: 89542420             mov dword ptr [esp + 0x20], edx
004049FE: 8b490c               mov ecx, dword ptr [ecx + 0xc]
00404A01: 894c2424             mov dword ptr [esp + 0x24], ecx
00404A05: 8b480c               mov ecx, dword ptr [eax + 0xc]
00404A08: 85c9                 test ecx, ecx
00404A0A: 7530                 jne 0x404a3c
00404A0C: 8bcd                 mov ecx, ebp
00404A0E: e8cdb70000           call 0x4101e0
00404A13: 8d542418             lea edx, [esp + 0x18]
00404A17: 52                   push edx
00404A18: e8b3c60000           call 0x4110d0
00404A1D: 8bc8                 mov ecx, eax
00404A1F: e86ccb0000           call 0x411590
00404A24: 8b85380e0000         mov eax, dword ptr [ebp + 0xe38]
00404A2A: 8b8d480e0000         mov ecx, dword ptr [ebp + 0xe48]
00404A30: 8985340e0000         mov dword ptr [ebp + 0xe34], eax
00404A36: 898d440e0000         mov dword ptr [ebp + 0xe44], ecx
00404A3C: 8b442410             mov eax, dword ptr [esp + 0x10]
00404A40: 85c0                 test eax, eax
00404A42: 0f84c6070000         je 0x40520e
00404A48: 8b4538               mov eax, dword ptr [ebp + 0x38]
00404A4B: 85c0                 test eax, eax
00404A4D: 0f84bb070000         je 0x40520e
00404A53: 8d542418             lea edx, [esp + 0x18]
00404A57: 6a00                 push 0
00404A59: 52                   push edx
00404A5A: e912feffff           jmp 0x404871
00404A5F: ff15e4a24500         call dword ptr [0x45a2e4]
00404A65: 8b95ac930300         mov edx, dword ptr [ebp + 0x393ac]
00404A6B: 8b8db0930300         mov ecx, dword ptr [ebp + 0x393b0]
00404A71: 2bc2                 sub eax, edx
00404A73: 3bc1                 cmp eax, ecx
00404A75: 0f8293070000         jb 0x40520e
00404A7B: e984070000           jmp 0x405204
00404A80: ff15e4a24500         call dword ptr [0x45a2e4]
00404A86: 8b95ac930300         mov edx, dword ptr [ebp + 0x393ac]
00404A8C: 8b8db0930300         mov ecx, dword ptr [ebp + 0x393b0]
00404A92: 2bc2                 sub eax, edx
00404A94: 3bc1                 cmp eax, ecx
00404A96: 0f8368070000         jae 0x405204
00404A9C: a1e8f24600           mov eax, dword ptr [0x46f2e8]
00404AA1: f6401001             test byte ptr [eax + 0x10], 1
00404AA5: 0f8463070000         je 0x40520e
00404AAB: e954070000           jmp 0x405204
00404AB0: ff15e4a24500         call dword ptr [0x45a2e4]
00404AB6: 8b95b4930300         mov edx, dword ptr [ebp + 0x393b4]
00404ABC: 8b8db8930300         mov ecx, dword ptr [ebp + 0x393b8]
00404AC2: 2bc2                 sub eax, edx
00404AC4: 3bc1                 cmp eax, ecx
00404AC6: 0f8242070000         jb 0x40520e
00404ACC: e933070000           jmp 0x405204
00404AD1: 855f10               test dword ptr [edi + 0x10], ebx
00404AD4: 0f852a070000         jne 0x405204
00404ADA: f7c111110000         test ecx, 0x1111
00404AE0: 0f8428070000         je 0x40520e
00404AE6: e919070000           jmp 0x405204
00404AEB: 855f10               test dword ptr [edi + 0x10], ebx
00404AEE: 0f841a070000         je 0x40520e
00404AF4: 8b8d480e0000         mov ecx, dword ptr [ebp + 0xe48]
00404AFA: 898d440e0000         mov dword ptr [ebp + 0xe44], ecx
00404B00: e8cbc50000           call 0x4110d0
00404B05: 8bc8                 mov ecx, eax
00404B07: e834e40000           call 0x412f40
00404B0C: 6a00                 push 0
00404B0E: e8bdc50000           call 0x4110d0
00404B13: 8bc8                 mov ecx, eax
00404B15: e866ea0000           call 0x413580
00404B1A: 5f                   pop edi
00404B1B: 5e                   pop esi
00404B1C: 5d                   pop ebp
00404B1D: b801000000           mov eax, 1
00404B22: 5b                   pop ebx
00404B23: 83c428               add esp, 0x28
00404B26: c3                   ret 
00404B27: 8b95bc930300         mov edx, dword ptr [ebp + 0x393bc]
00404B2D: 52                   push edx
00404B2E: e8adec0100           call 0x4237e0
00404B33: 8bc8                 mov ecx, eax
00404B35: e846f60100           call 0x424180
00404B3A: 85c0                 test eax, eax
00404B3C: 7418                 je 0x404b56
00404B3E: a1e8f24600           mov eax, dword ptr [0x46f2e8]
00404B43: f6401001             test byte ptr [eax + 0x10], 1
00404B47: 750d                 jne 0x404b56
00404B49: f7450811110000       test dword ptr [ebp + 8], 0x1111
00404B50: 0f84b8060000         je 0x40520e
00404B56: 8b85bc930300         mov eax, dword ptr [ebp + 0x393bc]
00404B5C: 8d0c80               lea ecx, [eax + eax*4]
00404B5F: c1e104               shl ecx, 4
00404B62: 8d8429e8970300       lea eax, [ecx + ebp + 0x397e8]
00404B69: 8b8c29e8970300       mov ecx, dword ptr [ecx + ebp + 0x397e8]
00404B70: 83e1fe               and ecx, 0xfffffffe
00404B73: 8908                 mov dword ptr [eax], ecx
00404B75: 8b95bc930300         mov edx, dword ptr [ebp + 0x393bc]
00404B7B: 52                   push edx
00404B7C: 8bcd                 mov ecx, ebp
00404B7E: e8fd9b0000           call 0x40e780
00404B83: e97c060000           jmp 0x405204
00404B88: 8b85bc930300         mov eax, dword ptr [ebp + 0x393bc]
00404B8E: 50                   push eax
00404B8F: e84cec0100           call 0x4237e0
00404B94: 8bc8                 mov ecx, eax
00404B96: e885f70100           call 0x424320
00404B9B: 85c0                 test eax, eax
00404B9D: 7419                 je 0x404bb8
00404B9F: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00404BA5: f6411001             test byte ptr [ecx + 0x10], 1
00404BA9: 750d                 jne 0x404bb8
00404BAB: f7450811110000       test dword ptr [ebp + 8], 0x1111
00404BB2: 0f8456060000         je 0x40520e
00404BB8: 8b95bc930300         mov edx, dword ptr [ebp + 0x393bc]
00404BBE: 8bcd                 mov ecx, ebp
00404BC0: 52                   push edx
00404BC1: e87a9e0000           call 0x40ea40
00404BC6: e939060000           jmp 0x405204
00404BCB: 8b85740e0000         mov eax, dword ptr [ebp + 0xe74]
00404BD1: 83e800               sub eax, 0
00404BD4: 0f84b0000000         je 0x404c8a
00404BDA: 48                   dec eax
00404BDB: 0f852d060000         jne 0x40520e
00404BE1: 8b4710               mov eax, dword ptr [edi + 0x10]
00404BE4: a814                 test al, 0x14
00404BE6: 740d                 je 0x404bf5
00404BE8: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404BEE: e8cd170100           call 0x4163c0
00404BF3: eb0f                 jmp 0x404c04
00404BF5: a828                 test al, 0x28
00404BF7: 740b                 je 0x404c04
00404BF9: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404BFF: e8fc170100           call 0x416400
00404C04: a158f44600           mov eax, dword ptr [0x46f458]
00404C09: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404C0F: 8b5014               mov edx, dword ptr [eax + 0x14]
00404C12: 8b4010               mov eax, dword ptr [eax + 0x10]
00404C15: 52                   push edx
00404C16: 50                   push eax
00404C17: e854160100           call 0x416270
00404C1C: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00404C22: 8b4910               mov ecx, dword ptr [ecx + 0x10]
00404C25: f6c102               test cl, 2
00404C28: 7414                 je 0x404c3e
00404C2A: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404C30: f6410801             test byte ptr [ecx + 8], 1
00404C34: 0f84d4050000         je 0x40520e
00404C3A: 6a00                 push 0
00404C3C: eb19                 jmp 0x404c57
00404C3E: 83f8ff               cmp eax, -1
00404C41: 0f84c7050000         je 0x40520e
00404C47: f6c101               test cl, 1
00404C4A: 0f84be050000         je 0x40520e
00404C50: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404C56: 50                   push eax
00404C57: c7451800000000       mov dword ptr [ebp + 0x18], 0
00404C5E: c785340e000001000000 mov dword ptr [ebp + 0xe34], 1
00404C68: e8f3160100           call 0x416360
00404C6D: 50                   push eax
00404C6E: 8bcd                 mov ecx, ebp
00404C70: e84b070000           call 0x4053c0
00404C75: 50                   push eax
00404C76: 8bcd                 mov ecx, ebp
00404C78: e8a30f0000           call 0x405c20
00404C7D: 5f                   pop edi
00404C7E: 5e                   pop esi
00404C7F: 5d                   pop ebp
00404C80: b801000000           mov eax, 1
00404C85: 5b                   pop ebx
00404C86: 83c428               add esp, 0x28
00404C89: c3                   ret 
00404C8A: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00404C90: 6a00                 push 0
00404C92: e869c90100           call 0x421600
00404C97: 8b15d8f04600         mov edx, dword ptr [0x46f0d8]
00404C9D: 8b420c               mov eax, dword ptr [edx + 0xc]
00404CA0: 85c0                 test eax, eax
00404CA2: 0f8566050000         jne 0x40520e
00404CA8: 8b85700e0000         mov eax, dword ptr [ebp + 0xe70]
00404CAE: f7400800001000       test dword ptr [eax + 8], 0x100000
00404CB5: 745f                 je 0x404d16
00404CB7: 6a06                 push 6
00404CB9: e8021a0100           call 0x4166c0
00404CBE: 8bc8                 mov ecx, eax
00404CC0: e84b1c0100           call 0x416910
00404CC5: 85c0                 test eax, eax
00404CC7: 744d                 je 0x404d16
00404CC9: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404CCF: 8d542410             lea edx, [esp + 0x10]
00404CD3: 52                   push edx
00404CD4: 6a00                 push 0
00404CD6: e8b5160100           call 0x416390
00404CDB: 85c0                 test eax, eax
00404CDD: 7437                 je 0x404d16
00404CDF: a158f44600           mov eax, dword ptr [0x46f458]
00404CE4: 8b4858               mov ecx, dword ptr [eax + 0x58]
00404CE7: 85c9                 test ecx, ecx
00404CE9: 742b                 je 0x404d16
00404CEB: 8b8d440e0000         mov ecx, dword ptr [ebp + 0xe44]
00404CF1: 8b542414             mov edx, dword ptr [esp + 0x14]
00404CF5: 8b442410             mov eax, dword ptr [esp + 0x10]
00404CF9: 898d480e0000         mov dword ptr [ebp + 0xe48], ecx
00404CFF: c785440e000075000000 mov dword ptr [ebp + 0xe44], 0x75
00404D09: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
00404D0F: 52                   push edx
00404D10: 50                   push eax
00404D11: e8ea110200           call 0x425f00
00404D16: 8b8d700e0000         mov ecx, dword ptr [ebp + 0xe70]
00404D1C: e83f170100           call 0x416460
00404D21: 5f                   pop edi
00404D22: c785740e000001000000 mov dword ptr [ebp + 0xe74], 1
00404D2C: 5e                   pop esi
00404D2D: 5d                   pop ebp
00404D2E: b801000000           mov eax, 1
00404D33: 5b                   pop ebx
00404D34: 83c428               add esp, 0x28
00404D37: c3                   ret 
00404D38: 8b4710               mov eax, dword ptr [edi + 0x10]
00404D3B: a814                 test al, 0x14
00404D3D: 740d                 je 0x404d4c
00404D3F: 8b8d4c0e0000         mov ecx, dword ptr [ebp + 0xe4c]
00404D45: e8a6be0000           call 0x410bf0
00404D4A: eb0f                 jmp 0x404d5b
00404D4C: a828                 test al, 0x28
00404D4E: 740b                 je 0x404d5b
00404D50: 8b8d4c0e0000         mov ecx, dword ptr [ebp + 0xe4c]
00404D56: e8f5be0000           call 0x410c50
00404D5B: a158f44600           mov eax, dword ptr [0x46f458]
00404D60: 8b8d4c0e0000         mov ecx, dword ptr [ebp + 0xe4c]
00404D66: 8b5014               mov edx, dword ptr [eax + 0x14]
00404D69: 8b4010               mov eax, dword ptr [eax + 0x10]
00404D6C: 52                   push edx
00404D6D: 50                   push eax
00404D6E: e84dbd0000           call 0x410ac0
00404D73: 8bd8                 mov ebx, eax
00404D75: 83fbff               cmp ebx, -1
00404D78: 0f8406010000         je 0x404e84
00404D7E: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00404D84: f6411001             test byte ptr [ecx + 0x10], 1
00404D88: 0f8480040000         je 0x40520e
00404D8E: 6a00                 push 0
00404D90: 6a00                 push 0
00404D92: 6a00                 push 0
00404D94: 6a00                 push 0
00404D96: 681cf54500           push 0x45f51c
00404D9B: 6a08                 push 8
00404D9D: e83eea0100           call 0x4237e0
00404DA2: 8bc8                 mov ecx, eax
00404DA4: e8a7f20100           call 0x424050
00404DA9: 6683bd3c18010000     cmp word ptr [ebp + 0x1183c], 0
00404DB1: 8db53c180100         lea esi, [ebp + 0x1183c]
00404DB7: c7451800000000       mov dword ptr [ebp + 0x18], 0
00404DBE: 7430                 je 0x404df0
00404DC0: 8d8500730100         lea eax, [ebp + 0x17300]
00404DC6: b9b1160000           mov ecx, 0x16b1
00404DCB: 8bf8                 mov edi, eax
00404DCD: 6a66                 push 0x66
00404DCF: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00404DD1: 8d54242c             lea edx, [esp + 0x2c]
00404DD5: 50                   push eax
00404DD6: 52                   push edx
00404DD7: 8bcd                 mov ecx, ebp
00404DD9: e8a2a60000           call 0x40f480
00404DDE: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
00404DE4: 6a00                 push 0
00404DE6: 684c9c0000           push 0x9c4c
00404DEB: e8b0110200           call 0x425fa0
00404DF0: 6a00                 push 0
00404DF2: 8bcd                 mov ecx, ebp
00404DF4: c785340e000001000000 mov dword ptr [ebp + 0xe34], 1
00404DFE: e85de0ffff           call 0x402e60
00404E03: f6450801             test byte ptr [ebp + 8], 1
00404E07: 741a                 je 0x404e23
00404E09: 6a10                 push 0x10
00404E0B: e8b0180100           call 0x4166c0
00404E10: 8bc8                 mov ecx, eax
00404E12: e8f91a0100           call 0x416910
00404E17: 85c0                 test eax, eax
00404E19: 7508                 jne 0x404e23
00404E1B: 50                   push eax
00404E1C: 8bcd                 mov ecx, ebp
00404E1E: e8edd6ffff           call 0x402510
00404E23: 8b8d4c0e0000         mov ecx, dword ptr [ebp + 0xe4c]
00404E29: 53                   push ebx
00404E2A: e8a1bd0000           call 0x410bd0
00404E2F: 50                   push eax
00404E30: 8bcd                 mov ecx, ebp
00404E32: e8e90d0000           call 0x405c20
00404E37: 8b8d4c0e0000         mov ecx, dword ptr [ebp + 0xe4c]
00404E3D: 53                   push ebx
00404E3E: e85dbd0000           call 0x410ba0
00404E43: 85c0                 test eax, eax
00404E45: 0f84c3030000         je 0x40520e
00404E4B: 8b85440e0000         mov eax, dword ptr [ebp + 0xe44]
00404E51: 8b8d340e0000         mov ecx, dword ptr [ebp + 0xe34]
00404E57: 5f                   pop edi
00404E58: 8985480e0000         mov dword ptr [ebp + 0xe48], eax
00404E5E: 898d380e0000         mov dword ptr [ebp + 0xe38], ecx
00404E64: c785440e000088000000 mov dword ptr [ebp + 0xe44], 0x88
00404E6E: c785340e000000000000 mov dword ptr [ebp + 0xe34], 0
00404E78: 5e                   pop esi
00404E79: 5d                   pop ebp
00404E7A: b801000000           mov eax, 1
00404E7F: 5b                   pop ebx
00404E80: 83c428               add esp, 0x28
00404E83: c3                   ret 
00404E84: 8b15e8f24600         mov edx, dword ptr [0x46f2e8]
00404E8A: f6421001             test byte ptr [edx + 0x10], 1
00404E8E: 0f847a030000         je 0x40520e
00404E94: f6450801             test byte ptr [ebp + 8], 1
00404E98: 7409                 je 0x404ea3
00404E9A: 6a00                 push 0
00404E9C: 8bcd                 mov ecx, ebp
00404E9E: e86dd6ffff           call 0x402510
00404EA3: 8b450c               mov eax, dword ptr [ebp + 0xc]
00404EA6: 85c0                 test eax, eax
00404EA8: 0f8460030000         je 0x40520e
00404EAE: 6a00                 push 0
00404EB0: 8bcd                 mov ecx, ebp
00404EB2: e869daffff           call 0x402920
00404EB7: 5f                   pop edi
00404EB8: 5e                   pop esi
00404EB9: 5d                   pop ebp
00404EBA: b801000000           mov eax, 1
00404EBF: 5b                   pop ebx
00404EC0: 83c428               add esp, 0x28
00404EC3: c3                   ret 
00404EC4: 8b8d680e0000         mov ecx, dword ptr [ebp + 0xe68]
00404ECA: e8d1600000           call 0x40afa0
00404ECF: 85c0                 test eax, eax
00404ED1: 0f8537030000         jne 0x40520e
00404ED7: 8b8d680e0000         mov ecx, dword ptr [ebp + 0xe68]
00404EDD: 8d8598010000         lea eax, [ebp + 0x198]
00404EE3: 50                   push eax
00404EE4: e847620000           call 0x40b130
00404EE9: 8bcd                 mov ecx, ebp
00404EEB: e8a0040000           call 0x405390
00404EF0: e90f030000           jmp 0x405204
00404EF5: 8b8d680e0000         mov ecx, dword ptr [ebp + 0xe68]
00404EFB: e8d0620000           call 0x40b1d0
00404F00: 85c0                 test eax, eax
00404F02: e9fb020000           jmp 0x405202
00404F07: 8b8d680e0000         mov ecx, dword ptr [ebp + 0xe68]
00404F0D: e85e670000           call 0x40b670
00404F12: 85c0                 test eax, eax
00404F14: e9e9020000           jmp 0x405202
00404F19: 8b8d6c0e0000         mov ecx, dword ptr [ebp + 0xe6c]
00404F1F: e8fcac0100           call 0x41fc20
00404F24: 85c0                 test eax, eax
00404F26: e9d7020000           jmp 0x405202
00404F2B: 8bcd                 mov ecx, ebp
00404F2D: e8be890100           call 0x41d8f0
00404F32: 5f                   pop edi
00404F33: 5e                   pop esi
00404F34: 5d                   pop ebp
00404F35: b801000000           mov eax, 1
00404F3A: 5b                   pop ebx
00404F3B: 83c428               add esp, 0x28
00404F3E: c3                   ret 
00404F3F: 8bcd                 mov ecx, ebp
00404F41: e89a930100           call 0x41e2e0
00404F46: 5f                   pop edi
00404F47: 5e                   pop esi
00404F48: 5d                   pop ebp
00404F49: b801000000           mov eax, 1
00404F4E: 5b                   pop ebx
00404F4F: 83c428               add esp, 0x28
00404F52: c3                   ret 
00404F53: 8bcd                 mov ecx, ebp
00404F55: e806a80100           call 0x41f760
00404F5A: 5f                   pop edi
00404F5B: 5e                   pop esi
00404F5C: 5d                   pop ebp
00404F5D: b801000000           mov eax, 1
00404F62: 5b                   pop ebx
00404F63: 83c428               add esp, 0x28
00404F66: c3                   ret 
00404F67: 8bcd                 mov ecx, ebp
00404F69: e8c22c0100           call 0x417c30
00404F6E: 5f                   pop edi
00404F6F: 5e                   pop esi
00404F70: 5d                   pop ebp
00404F71: b801000000           mov eax, 1
00404F76: 5b                   pop ebx
00404F77: 83c428               add esp, 0x28
00404F7A: c3                   ret 
00404F7B: 8bcd                 mov ecx, ebp
00404F7D: e82e2c0100           call 0x417bb0
00404F82: 5f                   pop edi
00404F83: 5e                   pop esi
00404F84: 5d                   pop ebp
00404F85: b801000000           mov eax, 1
00404F8A: 5b                   pop ebx
00404F8B: 83c428               add esp, 0x28
00404F8E: c3                   ret 
00404F8F: 8b8d4c940300         mov ecx, dword ptr [ebp + 0x3944c]
00404F95: 6a00                 push 0
00404F97: e864c60100           call 0x421600
00404F9C: 8b8d4c940300         mov ecx, dword ptr [ebp + 0x3944c]
00404FA2: 8b410c               mov eax, dword ptr [ecx + 0xc]
00404FA5: 85c0                 test eax, eax
00404FA7: 0f8561020000         jne 0x40520e
00404FAD: 8b95ec960300         mov edx, dword ptr [ebp + 0x396ec]
00404FB3: 8b85f4960300         mov eax, dword ptr [ebp + 0x396f4]
00404FB9: 5f                   pop edi
00404FBA: 8995440e0000         mov dword ptr [ebp + 0xe44], edx
00404FC0: 8985340e0000         mov dword ptr [ebp + 0xe34], eax
00404FC6: 5e                   pop esi
00404FC7: 5d                   pop ebp
00404FC8: b801000000           mov eax, 1
00404FCD: 5b                   pop ebx
00404FCE: 83c428               add esp, 0x28
00404FD1: c3                   ret 
00404FD2: 6a00                 push 0
00404FD4: 8bcd                 mov ecx, ebp
00404FD6: e8151a0000           call 0x4069f0
00404FDB: 85c0                 test eax, eax
00404FDD: 0f852b020000         jne 0x40520e
00404FE3: 8bcd                 mov ecx, ebp
00404FE5: e8a6030000           call 0x405390
00404FEA: e915020000           jmp 0x405204
00404FEF: ff15e4a24500         call dword ptr [0x45a2e4]
00404FF5: 8b95ac930300         mov edx, dword ptr [ebp + 0x393ac]
00404FFB: 8b8db0930300         mov ecx, dword ptr [ebp + 0x393b0]
00405001: 2bc2                 sub eax, edx
00405003: 3bc1                 cmp eax, ecx
00405005: 0f83f9010000         jae 0x405204
0040500B: 8b0de8f24600         mov ecx, dword ptr [0x46f2e8]
00405011: 855910               test dword ptr [ecx + 0x10], ebx
00405014: 0f84f4010000         je 0x40520e
0040501A: e9e5010000           jmp 0x405204
0040501F: ff15e4a24500         call dword ptr [0x45a2e4]
00405025: 8b95ac930300         mov edx, dword ptr [ebp + 0x393ac]
0040502B: 8b8db0930300         mov ecx, dword ptr [ebp + 0x393b0]
00405031: 2bc2                 sub eax, edx
00405033: 3bc1                 cmp eax, ecx
00405035: 730f                 jae 0x405046
00405037: 8b15e8f24600         mov edx, dword ptr [0x46f2e8]
0040503D: 855a10               test dword ptr [edx + 0x10], ebx
00405040: 0f84c8010000         je 0x40520e
00405046: e885c00000           call 0x4110d0
0040504B: 8bc8                 mov ecx, eax
0040504D: e8eede0000           call 0x412f40
00405052: 6a00                 push 0
00405054: e877c00000           call 0x4110d0
00405059: 8bc8                 mov ecx, eax
0040505B: e820e50000           call 0x413580
00405060: 8b85480e0000         mov eax, dword ptr [ebp + 0xe48]
00405066: 5f                   pop edi
00405067: 8985440e0000         mov dword ptr [ebp + 0xe44], eax
0040506D: 5e                   pop esi
0040506E: 5d                   pop ebp
0040506F: b801000000           mov eax, 1
00405074: 5b                   pop ebx
00405075: 83c428               add esp, 0x28
00405078: c3                   ret 
00405079: e852c00000           call 0x4110d0
0040507E: 8bc8                 mov ecx, eax
00405080: e86bd00000           call 0x4120f0
00405085: 85c0                 test eax, eax
00405087: 0f8481010000         je 0x40520e
0040508D: 8b8d480e0000         mov ecx, dword ptr [ebp + 0xe48]
00405093: 8b95380e0000         mov edx, dword ptr [ebp + 0xe38]
00405099: 5f                   pop edi
0040509A: 898d440e0000         mov dword ptr [ebp + 0xe44], ecx
004050A0: 8995340e0000         mov dword ptr [ebp + 0xe34], edx
004050A6: 5e                   pop esi
004050A7: 5d                   pop ebp
004050A8: b801000000           mov eax, 1
004050AD: 5b                   pop ebx
004050AE: 83c428               add esp, 0x28
004050B1: c3                   ret 
004050B2: e819c00000           call 0x4110d0
004050B7: 8bc8                 mov ecx, eax
004050B9: e832d00000           call 0x4120f0
004050BE: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004050C4: 8bf0                 mov esi, eax
004050C6: e8a50e0200           call 0x425f70
004050CB: 83fe01               cmp esi, 1
004050CE: 0f853a010000         jne 0x40520e
004050D4: 85c0                 test eax, eax
004050D6: 0f8532010000         jne 0x40520e
004050DC: 8b85480e0000         mov eax, dword ptr [ebp + 0xe48]
004050E2: 8b8d380e0000         mov ecx, dword ptr [ebp + 0xe38]
004050E8: 8985440e0000         mov dword ptr [ebp + 0xe44], eax
004050EE: 8bc6                 mov eax, esi
004050F0: 5f                   pop edi
004050F1: 898d340e0000         mov dword ptr [ebp + 0xe34], ecx
004050F7: 5e                   pop esi
004050F8: 5d                   pop ebp
004050F9: 5b                   pop ebx
004050FA: 83c428               add esp, 0x28
004050FD: c3                   ret 
004050FE: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00405104: 6a00                 push 0
00405106: e8f5c40100           call 0x421600
0040510B: 8b15d8f04600         mov edx, dword ptr [0x46f0d8]
00405111: 8b420c               mov eax, dword ptr [edx + 0xc]
00405114: 85c0                 test eax, eax
00405116: 0f85f2000000         jne 0x40520e
0040511C: 8bcd                 mov ecx, ebp
0040511E: e82da50000           call 0x40f650
00405123: 5f                   pop edi
00405124: 5e                   pop esi
00405125: 5d                   pop ebp
00405126: b801000000           mov eax, 1
0040512B: 5b                   pop ebx
0040512C: 83c428               add esp, 0x28
0040512F: c3                   ret 
00405130: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00405136: 6a00                 push 0
00405138: e8c3c40100           call 0x421600
0040513D: a1d8f04600           mov eax, dword ptr [0x46f0d8]
00405142: 8b480c               mov ecx, dword ptr [eax + 0xc]
00405145: 85c9                 test ecx, ecx
00405147: 0f85c1000000         jne 0x40520e
0040514D: 8bcd                 mov ecx, ebp
0040514F: e8fca80000           call 0x40fa50
00405154: 5f                   pop edi
00405155: 5e                   pop esi
00405156: 5d                   pop ebp
00405157: b801000000           mov eax, 1
0040515C: 5b                   pop ebx
0040515D: 83c428               add esp, 0x28
00405160: c3                   ret 
00405161: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00405167: 6a00                 push 0
00405169: e892c40100           call 0x421600
0040516E: 8b0dd8f04600         mov ecx, dword ptr [0x46f0d8]
00405174: 8b410c               mov eax, dword ptr [ecx + 0xc]
00405177: 85c0                 test eax, eax
00405179: 0f858f000000         jne 0x40520e
0040517F: 6a01                 push 1
00405181: 6854f34500           push 0x45f354
00405186: 8bcd                 mov ecx, ebp
00405188: e823c9ffff           call 0x401ab0
0040518D: 85c0                 test eax, eax
0040518F: 750e                 jne 0x40519f
00405191: 6808f54500           push 0x45f508
00405196: 55                   push ebp
00405197: e854bb0000           call 0x410cf0
0040519C: 83c408               add esp, 8
0040519F: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004051A5: 6a00                 push 0
004051A7: 68489c0000           push 0x9c48
004051AC: e8ef0d0200           call 0x425fa0
004051B1: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004051B7: 6800040000           push 0x400
004051BC: 6a03                 push 3
004051BE: e8dd0d0200           call 0x425fa0
004051C3: 5f                   pop edi
004051C4: 5e                   pop esi
004051C5: 5d                   pop ebp
004051C6: b801000000           mov eax, 1
004051CB: 5b                   pop ebx
004051CC: 83c428               add esp, 0x28
004051CF: c3                   ret 
004051D0: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004051D6: e8950d0200           call 0x425f70
004051DB: 85c0                 test eax, eax
004051DD: 752f                 jne 0x40520e
004051DF: 8b95480e0000         mov edx, dword ptr [ebp + 0xe48]
004051E5: 5f                   pop edi
004051E6: 8995440e0000         mov dword ptr [ebp + 0xe44], edx
004051EC: 5e                   pop esi
004051ED: 5d                   pop ebp
004051EE: b801000000           mov eax, 1
004051F3: 5b                   pop ebx
004051F4: 83c428               add esp, 0x28
004051F7: c3                   ret 
004051F8: a158f44600           mov eax, dword ptr [0x46f458]
004051FD: 8b4854               mov ecx, dword ptr [eax + 0x54]
00405200: 85c9                 test ecx, ecx
00405202: 750a                 jne 0x40520e
00405204: c785340e000001000000 mov dword ptr [ebp + 0xe34], 1
0040520E: 5f                   pop edi
0040520F: 5e                   pop esi
00405210: 5d                   pop ebp
00405211: b801000000           mov eax, 1
00405216: 5b                   pop ebx
00405217: 83c428               add esp, 0x28
0040521A: c3                   ret 
