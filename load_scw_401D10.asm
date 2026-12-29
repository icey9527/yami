; sub_401D10 SCW 3.0.0.3 loader (0x00401D10, size=0x4C9)
00401D10: 6aff                 push -1
00401D12: 64a100000000         mov eax, dword ptr fs:[0]
00401D18: 680b894500           push 0x45890b
00401D1D: 50                   push eax
00401D1E: b83cd40000           mov eax, 0xd43c
00401D23: 64892500000000       mov dword ptr fs:[0], esp
00401D2A: e8f1a70300           call 0x43c520
00401D2F: 53                   push ebx
00401D30: 8b9c2454d40000       mov ebx, dword ptr [esp + 0xd454]
00401D37: 55                   push ebp
00401D38: 56                   push esi
00401D39: 8bb42458d40000       mov esi, dword ptr [esp + 0xd458]
00401D40: 57                   push edi
00401D41: 894c2418             mov dword ptr [esp + 0x18], ecx
00401D45: 68c8000000           push 0xc8
00401D4A: 8b06                 mov eax, dword ptr [esi]
00401D4C: 53                   push ebx
00401D4D: 8bce                 mov ecx, esi
00401D4F: ff10                 call dword ptr [eax]
00401D51: 8b4310               mov eax, dword ptr [ebx + 0x10]
00401D54: 3d03000003           cmp eax, 0x3000003
00401D59: 741a                 je 0x401d75
00401D5B: 50                   push eax
00401D5C: 6874f34500           push 0x45f374
00401D61: 68a8f74600           push 0x46f7a8
00401D66: e835810200           call 0x429ea0
00401D6B: 83c40c               add esp, 0xc
00401D6E: 33c0                 xor eax, eax
00401D70: e949040000           jmp 0x4021be
00401D75: 8b4b1c               mov ecx, dword ptr [ebx + 0x1c]
00401D78: 51                   push ecx
00401D79: e827a40300           call 0x43c1a5
00401D7E: 8b4b1c               mov ecx, dword ptr [ebx + 0x1c]
00401D81: 8be8                 mov ebp, eax
00401D83: 8bd1                 mov edx, ecx
00401D85: 33c0                 xor eax, eax
00401D87: 8bfd                 mov edi, ebp
00401D89: 83c404               add esp, 4
00401D8C: c1e902               shr ecx, 2
00401D8F: f3ab                 rep stosd dword ptr es:[edi], eax
00401D91: 8bca                 mov ecx, edx
00401D93: 896c2410             mov dword ptr [esp + 0x10], ebp
00401D97: 83e103               and ecx, 3
00401D9A: f3aa                 rep stosb byte ptr es:[edi], al
00401D9C: 837b14ff             cmp dword ptr [ebx + 0x14], -1
00401DA0: 0f8589000000         jne 0x401e2f
00401DA6: 8b7318               mov esi, dword ptr [ebx + 0x18]
00401DA9: 56                   push esi
00401DAA: e8f6a30300           call 0x43c1a5
00401DAF: 8bce                 mov ecx, esi
00401DB1: 8be8                 mov ebp, eax
00401DB3: 8bd1                 mov edx, ecx
00401DB5: 33c0                 xor eax, eax
00401DB7: 8bfd                 mov edi, ebp
00401DB9: 83c404               add esp, 4
00401DBC: c1e902               shr ecx, 2
00401DBF: f3ab                 rep stosd dword ptr es:[edi], eax
00401DC1: 8bca                 mov ecx, edx
00401DC3: 56                   push esi
00401DC4: 83e103               and ecx, 3
00401DC7: 55                   push ebp
00401DC8: f3aa                 rep stosb byte ptr es:[edi], al
00401DCA: 8b8c2464d40000       mov ecx, dword ptr [esp + 0xd464]
00401DD1: 8b01                 mov eax, dword ptr [ecx]
00401DD3: ff10                 call dword ptr [eax]
00401DD5: 8b4c2418             mov ecx, dword ptr [esp + 0x18]
00401DD9: 68ff000000           push 0xff
00401DDE: 56                   push esi
00401DDF: 55                   push ebp
00401DE0: e8fbe10000           call 0x40ffe0
00401DE5: bf44a34500           mov edi, 0x45a344
00401DEA: 897c241c             mov dword ptr [esp + 0x1c], edi
00401DEE: 8b4c2410             mov ecx, dword ptr [esp + 0x10]
00401DF2: 56                   push esi
00401DF3: 51                   push ecx
00401DF4: 55                   push ebp
00401DF5: 8d4c2428             lea ecx, [esp + 0x28]
00401DF9: c7842460d4000000000000 mov dword ptr [esp + 0xd460], 0
00401E04: e8d7850200           call 0x42a3e0
00401E09: 55                   push ebp
00401E0A: e89fa20300           call 0x43c0ae
00401E0F: 8b6c2414             mov ebp, dword ptr [esp + 0x14]
00401E13: 83c404               add esp, 4
00401E16: c744241401000000     mov dword ptr [esp + 0x14], 1
00401E1E: c7842454d40000ffffffff mov dword ptr [esp + 0xd454], 0xffffffff
00401E29: 897c241c             mov dword ptr [esp + 0x1c], edi
00401E2D: eb13                 jmp 0x401e42
00401E2F: 8b431c               mov eax, dword ptr [ebx + 0x1c]
00401E32: 8b16                 mov edx, dword ptr [esi]
00401E34: 50                   push eax
00401E35: 55                   push ebp
00401E36: 8bce                 mov ecx, esi
00401E38: ff12                 call dword ptr [edx]
00401E3A: c744241400000000     mov dword ptr [esp + 0x14], 0
00401E42: 8b4328               mov eax, dword ptr [ebx + 0x28]
00401E45: 85c0                 test eax, eax
00401E47: 7461                 je 0x401eaa
00401E49: 8bac2464d40000       mov ebp, dword ptr [esp + 0xd464]
00401E50: 85ed                 test ebp, ebp
00401E52: 744a                 je 0x401e9e
00401E54: c1e004               shl eax, 4
00401E57: 50                   push eax
00401E58: e848a30300           call 0x43c1a5
00401E5D: 8bf8                 mov edi, eax
00401E5F: 83c404               add esp, 4
00401E62: 85ff                 test edi, edi
00401E64: 897d00               mov dword ptr [ebp], edi
00401E67: 0f84da020000         je 0x402147
00401E6D: 8b4b28               mov ecx, dword ptr [ebx + 0x28]
00401E70: 33c0                 xor eax, eax
00401E72: c1e104               shl ecx, 4
00401E75: 8bd1                 mov edx, ecx
00401E77: 8b742410             mov esi, dword ptr [esp + 0x10]
00401E7B: c1e902               shr ecx, 2
00401E7E: f3ab                 rep stosd dword ptr es:[edi], eax
00401E80: 8bca                 mov ecx, edx
00401E82: 83e103               and ecx, 3
00401E85: f3aa                 rep stosb byte ptr es:[edi], al
00401E87: 8b4b28               mov ecx, dword ptr [ebx + 0x28]
00401E8A: 8b7d00               mov edi, dword ptr [ebp]
00401E8D: c1e104               shl ecx, 4
00401E90: 8bc1                 mov eax, ecx
00401E92: c1e902               shr ecx, 2
00401E95: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00401E97: 8bc8                 mov ecx, eax
00401E99: 83e103               and ecx, 3
00401E9C: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
00401E9E: 8b6b28               mov ebp, dword ptr [ebx + 0x28]
00401EA1: 8b442410             mov eax, dword ptr [esp + 0x10]
00401EA5: c1e504               shl ebp, 4
00401EA8: 03e8                 add ebp, eax
00401EAA: 8b432c               mov eax, dword ptr [ebx + 0x2c]
00401EAD: 85c0                 test eax, eax
00401EAF: 7460                 je 0x401f11
00401EB1: 8bb42468d40000       mov esi, dword ptr [esp + 0xd468]
00401EB8: 85f6                 test esi, esi
00401EBA: 744d                 je 0x401f09
00401EBC: c1e004               shl eax, 4
00401EBF: 50                   push eax
00401EC0: e8e0a20300           call 0x43c1a5
00401EC5: 8bf8                 mov edi, eax
00401EC7: 83c404               add esp, 4
00401ECA: 85ff                 test edi, edi
00401ECC: 893e                 mov dword ptr [esi], edi
00401ECE: 0f8473020000         je 0x402147
00401ED4: 8b4b2c               mov ecx, dword ptr [ebx + 0x2c]
00401ED7: 33c0                 xor eax, eax
00401ED9: c1e104               shl ecx, 4
00401EDC: 8bd1                 mov edx, ecx
00401EDE: 8bf5                 mov esi, ebp
00401EE0: c1e902               shr ecx, 2
00401EE3: f3ab                 rep stosd dword ptr es:[edi], eax
00401EE5: 8bca                 mov ecx, edx
00401EE7: 83e103               and ecx, 3
00401EEA: f3aa                 rep stosb byte ptr es:[edi], al
00401EEC: 8b4b2c               mov ecx, dword ptr [ebx + 0x2c]
00401EEF: 8b842468d40000       mov eax, dword ptr [esp + 0xd468]
00401EF6: c1e104               shl ecx, 4
00401EF9: 8b38                 mov edi, dword ptr [eax]
00401EFB: 8bd1                 mov edx, ecx
00401EFD: c1e902               shr ecx, 2
00401F00: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00401F02: 8bca                 mov ecx, edx
00401F04: 83e103               and ecx, 3
00401F07: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
00401F09: 8b432c               mov eax, dword ptr [ebx + 0x2c]
00401F0C: c1e004               shl eax, 4
00401F0F: 03e8                 add ebp, eax
00401F11: 8b4330               mov eax, dword ptr [ebx + 0x30]
00401F14: 85c0                 test eax, eax
00401F16: 7460                 je 0x401f78
00401F18: 8bb4246cd40000       mov esi, dword ptr [esp + 0xd46c]
00401F1F: 85f6                 test esi, esi
00401F21: 744d                 je 0x401f70
00401F23: c1e004               shl eax, 4
00401F26: 50                   push eax
00401F27: e879a20300           call 0x43c1a5
00401F2C: 8bf8                 mov edi, eax
00401F2E: 83c404               add esp, 4
00401F31: 85ff                 test edi, edi
00401F33: 893e                 mov dword ptr [esi], edi
00401F35: 0f840c020000         je 0x402147
00401F3B: 8b4b30               mov ecx, dword ptr [ebx + 0x30]
00401F3E: 33c0                 xor eax, eax
00401F40: c1e104               shl ecx, 4
00401F43: 8bd1                 mov edx, ecx
00401F45: 8bf5                 mov esi, ebp
00401F47: c1e902               shr ecx, 2
00401F4A: f3ab                 rep stosd dword ptr es:[edi], eax
00401F4C: 8bca                 mov ecx, edx
00401F4E: 83e103               and ecx, 3
00401F51: f3aa                 rep stosb byte ptr es:[edi], al
00401F53: 8b4b30               mov ecx, dword ptr [ebx + 0x30]
00401F56: 8b84246cd40000       mov eax, dword ptr [esp + 0xd46c]
00401F5D: c1e104               shl ecx, 4
00401F60: 8b38                 mov edi, dword ptr [eax]
00401F62: 8bd1                 mov edx, ecx
00401F64: c1e902               shr ecx, 2
00401F67: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00401F69: 8bca                 mov ecx, edx
00401F6B: 83e103               and ecx, 3
00401F6E: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
00401F70: 8b4330               mov eax, dword ptr [ebx + 0x30]
00401F73: c1e004               shl eax, 4
00401F76: 03e8                 add ebp, eax
00401F78: 8b4340               mov eax, dword ptr [ebx + 0x40]
00401F7B: 85c0                 test eax, eax
00401F7D: 7463                 je 0x401fe2
00401F7F: 8bb42470d40000       mov esi, dword ptr [esp + 0xd470]
00401F86: 85f6                 test esi, esi
00401F88: 7451                 je 0x401fdb
00401F8A: 8d0cc500000000       lea ecx, [eax*8]
00401F91: 51                   push ecx
00401F92: e80ea20300           call 0x43c1a5
00401F97: 8bf8                 mov edi, eax
00401F99: 83c404               add esp, 4
00401F9C: 85ff                 test edi, edi
00401F9E: 893e                 mov dword ptr [esi], edi
00401FA0: 0f84a1010000         je 0x402147
00401FA6: 8b4b40               mov ecx, dword ptr [ebx + 0x40]
00401FA9: 33c0                 xor eax, eax
00401FAB: c1e103               shl ecx, 3
00401FAE: 8bd1                 mov edx, ecx
00401FB0: 8bf5                 mov esi, ebp
00401FB2: c1e902               shr ecx, 2
00401FB5: f3ab                 rep stosd dword ptr es:[edi], eax
00401FB7: 8bca                 mov ecx, edx
00401FB9: 83e103               and ecx, 3
00401FBC: f3aa                 rep stosb byte ptr es:[edi], al
00401FBE: 8b4b40               mov ecx, dword ptr [ebx + 0x40]
00401FC1: 8b842470d40000       mov eax, dword ptr [esp + 0xd470]
00401FC8: c1e103               shl ecx, 3
00401FCB: 8b38                 mov edi, dword ptr [eax]
00401FCD: 8bd1                 mov edx, ecx
00401FCF: c1e902               shr ecx, 2
00401FD2: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00401FD4: 8bca                 mov ecx, edx
00401FD6: 83e103               and ecx, 3
00401FD9: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
00401FDB: 8b4340               mov eax, dword ptr [ebx + 0x40]
00401FDE: 8d6cc500             lea ebp, [ebp + eax*8]
00401FE2: 8b4344               mov eax, dword ptr [ebx + 0x44]
00401FE5: 85c0                 test eax, eax
00401FE7: 7463                 je 0x40204c
00401FE9: 8bb42474d40000       mov esi, dword ptr [esp + 0xd474]
00401FF0: 85f6                 test esi, esi
00401FF2: 7451                 je 0x402045
00401FF4: 8d0cc500000000       lea ecx, [eax*8]
00401FFB: 51                   push ecx
00401FFC: e8a4a10300           call 0x43c1a5
00402001: 8bf8                 mov edi, eax
00402003: 83c404               add esp, 4
00402006: 85ff                 test edi, edi
00402008: 893e                 mov dword ptr [esi], edi
0040200A: 0f8437010000         je 0x402147
00402010: 8b4b44               mov ecx, dword ptr [ebx + 0x44]
00402013: 33c0                 xor eax, eax
00402015: c1e103               shl ecx, 3
00402018: 8bd1                 mov edx, ecx
0040201A: 8bf5                 mov esi, ebp
0040201C: c1e902               shr ecx, 2
0040201F: f3ab                 rep stosd dword ptr es:[edi], eax
00402021: 8bca                 mov ecx, edx
00402023: 83e103               and ecx, 3
00402026: f3aa                 rep stosb byte ptr es:[edi], al
00402028: 8b4b44               mov ecx, dword ptr [ebx + 0x44]
0040202B: 8b842474d40000       mov eax, dword ptr [esp + 0xd474]
00402032: c1e103               shl ecx, 3
00402035: 8b38                 mov edi, dword ptr [eax]
00402037: 8bd1                 mov edx, ecx
00402039: c1e902               shr ecx, 2
0040203C: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
0040203E: 8bca                 mov ecx, edx
00402040: 83e103               and ecx, 3
00402043: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
00402045: 8b4344               mov eax, dword ptr [ebx + 0x44]
00402048: 8d6cc500             lea ebp, [ebp + eax*8]
0040204C: 8b4328               mov eax, dword ptr [ebx + 0x28]
0040204F: 85c0                 test eax, eax
00402051: 7455                 je 0x4020a8
00402053: 8bb42478d40000       mov esi, dword ptr [esp + 0xd478]
0040205A: 85f6                 test esi, esi
0040205C: 7447                 je 0x4020a5
0040205E: 8b4b34               mov ecx, dword ptr [ebx + 0x34]
00402061: 51                   push ecx
00402062: e83ea10300           call 0x43c1a5
00402067: 8bf8                 mov edi, eax
00402069: 83c404               add esp, 4
0040206C: 85ff                 test edi, edi
0040206E: 893e                 mov dword ptr [esi], edi
00402070: 0f84d1000000         je 0x402147
00402076: 8b4b34               mov ecx, dword ptr [ebx + 0x34]
00402079: 33c0                 xor eax, eax
0040207B: 8bd1                 mov edx, ecx
0040207D: 8bf5                 mov esi, ebp
0040207F: c1e902               shr ecx, 2
00402082: f3ab                 rep stosd dword ptr es:[edi], eax
00402084: 8bca                 mov ecx, edx
00402086: 83e103               and ecx, 3
00402089: f3aa                 rep stosb byte ptr es:[edi], al
0040208B: 8b4b34               mov ecx, dword ptr [ebx + 0x34]
0040208E: 8b842478d40000       mov eax, dword ptr [esp + 0xd478]
00402095: 8bd1                 mov edx, ecx
00402097: 8b38                 mov edi, dword ptr [eax]
00402099: c1e902               shr ecx, 2
0040209C: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
0040209E: 8bca                 mov ecx, edx
004020A0: 83e103               and ecx, 3
004020A3: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
004020A5: 036b34               add ebp, dword ptr [ebx + 0x34]
004020A8: 8b432c               mov eax, dword ptr [ebx + 0x2c]
004020AB: 85c0                 test eax, eax
004020AD: 746e                 je 0x40211d
004020AF: 8bb4247cd40000       mov esi, dword ptr [esp + 0xd47c]
004020B6: 85f6                 test esi, esi
004020B8: 7460                 je 0x40211a
004020BA: 8b4338               mov eax, dword ptr [ebx + 0x38]
004020BD: 50                   push eax
004020BE: e8e2a00300           call 0x43c1a5
004020C3: 8bf8                 mov edi, eax
004020C5: 83c404               add esp, 4
004020C8: 85ff                 test edi, edi
004020CA: 893e                 mov dword ptr [esi], edi
004020CC: 7479                 je 0x402147
004020CE: 8b4b38               mov ecx, dword ptr [ebx + 0x38]
004020D1: 33c0                 xor eax, eax
004020D3: 8bd1                 mov edx, ecx
004020D5: 8bf5                 mov esi, ebp
004020D7: c1e902               shr ecx, 2
004020DA: f3ab                 rep stosd dword ptr es:[edi], eax
004020DC: 8bca                 mov ecx, edx
004020DE: 83e103               and ecx, 3
004020E1: f3aa                 rep stosb byte ptr es:[edi], al
004020E3: 8b4b38               mov ecx, dword ptr [ebx + 0x38]
004020E6: 8b84247cd40000       mov eax, dword ptr [esp + 0xd47c]
004020ED: 8bd1                 mov edx, ecx
004020EF: 8b38                 mov edi, dword ptr [eax]
004020F1: c1e902               shr ecx, 2
004020F4: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
004020F6: 8bca                 mov ecx, edx
004020F8: 83e103               and ecx, 3
004020FB: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
004020FD: 8b4c2414             mov ecx, dword ptr [esp + 0x14]
00402101: 85c9                 test ecx, ecx
00402103: 7515                 jne 0x40211a
00402105: 8b4b38               mov ecx, dword ptr [ebx + 0x38]
00402108: 8b10                 mov edx, dword ptr [eax]
0040210A: 68ff000000           push 0xff
0040210F: 51                   push ecx
00402110: 8b4c2420             mov ecx, dword ptr [esp + 0x20]
00402114: 52                   push edx
00402115: e8c6de0000           call 0x40ffe0
0040211A: 036b38               add ebp, dword ptr [ebx + 0x38]
0040211D: 8b4330               mov eax, dword ptr [ebx + 0x30]
00402120: 85c0                 test eax, eax
00402122: 0f8480000000         je 0x4021a8
00402128: 8bb42480d40000       mov esi, dword ptr [esp + 0xd480]
0040212F: 85f6                 test esi, esi
00402131: 7475                 je 0x4021a8
00402133: 8b433c               mov eax, dword ptr [ebx + 0x3c]
00402136: 50                   push eax
00402137: e869a00300           call 0x43c1a5
0040213C: 8bf8                 mov edi, eax
0040213E: 83c404               add esp, 4
00402141: 85ff                 test edi, edi
00402143: 893e                 mov dword ptr [esi], edi
00402145: 7515                 jne 0x40215c
00402147: 8b442410             mov eax, dword ptr [esp + 0x10]
0040214B: 85c0                 test eax, eax
0040214D: 7409                 je 0x402158
0040214F: 50                   push eax
00402150: e8599f0300           call 0x43c0ae
00402155: 83c404               add esp, 4
00402158: 33c0                 xor eax, eax
0040215A: eb62                 jmp 0x4021be
0040215C: 8b4b3c               mov ecx, dword ptr [ebx + 0x3c]
0040215F: 33c0                 xor eax, eax
00402161: 8bd1                 mov edx, ecx
00402163: 8bf5                 mov esi, ebp
00402165: c1e902               shr ecx, 2
00402168: f3ab                 rep stosd dword ptr es:[edi], eax
0040216A: 8bca                 mov ecx, edx
0040216C: 83e103               and ecx, 3
0040216F: f3aa                 rep stosb byte ptr es:[edi], al
00402171: 8b4b3c               mov ecx, dword ptr [ebx + 0x3c]
00402174: 8b842480d40000       mov eax, dword ptr [esp + 0xd480]
0040217B: 8bd1                 mov edx, ecx
0040217D: 8b38                 mov edi, dword ptr [eax]
0040217F: c1e902               shr ecx, 2
00402182: f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
00402184: 8bca                 mov ecx, edx
00402186: 83e103               and ecx, 3
00402189: f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
0040218B: 8b4c2414             mov ecx, dword ptr [esp + 0x14]
0040218F: 85c9                 test ecx, ecx
00402191: 7515                 jne 0x4021a8
00402193: 8b4b3c               mov ecx, dword ptr [ebx + 0x3c]
00402196: 8b10                 mov edx, dword ptr [eax]
00402198: 68ff000000           push 0xff
0040219D: 51                   push ecx
0040219E: 8b4c2420             mov ecx, dword ptr [esp + 0x20]
004021A2: 52                   push edx
004021A3: e838de0000           call 0x40ffe0
004021A8: 8b442410             mov eax, dword ptr [esp + 0x10]
004021AC: 85c0                 test eax, eax
004021AE: 7409                 je 0x4021b9
004021B0: 50                   push eax
004021B1: e8f89e0300           call 0x43c0ae
004021B6: 83c404               add esp, 4
004021B9: b801000000           mov eax, 1
004021BE: 8b8c244cd40000       mov ecx, dword ptr [esp + 0xd44c]
004021C5: 5f                   pop edi
004021C6: 5e                   pop esi
004021C7: 5d                   pop ebp
004021C8: 5b                   pop ebx
004021C9: 64890d00000000       mov dword ptr fs:[0], ecx
004021D0: 81c448d40000         add esp, 0xd448
004021D6: c22800               ret 0x28
