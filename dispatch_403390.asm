; sub_403390 main opcode dispatcher (0x00403390, size=0xB5B)
00403390: 83ec68               sub esp, 0x68
00403393: 53                   push ebx
00403394: 55                   push ebp
00403395: 56                   push esi
00403396: 8bf1                 mov esi, ecx
00403398: 33db                 xor ebx, ebx
0040339A: 57                   push edi
0040339B: 399e340e0000         cmp dword ptr [esi + 0xe34], ebx
004033A1: 750d                 jne 0x4033b0
004033A3: 5f                   pop edi
004033A4: 5e                   pop esi
004033A5: 5d                   pop ebp
004033A6: b801000000           mov eax, 1
004033AB: 5b                   pop ebx
004033AC: 83c468               add esp, 0x68
004033AF: c3                   ret 
004033B0: bd01000000           mov ebp, 1
004033B5: 8b86080b0000         mov eax, dword ptr [esi + 0xb08]
004033BB: 8b3d5ca24500         mov edi, dword ptr [0x45a25c]
004033C1: 8b08                 mov ecx, dword ptr [eax]
004033C3: 8986100b0000         mov dword ptr [esi + 0xb10], eax
004033C9: 8bc1                 mov eax, ecx
004033CB: 898e440e0000         mov dword ptr [esi + 0xe44], ecx
004033D1: 8d48fe               lea ecx, [eax - 2]
004033D4: 81f9f3000000         cmp ecx, 0xf3
004033DA: 0f87ec0a0000         ja 0x403ecc
004033E0: 33d2                 xor edx, edx
004033E2: 8a9194404000         mov dl, byte ptr [ecx + 0x404094]
004033E8: ff2495ec3e4000       jmp dword ptr [edx*4 + 0x403eec]
004033EF: 8bce                 mov ecx, esi
004033F1: e87a200000           call 0x405470
004033F6: e96d0a0000           jmp 0x403e68
004033FB: 8bce                 mov ecx, esi
004033FD: e8ee240000           call 0x4058f0
00403402: e9610a0000           jmp 0x403e68
00403407: 8bce                 mov ecx, esi
00403409: e882220000           call 0x405690
0040340E: e9550a0000           jmp 0x403e68
00403413: 8bce                 mov ecx, esi
00403415: e886230000           call 0x4057a0
0040341A: e9490a0000           jmp 0x403e68
0040341F: 8bce                 mov ecx, esi
00403421: e83af0ffff           call 0x402460
00403426: 8bce                 mov ecx, esi
00403428: e8a35a0000           call 0x408ed0
0040342D: 85c0                 test eax, eax
0040342F: 0f853a0a0000         jne 0x403e6f
00403435: 68f0f44500           push 0x45f4f0
0040343A: 56                   push esi
0040343B: e8b0d80000           call 0x410cf0
00403440: 83c408               add esp, 8
00403443: e9200a0000           jmp 0x403e68
00403448: 8bce                 mov ecx, esi
0040344A: e8515d0000           call 0x4091a0
0040344F: 85c0                 test eax, eax
00403451: 0f85180a0000         jne 0x403e6f
00403457: 68dcf44500           push 0x45f4dc
0040345C: 56                   push esi
0040345D: e88ed80000           call 0x410cf0
00403462: 83c408               add esp, 8
00403465: e9fe090000           jmp 0x403e68
0040346A: 8bce                 mov ecx, esi
0040346C: e81f600000           call 0x409490
00403471: 85c0                 test eax, eax
00403473: 0f85f6090000         jne 0x403e6f
00403479: 68c8f44500           push 0x45f4c8
0040347E: 56                   push esi
0040347F: e86cd80000           call 0x410cf0
00403484: 83c408               add esp, 8
00403487: e9dc090000           jmp 0x403e68
0040348C: 8bce                 mov ecx, esi
0040348E: e81df0ffff           call 0x4024b0
00403493: e9d0090000           jmp 0x403e68
00403498: 8bce                 mov ecx, esi
0040349A: e8c1630000           call 0x409860
0040349F: e9cb090000           jmp 0x403e6f
004034A4: 8bce                 mov ecx, esi
004034A6: e875750000           call 0x40aa20
004034AB: e9b8090000           jmp 0x403e68
004034B0: 8bce                 mov ecx, esi
004034B2: e819280000           call 0x405cd0
004034B7: e9b3090000           jmp 0x403e6f
004034BC: 8bce                 mov ecx, esi
004034BE: e8fdefffff           call 0x4024c0
004034C3: 53                   push ebx
004034C4: 53                   push ebx
004034C5: 53                   push ebx
004034C6: 8bce                 mov ecx, esi
004034C8: e833570000           call 0x408c00
004034CD: 85c0                 test eax, eax
004034CF: 0f849a090000         je 0x403e6f
004034D5: 8d86280b0000         lea eax, [esi + 0xb28]
004034DB: 8bce                 mov ecx, esi
004034DD: 50                   push eax
004034DE: e83d270000           call 0x405c20
004034E3: e987090000           jmp 0x403e6f
004034E8: 8bce                 mov ecx, esi
004034EA: e811250000           call 0x405a00
004034EF: 85c0                 test eax, eax
004034F1: 0f8578090000         jne 0x403e6f
004034F7: 68b0f44500           push 0x45f4b0
004034FC: 56                   push esi
004034FD: e8eed70000           call 0x410cf0
00403502: 83c408               add esp, 8
00403505: e95e090000           jmp 0x403e68
0040350A: 53                   push ebx
0040350B: 53                   push ebx
0040350C: 53                   push ebx
0040350D: 8bce                 mov ecx, esi
0040350F: e8ec560000           call 0x408c00
00403514: 85c0                 test eax, eax
00403516: 8bce                 mov ecx, esi
00403518: 0f844c090000         je 0x403e6a
0040351E: e86d1e0000           call 0x405390
00403523: 8b8e080b0000         mov ecx, dword ptr [esi + 0xb08]
00403529: 8b960c0b0000         mov edx, dword ptr [esi + 0xb0c]
0040352F: 2bca                 sub ecx, edx
00403531: 898e08120000         mov dword ptr [esi + 0x1208], ecx
00403537: 8bce                 mov ecx, esi
00403539: e8721e0000           call 0x4053b0
0040353E: 8d96280b0000         lea edx, [esi + 0xb28]
00403544: 8bce                 mov ecx, esi
00403546: 52                   push edx
00403547: 898604120000         mov dword ptr [esi + 0x1204], eax
0040354D: e8ce260000           call 0x405c20
00403552: e918090000           jmp 0x403e6f
00403557: 8b8604120000         mov eax, dword ptr [esi + 0x1204]
0040355D: 8b8e0c0e0000         mov ecx, dword ptr [esi + 0xe0c]
00403563: c1e004               shl eax, 4
00403566: 8b1408               mov edx, dword ptr [eax + ecx]
00403569: 8b860c0b0000         mov eax, dword ptr [esi + 0xb0c]
0040356F: 03d0                 add edx, eax
00403571: 8996080b0000         mov dword ptr [esi + 0xb08], edx
00403577: e9f3080000           jmp 0x403e6f
0040357C: 8bce                 mov ecx, esi
0040357E: e81d2f0000           call 0x4064a0
00403583: e9e0080000           jmp 0x403e68
00403588: 8bce                 mov ecx, esi
0040358A: e841300000           call 0x4065d0
0040358F: e9d4080000           jmp 0x403e68
00403594: 8bce                 mov ecx, esi
00403596: e865340000           call 0x406a00
0040359B: e9c8080000           jmp 0x403e68
004035A0: 8bce                 mov ecx, esi
004035A2: e809660000           call 0x409bb0
004035A7: e9c3080000           jmp 0x403e6f
004035AC: 8bce                 mov ecx, esi
004035AE: e85d6c0000           call 0x40a210
004035B3: e9b7080000           jmp 0x403e6f
004035B8: 8bce                 mov ecx, esi
004035BA: e8b16d0000           call 0x40a370
004035BF: e9ab080000           jmp 0x403e6f
004035C4: 8bce                 mov ecx, esi
004035C6: e825700000           call 0x40a5f0
004035CB: e99f080000           jmp 0x403e6f
004035D0: 8bce                 mov ecx, esi
004035D2: e829730000           call 0x40a900
004035D7: e98c080000           jmp 0x403e68
004035DC: 389e44020000         cmp byte ptr [esi + 0x244], bl
004035E2: 0f8480080000         je 0x403e68
004035E8: 68c8cb4600           push 0x46cbc8
004035ED: 53                   push ebx
004035EE: 55                   push ebp
004035EF: 8bce                 mov ecx, esi
004035F1: e82acb0000           call 0x410120
004035F6: 55                   push ebp
004035F7: e8d4da0000           call 0x4110d0
004035FC: 8bc8                 mov ecx, eax
004035FE: e8cd0c0100           call 0x4142d0
00403603: e960080000           jmp 0x403e68
00403608: 8bce                 mov ecx, esi
0040360A: e8d1740000           call 0x40aae0
0040360F: e954080000           jmp 0x403e68
00403614: 68c8cb4600           push 0x46cbc8
00403619: 53                   push ebx
0040361A: 6a04                 push 4
0040361C: 8bce                 mov ecx, esi
0040361E: e8fdca0000           call 0x410120
00403623: e940080000           jmp 0x403e68
00403628: 50                   push eax
00403629: 8bce                 mov ecx, esi
0040362B: e8803b0000           call 0x4071b0
00403630: e933080000           jmp 0x403e68
00403635: 8bce                 mov ecx, esi
00403637: e8843d0000           call 0x4073c0
0040363C: e927080000           jmp 0x403e68
00403641: 8bce                 mov ecx, esi
00403643: e8e83d0000           call 0x407430
00403648: e91b080000           jmp 0x403e68
0040364D: 8bce                 mov ecx, esi
0040364F: e81c410000           call 0x407770
00403654: e90f080000           jmp 0x403e68
00403659: 8bce                 mov ecx, esi
0040365B: e8803f0000           call 0x4075e0
00403660: e903080000           jmp 0x403e68
00403665: 8bce                 mov ecx, esi
00403667: e854440000           call 0x407ac0
0040366C: e9f7070000           jmp 0x403e68
00403671: 53                   push ebx
00403672: 53                   push ebx
00403673: 53                   push ebx
00403674: 8bce                 mov ecx, esi
00403676: e885550000           call 0x408c00
0040367B: 85c0                 test eax, eax
0040367D: 8bce                 mov ecx, esi
0040367F: 0f84e5070000         je 0x403e6a
00403685: 8dbe280b0000         lea edi, [esi + 0xb28]
0040368B: 55                   push ebp
0040368C: 57                   push edi
0040368D: e81ee4ffff           call 0x401ab0
00403692: 85c0                 test eax, eax
00403694: 0f85d5070000         jne 0x403e6f
0040369A: 57                   push edi
0040369B: 6894f44500           push 0x45f494
004036A0: 56                   push esi
004036A1: e84ad60000           call 0x410cf0
004036A6: 83c40c               add esp, 0xc
004036A9: e9ba070000           jmp 0x403e68
004036AE: 53                   push ebx
004036AF: 53                   push ebx
004036B0: 53                   push ebx
004036B1: 8bce                 mov ecx, esi
004036B3: e848550000           call 0x408c00
004036B8: 85c0                 test eax, eax
004036BA: 8bce                 mov ecx, esi
004036BC: 0f84a8070000         je 0x403e6a
004036C2: e8c91c0000           call 0x405390
004036C7: 8bce                 mov ecx, esi
004036C9: e872c40000           call 0x40fb40
004036CE: 8dbe280b0000         lea edi, [esi + 0xb28]
004036D4: 55                   push ebp
004036D5: 57                   push edi
004036D6: 8bce                 mov ecx, esi
004036D8: e8d3e3ffff           call 0x401ab0
004036DD: 85c0                 test eax, eax
004036DF: 0f858a070000         jne 0x403e6f
004036E5: 57                   push edi
004036E6: 6878f44500           push 0x45f478
004036EB: 56                   push esi
004036EC: e8ffd50000           call 0x410cf0
004036F1: 83c40c               add esp, 0xc
004036F4: e976070000           jmp 0x403e6f
004036F9: 8b86f0110000         mov eax, dword ptr [esi + 0x11f0]
004036FF: 3bc3                 cmp eax, ebx
00403701: 7513                 jne 0x403716
00403703: 6860f44500           push 0x45f460
00403708: 56                   push esi
00403709: e8e2d50000           call 0x410cf0
0040370E: 83c408               add esp, 8
00403711: e952070000           jmp 0x403e68
00403716: 8d0cc0               lea ecx, [eax + eax*8]
00403719: 55                   push ebp
0040371A: 8d1448               lea edx, [eax + ecx*2]
0040371D: 8bce                 mov ecx, esi
0040371F: c1e206               shl edx, 6
00403722: 8d843264160000       lea eax, [edx + esi + 0x1664]
00403729: 50                   push eax
0040372A: e881e3ffff           call 0x401ab0
0040372F: 85c0                 test eax, eax
00403731: 7525                 jne 0x403758
00403733: 8b86f0110000         mov eax, dword ptr [esi + 0x11f0]
00403739: 8d0cc0               lea ecx, [eax + eax*8]
0040373C: 8d1448               lea edx, [eax + ecx*2]
0040373F: c1e206               shl edx, 6
00403742: 8d843264160000       lea eax, [edx + esi + 0x1664]
00403749: 50                   push eax
0040374A: 6844f44500           push 0x45f444
0040374F: 56                   push esi
00403750: e89bd50000           call 0x410cf0
00403755: 83c40c               add esp, 0xc
00403758: 8bce                 mov ecx, esi
0040375A: e861c40000           call 0x40fbc0
0040375F: e90b070000           jmp 0x403e6f
00403764: 6a0d                 push 0xd
00403766: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
0040376C: e84f2f0100           call 0x4166c0
00403771: 8bc8                 mov ecx, eax
00403773: e898310100           call 0x416910
00403778: 85c0                 test eax, eax
0040377A: 750a                 jne 0x403786
0040377C: f6460811             test byte ptr [esi + 8], 0x11
00403780: 0f84e2060000         je 0x403e68
00403786: f6460811             test byte ptr [esi + 8], 0x11
0040378A: 7525                 jne 0x4037b1
0040378C: c786440e00001a000000 mov dword ptr [esi + 0xe44], 0x1a
00403796: ff15e4a24500         call dword ptr [0x45a2e4]
0040379C: 8986ac930300         mov dword ptr [esi + 0x393ac], eax
004037A2: c786b0930300e8030000 mov dword ptr [esi + 0x393b0], 0x3e8
004037AC: e9b7060000           jmp 0x403e68
004037B1: 89ae340e0000         mov dword ptr [esi + 0xe34], ebp
004037B7: e9ac060000           jmp 0x403e68
004037BC: f6460811             test byte ptr [esi + 8], 0x11
004037C0: 0f85a2060000         jne 0x403e68
004037C6: 8bce                 mov ecx, esi
004037C8: e863300000           call 0x406830
004037CD: e996060000           jmp 0x403e68
004037D2: 8bce                 mov ecx, esi
004037D4: e8b71b0000           call 0x405390
004037D9: ff15e4a24500         call dword ptr [0x45a2e4]
004037DF: 8986b4930300         mov dword ptr [esi + 0x393b4], eax
004037E5: e985060000           jmp 0x403e6f
004037EA: f6460811             test byte ptr [esi + 8], 0x11
004037EE: 0f8574060000         jne 0x403e68
004037F4: 8bce                 mov ecx, esi
004037F6: e8251c0000           call 0x405420
004037FB: 8986b8930300         mov dword ptr [esi + 0x393b8], eax
00403801: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403807: e95c060000           jmp 0x403e68
0040380C: 8bce                 mov ecx, esi
0040380E: e87d230000           call 0x405b90
00403813: 85c0                 test eax, eax
00403815: 0f8554060000         jne 0x403e6f
0040381B: e948060000           jmp 0x403e68
00403820: 8bce                 mov ecx, esi
00403822: e8f91b0000           call 0x405420
00403827: 85c0                 test eax, eax
00403829: 0f8539060000         jne 0x403e68
0040382F: 55                   push ebp
00403830: ffd7                 call edi
00403832: 48                   dec eax
00403833: 50                   push eax
00403834: 53                   push ebx
00403835: ffd7                 call edi
00403837: 48                   dec eax
00403838: 50                   push eax
00403839: ff1558a24500         call dword ptr [0x45a258]
0040383F: e924060000           jmp 0x403e68
00403844: 8bce                 mov ecx, esi
00403846: e8d51b0000           call 0x405420
0040384B: 50                   push eax
0040384C: 8bce                 mov ecx, esi
0040384E: e82dc20000           call 0x40fa80
00403853: e910060000           jmp 0x403e68
00403858: 8bce                 mov ecx, esi
0040385A: e8c11b0000           call 0x405420
0040385F: 50                   push eax
00403860: 8bce                 mov ecx, esi
00403862: e8b9f0ffff           call 0x402920
00403867: e9fc050000           jmp 0x403e68
0040386C: 8bce                 mov ecx, esi
0040386E: e8adedffff           call 0x402620
00403873: 8bce                 mov ecx, esi
00403875: e8a61b0000           call 0x405420
0040387A: 50                   push eax
0040387B: 8bce                 mov ecx, esi
0040387D: e88eecffff           call 0x402510
00403882: e9e1050000           jmp 0x403e68
00403887: e8c40e0100           call 0x414750
0040388C: 85c0                 test eax, eax
0040388E: 0f84d4050000         je 0x403e68
00403894: e8b70e0100           call 0x414750
00403899: 8b4804               mov ecx, dword ptr [eax + 4]
0040389C: 51                   push ecx
0040389D: 8bc8                 mov ecx, eax
0040389F: e8bc0e0100           call 0x414760
004038A4: e9bf050000           jmp 0x403e68
004038A9: 8bce                 mov ecx, esi
004038AB: e880e1ffff           call 0x401a30
004038B0: e9b3050000           jmp 0x403e68
004038B5: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
004038BB: 8b1558f44600         mov edx, dword ptr [0x46f458]
004038C1: 53                   push ebx
004038C2: 53                   push ebx
004038C3: 896a54               mov dword ptr [edx + 0x54], ebp
004038C6: a158f44600           mov eax, dword ptr [0x46f458]
004038CB: 680e040000           push 0x40e
004038D0: 8b4804               mov ecx, dword ptr [eax + 4]
004038D3: 51                   push ecx
004038D4: ff1560a24500         call dword ptr [0x45a260]
004038DA: e989050000           jmp 0x403e68
004038DF: 8bce                 mov ecx, esi
004038E1: e86a2a0000           call 0x406350
004038E6: e97d050000           jmp 0x403e68
004038EB: 8bce                 mov ecx, esi
004038ED: e82e1b0000           call 0x405420
004038F2: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004038F8: f7d8                 neg eax
004038FA: 1bc0                 sbb eax, eax
004038FC: f7d8                 neg eax
004038FE: 50                   push eax
004038FF: e8fc260200           call 0x426000
00403904: e95f050000           jmp 0x403e68
00403909: 8bce                 mov ecx, esi
0040390B: e8101b0000           call 0x405420
00403910: 83f805               cmp eax, 5
00403913: 0f874f050000         ja 0x403e68
00403919: ff248588414000       jmp dword ptr [eax*4 + 0x404188]
00403920: 8b1558f44600         mov edx, dword ptr [0x46f458]
00403926: 6a32                 push 0x32
00403928: 8d4a74               lea ecx, [edx + 0x74]
0040392B: e8a05d0200           call 0x4296d0
00403930: e933050000           jmp 0x403e68
00403935: a158f44600           mov eax, dword ptr [0x46f458]
0040393A: 6a32                 push 0x32
0040393C: 8d4874               lea ecx, [eax + 0x74]
0040393F: e88c5d0200           call 0x4296d0
00403944: e91f050000           jmp 0x403e68
00403949: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
0040394F: 6a1e                 push 0x1e
00403951: 83c174               add ecx, 0x74
00403954: e8775d0200           call 0x4296d0
00403959: e90a050000           jmp 0x403e68
0040395E: 8b1558f44600         mov edx, dword ptr [0x46f458]
00403964: 6a14                 push 0x14
00403966: 8d4a74               lea ecx, [edx + 0x74]
00403969: e8625d0200           call 0x4296d0
0040396E: e9f5040000           jmp 0x403e68
00403973: a158f44600           mov eax, dword ptr [0x46f458]
00403978: 6a0a                 push 0xa
0040397A: 8d4874               lea ecx, [eax + 0x74]
0040397D: e84e5d0200           call 0x4296d0
00403982: e9e1040000           jmp 0x403e68
00403987: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
0040398D: 6a05                 push 5
0040398F: 83c174               add ecx, 0x74
00403992: e8395d0200           call 0x4296d0
00403997: e9cc040000           jmp 0x403e68
0040399C: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004039A2: e8c92a0200           call 0x426470
004039A7: e9bc040000           jmp 0x403e68
004039AC: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
004039B2: e8492a0200           call 0x426400
004039B7: e9ac040000           jmp 0x403e68
004039BC: 8bce                 mov ecx, esi
004039BE: e82daa0000           call 0x40e3f0
004039C3: e9a0040000           jmp 0x403e68
004039C8: 8bce                 mov ecx, esi
004039CA: e871aa0000           call 0x40e440
004039CF: e994040000           jmp 0x403e68
004039D4: 50                   push eax
004039D5: 8bce                 mov ecx, esi
004039D7: e854ab0000           call 0x40e530
004039DC: e987040000           jmp 0x403e68
004039E1: 50                   push eax
004039E2: 8bce                 mov ecx, esi
004039E4: e8a7430000           call 0x407d90
004039E9: e97a040000           jmp 0x403e68
004039EE: 50                   push eax
004039EF: 8bce                 mov ecx, esi
004039F1: e83a470000           call 0x408130
004039F6: e96d040000           jmp 0x403e68
004039FB: 8bce                 mov ecx, esi
004039FD: e81eecffff           call 0x402620
00403A02: 53                   push ebx
00403A03: 8d9678bd0000         lea edx, [esi + 0xbd78]
00403A09: 6a64                 push 0x64
00403A0B: 8d442420             lea eax, [esp + 0x20]
00403A0F: 52                   push edx
00403A10: 50                   push eax
00403A11: 8bce                 mov ecx, esi
00403A13: e818b80000           call 0x40f230
00403A18: 8b8e700e0000         mov ecx, dword ptr [esi + 0xe70]
00403A1E: 896e18               mov dword ptr [esi + 0x18], ebp
00403A21: 899e740e0000         mov dword ptr [esi + 0xe74], ebx
00403A27: e884260100           call 0x4160b0
00403A2C: 8bbe700e0000         mov edi, dword ptr [esi + 0xe70]
00403A32: 53                   push ebx
00403A33: 8bce                 mov ecx, esi
00403A35: e8e6190000           call 0x405420
00403A3A: 50                   push eax
00403A3B: 8bcf                 mov ecx, edi
00403A3D: e89e250100           call 0x415fe0
00403A42: e921040000           jmp 0x403e68
00403A47: 8bce                 mov ecx, esi
00403A49: e8d2320000           call 0x406d20
00403A4E: e915040000           jmp 0x403e68
00403A53: 8bce                 mov ecx, esi
00403A55: e8e6340000           call 0x406f40
00403A5A: e909040000           jmp 0x403e68
00403A5F: 8b8e700e0000         mov ecx, dword ptr [esi + 0xe70]
00403A65: e8a6260100           call 0x416110
00403A6A: e9f9030000           jmp 0x403e68
00403A6F: 8bce                 mov ecx, esi
00403A71: e8ca310000           call 0x406c40
00403A76: e9ed030000           jmp 0x403e68
00403A7B: 8bce                 mov ecx, esi
00403A7D: e80e320000           call 0x406c90
00403A82: e9e1030000           jmp 0x403e68
00403A87: 8bce                 mov ecx, esi
00403A89: e8523b0000           call 0x4075e0
00403A8E: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403A94: e9cf030000           jmp 0x403e68
00403A99: 53                   push ebx
00403A9A: 53                   push ebx
00403A9B: 53                   push ebx
00403A9C: 8bce                 mov ecx, esi
00403A9E: e85d510000           call 0x408c00
00403AA3: 85c0                 test eax, eax
00403AA5: 0f84bd030000         je 0x403e68
00403AAB: 8d8e280b0000         lea ecx, [esi + 0xb28]
00403AB1: 51                   push ecx
00403AB2: 8b8e700e0000         mov ecx, dword ptr [esi + 0xe70]
00403AB8: e883290100           call 0x416440
00403ABD: e9a6030000           jmp 0x403e68
00403AC2: 8bce                 mov ecx, esi
00403AC4: e8f7260000           call 0x4061c0
00403AC9: e99a030000           jmp 0x403e68
00403ACE: 8bce                 mov ecx, esi
00403AD0: e84b270000           call 0x406220
00403AD5: e98e030000           jmp 0x403e68
00403ADA: 8bce                 mov ecx, esi
00403ADC: e8cf270000           call 0x4062b0
00403AE1: e982030000           jmp 0x403e68
00403AE6: 8bce                 mov ecx, esi
00403AE8: e853280000           call 0x406340
00403AED: e976030000           jmp 0x403e68
00403AF2: 8bce                 mov ecx, esi
00403AF4: e827800000           call 0x40bb20
00403AF9: e96a030000           jmp 0x403e68
00403AFE: 8bce                 mov ecx, esi
00403B00: e87b800000           call 0x40bb80
00403B05: e95e030000           jmp 0x403e68
00403B0A: 8bce                 mov ecx, esi
00403B0C: e82f810000           call 0x40bc40
00403B11: e952030000           jmp 0x403e68
00403B16: 8bce                 mov ecx, esi
00403B18: e8d3810000           call 0x40bcf0
00403B1D: e946030000           jmp 0x403e68
00403B22: 8bce                 mov ecx, esi
00403B24: e887820000           call 0x40bdb0
00403B29: e93a030000           jmp 0x403e68
00403B2E: 8bce                 mov ecx, esi
00403B30: e8ebeaffff           call 0x402620
00403B35: 55                   push ebp
00403B36: 8bce                 mov ecx, esi
00403B38: e823f3ffff           call 0x402e60
00403B3D: 8b96080b0000         mov edx, dword ptr [esi + 0xb08]
00403B43: 8bbe0c0b0000         mov edi, dword ptr [esi + 0xb0c]
00403B49: 2bd7                 sub edx, edi
00403B4B: 8bce                 mov ecx, esi
00403B4D: 899600120000         mov dword ptr [esi + 0x1200], edx
00403B53: e858180000           call 0x4053b0
00403B58: 8986fc110000         mov dword ptr [esi + 0x11fc], eax
00403B5E: 53                   push ebx
00403B5F: 8d863c180100         lea eax, [esi + 0x1183c]
00403B65: 55                   push ebp
00403B66: 8d4c2430             lea ecx, [esp + 0x30]
00403B6A: 50                   push eax
00403B6B: 51                   push ecx
00403B6C: 8bce                 mov ecx, esi
00403B6E: e8bdb60000           call 0x40f230
00403B73: 53                   push ebx
00403B74: 8d9678bd0000         lea edx, [esi + 0xbd78]
00403B7A: 6a64                 push 0x64
00403B7C: 8d442440             lea eax, [esp + 0x40]
00403B80: 52                   push edx
00403B81: 50                   push eax
00403B82: 8bce                 mov ecx, esi
00403B84: e8a7b60000           call 0x40f230
00403B89: 8d96500e0000         lea edx, [esi + 0xe50]
00403B8F: b906000000           mov ecx, 6
00403B94: 33c0                 xor eax, eax
00403B96: 8bfa                 mov edi, edx
00403B98: 896e18               mov dword ptr [esi + 0x18], ebp
00403B9B: f3ab                 rep stosd dword ptr es:[edi], eax
00403B9D: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403BA3: 83c8ff               or eax, 0xffffffff
00403BA6: 891a                 mov dword ptr [edx], ebx
00403BA8: 8986580e0000         mov dword ptr [esi + 0xe58], eax
00403BAE: 89865c0e0000         mov dword ptr [esi + 0xe5c], eax
00403BB4: e807cd0000           call 0x4108c0
00403BB9: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403BBF: 895904               mov dword ptr [ecx + 4], ebx
00403BC2: e809d50000           call 0x4110d0
00403BC7: 3998c4060000         cmp dword ptr [eax + 0x6c4], ebx
00403BCD: 7512                 jne 0x403be1
00403BCF: 53                   push ebx
00403BD0: e8fbd40000           call 0x4110d0
00403BD5: 8bc8                 mov ecx, eax
00403BD7: e8e4da0000           call 0x4116c0
00403BDC: e987020000           jmp 0x403e68
00403BE1: e8ead40000           call 0x4110d0
00403BE6: 8bc8                 mov ecx, eax
00403BE8: e853f30000           call 0x412f40
00403BED: e976020000           jmp 0x403e68
00403BF2: 8bce                 mov ecx, esi
00403BF4: e827eaffff           call 0x402620
00403BF9: 55                   push ebp
00403BFA: 8bce                 mov ecx, esi
00403BFC: e85ff2ffff           call 0x402e60
00403C01: 8b96080b0000         mov edx, dword ptr [esi + 0xb08]
00403C07: 8bbe0c0b0000         mov edi, dword ptr [esi + 0xb0c]
00403C0D: 2bd7                 sub edx, edi
00403C0F: 8bce                 mov ecx, esi
00403C11: 899600120000         mov dword ptr [esi + 0x1200], edx
00403C17: e894170000           call 0x4053b0
00403C1C: 8986fc110000         mov dword ptr [esi + 0x11fc], eax
00403C22: 53                   push ebx
00403C23: 8d863c180100         lea eax, [esi + 0x1183c]
00403C29: 6a65                 push 0x65
00403C2B: 8d4c2450             lea ecx, [esp + 0x50]
00403C2F: 50                   push eax
00403C30: 51                   push ecx
00403C31: 8bce                 mov ecx, esi
00403C33: e8f8b50000           call 0x40f230
00403C38: 53                   push ebx
00403C39: 8d9678bd0000         lea edx, [esi + 0xbd78]
00403C3F: 6a64                 push 0x64
00403C41: 8d442460             lea eax, [esp + 0x60]
00403C45: 52                   push edx
00403C46: 50                   push eax
00403C47: 8bce                 mov ecx, esi
00403C49: e8e2b50000           call 0x40f230
00403C4E: 8d96500e0000         lea edx, [esi + 0xe50]
00403C54: b906000000           mov ecx, 6
00403C59: 33c0                 xor eax, eax
00403C5B: 8bfa                 mov edi, edx
00403C5D: 896e18               mov dword ptr [esi + 0x18], ebp
00403C60: f3ab                 rep stosd dword ptr es:[edi], eax
00403C62: 83c8ff               or eax, 0xffffffff
00403C65: 892a                 mov dword ptr [edx], ebp
00403C67: 8986580e0000         mov dword ptr [esi + 0xe58], eax
00403C6D: 89865c0e0000         mov dword ptr [esi + 0xe5c], eax
00403C73: e858d40000           call 0x4110d0
00403C78: 3998c4060000         cmp dword ptr [eax + 0x6c4], ebx
00403C7E: 740d                 je 0x403c8d
00403C80: 53                   push ebx
00403C81: e84ad40000           call 0x4110d0
00403C86: 8bc8                 mov ecx, eax
00403C88: e813e30000           call 0x411fa0
00403C8D: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403C93: e828cc0000           call 0x4108c0
00403C98: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403C9E: 896904               mov dword ptr [ecx + 4], ebp
00403CA1: e9c2010000           jmp 0x403e68
00403CA6: 8bce                 mov ecx, esi
00403CA8: e873330000           call 0x407020
00403CAD: e9b6010000           jmp 0x403e68
00403CB2: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403CB8: e893cd0000           call 0x410a50
00403CBD: 8bce                 mov ecx, esi
00403CBF: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403CC5: e8c6160000           call 0x405390
00403CCA: 6a06                 push 6
00403CCC: e8ef290100           call 0x4166c0
00403CD1: 8bc8                 mov ecx, eax
00403CD3: e8382c0100           call 0x416910
00403CD8: 85c0                 test eax, eax
00403CDA: 7435                 je 0x403d11
00403CDC: 8b1558f44600         mov edx, dword ptr [0x46f458]
00403CE2: 395a58               cmp dword ptr [edx + 0x58], ebx
00403CE5: 742a                 je 0x403d11
00403CE7: 8b8e4c0e0000         mov ecx, dword ptr [esi + 0xe4c]
00403CED: 8d442410             lea eax, [esp + 0x10]
00403CF1: 50                   push eax
00403CF2: 53                   push ebx
00403CF3: e8b8cf0000           call 0x410cb0
00403CF8: 85c0                 test eax, eax
00403CFA: 7415                 je 0x403d11
00403CFC: 8b4c2414             mov ecx, dword ptr [esp + 0x14]
00403D00: 8b542410             mov edx, dword ptr [esp + 0x10]
00403D04: 51                   push ecx
00403D05: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
00403D0B: 52                   push edx
00403D0C: e8ef210200           call 0x425f00
00403D11: 8b86440e0000         mov eax, dword ptr [esi + 0xe44]
00403D17: 8b8e340e0000         mov ecx, dword ptr [esi + 0xe34]
00403D1D: 8986480e0000         mov dword ptr [esi + 0xe48], eax
00403D23: 898e380e0000         mov dword ptr [esi + 0xe38], ecx
00403D29: c786440e000088000000 mov dword ptr [esi + 0xe44], 0x88
00403D33: e937010000           jmp 0x403e6f
00403D38: 8bce                 mov ecx, esi
00403D3A: e851160000           call 0x405390
00403D3F: 8b96fc110000         mov edx, dword ptr [esi + 0x11fc]
00403D45: 8b860c0e0000         mov eax, dword ptr [esi + 0xe0c]
00403D4B: c1e204               shl edx, 4
00403D4E: 8b0c02               mov ecx, dword ptr [edx + eax]
00403D51: 8b860c0b0000         mov eax, dword ptr [esi + 0xb0c]
00403D57: 03c8                 add ecx, eax
00403D59: 898e080b0000         mov dword ptr [esi + 0xb08], ecx
00403D5F: e90b010000           jmp 0x403e6f
00403D64: 8bce                 mov ecx, esi
00403D66: e875210000           call 0x405ee0
00403D6B: e9f8000000           jmp 0x403e68
00403D70: 895e3c               mov dword ptr [esi + 0x3c], ebx
00403D73: e9f0000000           jmp 0x403e68
00403D78: 53                   push ebx
00403D79: 8d9678bd0000         lea edx, [esi + 0xbd78]
00403D7F: 6a64                 push 0x64
00403D81: 8d442470             lea eax, [esp + 0x70]
00403D85: 52                   push edx
00403D86: 50                   push eax
00403D87: 8bce                 mov ecx, esi
00403D89: e8a2b40000           call 0x40f230
00403D8E: 896e18               mov dword ptr [esi + 0x18], ebp
00403D91: e9d2000000           jmp 0x403e68
00403D96: 895e18               mov dword ptr [esi + 0x18], ebx
00403D99: e9ca000000           jmp 0x403e68
00403D9E: 8bce                 mov ecx, esi
00403DA0: e80b220000           call 0x405fb0
00403DA5: e9be000000           jmp 0x403e68
00403DAA: 8bce                 mov ecx, esi
00403DAC: e8ef220000           call 0x4060a0
00403DB1: e9b9000000           jmp 0x403e6f
00403DB6: 8bce                 mov ecx, esi
00403DB8: e8933d0000           call 0x407b50
00403DBD: e9a6000000           jmp 0x403e68
00403DC2: 8bce                 mov ecx, esi
00403DC4: e8873e0000           call 0x407c50
00403DC9: e99a000000           jmp 0x403e68
00403DCE: f6460810             test byte ptr [esi + 8], 0x10
00403DD2: 0f8590000000         jne 0x403e68
00403DD8: 8b0d58f44600         mov ecx, dword ptr [0x46f458]
00403DDE: 6a08                 push 8
00403DE0: 83c174               add ecx, 0x74
00403DE3: e8e8580200           call 0x4296d0
00403DE8: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403DEE: eb78                 jmp 0x403e68
00403DF0: 53                   push ebx
00403DF1: 8bce                 mov ecx, esi
00403DF3: e8e8440100           call 0x4182e0
00403DF8: eb6e                 jmp 0x403e68
00403DFA: 53                   push ebx
00403DFB: 8bce                 mov ecx, esi
00403DFD: e82e560100           call 0x419430
00403E02: eb64                 jmp 0x403e68
00403E04: 8bce                 mov ecx, esi
00403E06: e8b5900100           call 0x41cec0
00403E0B: eb5b                 jmp 0x403e68
00403E0D: 53                   push ebx
00403E0E: 8bce                 mov ecx, esi
00403E10: e80b3b0100           call 0x417920
00403E15: eb51                 jmp 0x403e68
00403E17: 53                   push ebx
00403E18: 8bce                 mov ecx, esi
00403E1A: e821640100           call 0x41a240
00403E1F: eb47                 jmp 0x403e68
00403E21: 8bce                 mov ecx, esi
00403E23: e8389f0100           call 0x41dd60
00403E28: eb45                 jmp 0x403e6f
00403E2A: 8bce                 mov ecx, esi
00403E2C: e8efe7ffff           call 0x402620
00403E31: eb35                 jmp 0x403e68
00403E33: 8a4608               mov al, byte ptr [esi + 8]
00403E36: 8bce                 mov ecx, esi
00403E38: a810                 test al, 0x10
00403E3A: 752e                 jne 0x403e6a
00403E3C: e88f290000           call 0x4067d0
00403E41: 85c0                 test eax, eax
00403E43: 752a                 jne 0x403e6f
00403E45: eb21                 jmp 0x403e68
00403E47: 8a4608               mov al, byte ptr [esi + 8]
00403E4A: 8bce                 mov ecx, esi
00403E4C: a810                 test al, 0x10
00403E4E: 751a                 jne 0x403e6a
00403E50: e89b2a0000           call 0x4068f0
00403E55: 85c0                 test eax, eax
00403E57: 7516                 jne 0x403e6f
00403E59: eb0d                 jmp 0x403e68
00403E5B: 8bce                 mov ecx, esi
00403E5D: e8be150000           call 0x405420
00403E62: 898674010000         mov dword ptr [esi + 0x174], eax
00403E68: 8bce                 mov ecx, esi
00403E6A: e821150000           call 0x405390
00403E6F: 399e340e0000         cmp dword ptr [esi + 0xe34], ebx
00403E75: 7427                 je 0x403e9e
00403E77: e939f5ffff           jmp 0x4033b5
00403E7C: 8bce                 mov ecx, esi
00403E7E: e80d150000           call 0x405390
00403E83: 53                   push ebx
00403E84: 53                   push ebx
00403E85: 55                   push ebp
00403E86: e8856f0200           call 0x42ae10
00403E8B: 53                   push ebx
00403E8C: 6a4c                 push 0x4c
00403E8E: 6a12                 push 0x12
00403E90: e87b6f0200           call 0x42ae10
00403E95: 83c418               add esp, 0x18
00403E98: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403E9E: 5f                   pop edi
00403E9F: 8bc5                 mov eax, ebp
00403EA1: 5e                   pop esi
00403EA2: 5d                   pop ebp
00403EA3: 5b                   pop ebx
00403EA4: 83c468               add esp, 0x68
00403EA7: c3                   ret 
00403EA8: 55                   push ebp
00403EA9: e822d20000           call 0x4110d0
00403EAE: 8bc8                 mov ecx, eax
00403EB0: e80be20000           call 0x4120c0
00403EB5: 8bce                 mov ecx, esi
00403EB7: e8d4140000           call 0x405390
00403EBC: 899e340e0000         mov dword ptr [esi + 0xe34], ebx
00403EC2: 5f                   pop edi
00403EC3: 8bc5                 mov eax, ebp
00403EC5: 5e                   pop esi
00403EC6: 5d                   pop ebp
00403EC7: 5b                   pop ebx
00403EC8: 83c468               add esp, 0x68
00403ECB: c3                   ret 
00403ECC: 8b96440e0000         mov edx, dword ptr [esi + 0xe44]
00403ED2: 52                   push edx
00403ED3: 6824f44500           push 0x45f424
00403ED8: 56                   push esi
00403ED9: e812ce0000           call 0x410cf0
00403EDE: 83c40c               add esp, 0xc
00403EE1: 33c0                 xor eax, eax
00403EE3: 5f                   pop edi
00403EE4: 5e                   pop esi
00403EE5: 5d                   pop ebp
00403EE6: 5b                   pop ebx
00403EE7: 83c468               add esp, 0x68
00403EEA: c3                   ret 
