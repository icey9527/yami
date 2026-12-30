; sub_41BF08 Scw5.x frame update / wait loop (0x0041BF08, size=0x12AD)
0041BF08: 6a38                 push 0x38
0041BF0A: b8c0f24700           mov eax, 0x47f2c0
0041BF0F: e857a40300           call 0x45636b
0041BF14: 8b4508               mov eax, dword ptr [ebp + 8]
0041BF17: 8bfa                 mov edi, edx
0041BF19: 50                   push eax
0041BF1A: 57                   push edi
0041BF1B: 897dc8               mov dword ptr [ebp - 0x38], edi
0041BF1E: 8945d0               mov dword ptr [ebp - 0x30], eax
0041BF21: 894dcc               mov dword ptr [ebp - 0x34], ecx
0041BF24: e88c120000           call 0x41d1b5
0041BF29: 8b87b0040000         mov eax, dword ptr [edi + 0x4b0]
0041BF2F: 85c0                 test eax, eax
0041BF31: 7e07                 jle 0x41bf3a
0041BF33: 48                   dec eax
0041BF34: 8987b0040000         mov dword ptr [edi + 0x4b0], eax
0041BF3A: 8d87c4040000         lea eax, [edi + 0x4c4]
0041BF40: 8b08                 mov ecx, dword ptr [eax]
0041BF42: 85c9                 test ecx, ecx
0041BF44: 7e03                 jle 0x41bf49
0041BF46: 49                   dec ecx
0041BF47: 8908                 mov dword ptr [eax], ecx
0041BF49: 8d87d8040000         lea eax, [edi + 0x4d8]
0041BF4F: 8b08                 mov ecx, dword ptr [eax]
0041BF51: 85c9                 test ecx, ecx
0041BF53: 7e03                 jle 0x41bf58
0041BF55: 49                   dec ecx
0041BF56: 8908                 mov dword ptr [eax], ecx
0041BF58: 8bb7b8000000         mov esi, dword ptr [edi + 0xb8]
0041BF5E: 6a04                 push 4
0041BF60: 8d4e04               lea ecx, [esi + 4]
0041BF63: 56                   push esi
0041BF64: 33c0                 xor eax, eax
0041BF66: e803740000           call 0x42336e
0041BF6B: 33db                 xor ebx, ebx
0041BF6D: 6a04                 push 4
0041BF6F: 43                   inc ebx
0041BF70: 8d8ec4010000         lea ecx, [esi + 0x1c4]
0041BF76: 56                   push esi
0041BF77: 8bc3                 mov eax, ebx
0041BF79: e8f0730000           call 0x42336e
0041BF7E: 6a20                 push 0x20
0041BF80: 56                   push esi
0041BF81: 6a02                 push 2
0041BF83: 8d8e84030000         lea ecx, [esi + 0x384]
0041BF89: 58                   pop eax
0041BF8A: e8df730000           call 0x42336e
0041BF8F: 6a28                 push 0x28
0041BF91: 56                   push esi
0041BF92: 6a03                 push 3
0041BF94: 8d8e44130000         lea ecx, [esi + 0x1344]
0041BF9A: 58                   pop eax
0041BF9B: e8ce730000           call 0x42336e
0041BFA0: 6a04                 push 4
0041BFA2: 56                   push esi
0041BFA3: 6a05                 push 5
0041BFA5: 8d8e84110000         lea ecx, [esi + 0x1184]
0041BFAB: 58                   pop eax
0041BFAC: e8bd730000           call 0x42336e
0041BFB1: 8b55d0               mov edx, dword ptr [ebp - 0x30]
0041BFB4: 8bc7                 mov eax, edi
0041BFB6: e85fc00000           call 0x42801a
0041BFBB: 3bc3                 cmp eax, ebx
0041BFBD: 0f84e8110000         je 0x41d1ab
0041BFC3: 8b75d0               mov esi, dword ptr [ebp - 0x30]
0041BFC6: 56                   push esi
0041BFC7: e885d8ffff           call 0x419851
0041BFCC: 3bc3                 cmp eax, ebx
0041BFCE: 0f84d7110000         je 0x41d1ab
0041BFD4: 83bf2804000000       cmp dword ptr [edi + 0x428], 0
0041BFDB: 7577                 jne 0x41c054
0041BFDD: 83bffc03000000       cmp dword ptr [edi + 0x3fc], 0
0041BFE4: 756e                 jne 0x41c054
0041BFE6: e8dd2bffff           call 0x40ebc8
0041BFEB: 845806               test byte ptr [eax + 6], bl
0041BFEE: 7514                 jne 0x41c004
0041BFF0: e8d32bffff           call 0x40ebc8
0041BFF5: 84581f               test byte ptr [eax + 0x1f], bl
0041BFF8: 750a                 jne 0x41c004
0041BFFA: e8c92bffff           call 0x40ebc8
0041BFFF: 845814               test byte ptr [eax + 0x14], bl
0041C002: 7450                 je 0x41c054
0041C004: 8b8ff4000000         mov ecx, dword ptr [edi + 0xf4]
0041C00A: 8bc1                 mov eax, ecx
0041C00C: e8f277ffff           call 0x413803
0041C011: 33d2                 xor edx, edx
0041C013: 399738040000         cmp dword ptr [edi + 0x438], edx
0041C019: 0f94c2               sete dl
0041C01C: 85c2                 test edx, eax
0041C01E: 7434                 je 0x41c054
0041C020: 8b8160050000         mov eax, dword ptr [ecx + 0x560]
0041C026: 53                   push ebx
0041C027: 53                   push ebx
0041C028: ff1485c84f4a00       call dword ptr [eax*4 + 0x4a4fc8]
0041C02F: 8bb7f4000000         mov esi, dword ptr [edi + 0xf4]
0041C035: 53                   push ebx
0041C036: e882a9ffff           call 0x4169bd
0041C03B: 899ffc030000         mov dword ptr [edi + 0x3fc], ebx
0041C041: ff8738040000         inc dword ptr [edi + 0x438]
0041C047: 6859020000           push 0x259
0041C04C: 8b4dd0               mov ecx, dword ptr [ebp - 0x30]
0041C04F: e952110000           jmp 0x41d1a6
0041C054: 8bd6                 mov edx, esi
0041C056: 8bcf                 mov ecx, edi
0041C058: e829c20000           call 0x428286
0041C05D: 85c0                 test eax, eax
0041C05F: 0f8546110000         jne 0x41d1ab
0041C065: 398738040000         cmp dword ptr [edi + 0x438], eax
0041C06B: 7560                 jne 0x41c0cd
0041C06D: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041C073: 8bc2                 mov eax, edx
0041C075: e88977ffff           call 0x413803
0041C07A: 3bc3                 cmp eax, ebx
0041C07C: 754f                 jne 0x41c0cd
0041C07E: e88f77ffff           call 0x413812
0041C083: 85c0                 test eax, eax
0041C085: 7546                 jne 0x41c0cd
0041C087: 8bc2                 mov eax, edx
0041C089: e83aabffff           call 0x416bc8
0041C08E: 85c0                 test eax, eax
0041C090: 753b                 jne 0x41c0cd
0041C092: 398740040000         cmp dword ptr [edi + 0x440], eax
0041C098: 750d                 jne 0x41c0a7
0041C09A: e8292bffff           call 0x40ebc8
0041C09F: 8498bc000000         test byte ptr [eax + 0xbc], bl
0041C0A5: 750a                 jne 0x41c0b1
0041C0A7: e81c2bffff           call 0x40ebc8
0041C0AC: 845825               test byte ptr [eax + 0x25], bl
0041C0AF: 741c                 je 0x41c0cd
0041C0B1: 8b8ff4000000         mov ecx, dword ptr [edi + 0xf4]
0041C0B7: e87da0ffff           call 0x416139
0041C0BC: 85c0                 test eax, eax
0041C0BE: 740d                 je 0x41c0cd
0041C0C0: 56                   push esi
0041C0C1: 8bc7                 mov eax, edi
0041C0C3: e8e4be0000           call 0x427fac
0041C0C8: e9de100000           jmp 0x41d1ab
0041C0CD: 83bf3004000000       cmp dword ptr [edi + 0x430], 0
0041C0D4: 7553                 jne 0x41c129
0041C0D6: e8ed2affff           call 0x40ebc8
0041C0DB: 8a4824               mov cl, byte ptr [eax + 0x24]
0041C0DE: 0a4811               or cl, byte ptr [eax + 0x11]
0041C0E1: 0a4805               or cl, byte ptr [eax + 5]
0041C0E4: 84cb                 test bl, cl
0041C0E6: 7412                 je 0x41c0fa
0041C0E8: f6870404000003       test byte ptr [edi + 0x404], 3
0041C0EF: 7409                 je 0x41c0fa
0041C0F1: 33c0                 xor eax, eax
0041C0F3: 8bcf                 mov ecx, edi
0041C0F5: e834d1ffff           call 0x41922e
0041C0FA: e8c92affff           call 0x40ebc8
0041C0FF: 8a4824               mov cl, byte ptr [eax + 0x24]
0041C102: 0a4811               or cl, byte ptr [eax + 0x11]
0041C105: 0a4805               or cl, byte ptr [eax + 5]
0041C108: 84cb                 test bl, cl
0041C10A: 741d                 je 0x41c129
0041C10C: 8d8708040000         lea eax, [edi + 0x408]
0041C112: f6000f               test byte ptr [eax], 0xf
0041C115: 7412                 je 0x41c129
0041C117: 832000               and dword ptr [eax], 0
0041C11A: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041C120: 6a00                 push 0
0041C122: 8bc3                 mov eax, ebx
0041C124: e8bd7effff           call 0x413fe6
0041C129: 8bd6                 mov edx, esi
0041C12B: e873d6ffff           call 0x4197a3
0041C130: 0fb7c0               movzx eax, ax
0041C133: b9dc010000           mov ecx, 0x1dc
0041C138: 3bc1                 cmp eax, ecx
0041C13A: 0f8f530a0000         jg 0x41cb93
0041C140: 0f84e9090000         je 0x41cb2f
0041C146: 83c191               add ecx, -0x6f
0041C149: 3bc1                 cmp eax, ecx
0041C14B: 0f8f49020000         jg 0x41c39a
0041C151: 0f84f6010000         je 0x41c34d
0041C157: b9e1000000           mov ecx, 0xe1
0041C15C: 3bc1                 cmp eax, ecx
0041C15E: 0f8f39010000         jg 0x41c29d
0041C164: 0f84d9000000         je 0x41c243
0041C16A: 83f844               cmp eax, 0x44
0041C16D: 0f8c38100000         jl 0x41d1ab
0041C173: 83f85b               cmp eax, 0x5b
0041C176: 0f8ead000000         jle 0x41c229
0041C17C: 83f863               cmp eax, 0x63
0041C17F: 0f8e26100000         jle 0x41d1ab
0041C185: 83f868               cmp eax, 0x68
0041C188: 0f8e86000000         jle 0x41c214
0041C18E: 3dd8000000           cmp eax, 0xd8
0041C193: 7459                 je 0x41c1ee
0041C195: 3dda000000           cmp eax, 0xda
0041C19A: 7447                 je 0x41c1e3
0041C19C: 3ddf000000           cmp eax, 0xdf
0041C1A1: 0f8504100000         jne 0x41d1ab
0041C1A7: ff1528034800         call dword ptr [0x480328]
0041C1AD: 2b8738030000         sub eax, dword ptr [edi + 0x338]
0041C1B3: 3b873c030000         cmp eax, dword ptr [edi + 0x33c]
0041C1B9: 7328                 jae 0x41c1e3
0041C1BB: 83bf0004000000       cmp dword ptr [edi + 0x400], 0
0041C1C2: 7512                 jne 0x41c1d6
0041C1C4: e8ff29ffff           call 0x40ebc8
0041C1C9: 8a4824               mov cl, byte ptr [eax + 0x24]
0041C1CC: 0a4811               or cl, byte ptr [eax + 0x11]
0041C1CF: 0a4805               or cl, byte ptr [eax + 5]
0041C1D2: 84cb                 test bl, cl
0041C1D4: 750d                 jne 0x41c1e3
0041C1D6: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041C1DD: 0f84c80f0000         je 0x41d1ab
0041C1E3: 899ef0470000         mov dword ptr [esi + 0x47f0], ebx
0041C1E9: e9bd0f0000           jmp 0x41d1ab
0041C1EE: ffb7d8030000         push dword ptr [edi + 0x3d8]
0041C1F4: 57                   push edi
0041C1F5: e8e3870000           call 0x4249dd
0041C1FA: 85c0                 test eax, eax
0041C1FC: 0f85a90f0000         jne 0x41d1ab
0041C202: 8d86e4470000         lea eax, [esi + 0x47e4]
0041C208: 8b08                 mov ecx, dword ptr [eax]
0041C20A: 0fb75102             movzx edx, word ptr [ecx + 2]
0041C20E: 03d1                 add edx, ecx
0041C210: 8910                 mov dword ptr [eax], edx
0041C212: ebcf                 jmp 0x41c1e3
0041C214: 8d86e4470000         lea eax, [esi + 0x47e4]
0041C21A: 8b08                 mov ecx, dword ptr [eax]
0041C21C: 0fb75102             movzx edx, word ptr [ecx + 2]
0041C220: 03d1                 add edx, ecx
0041C222: 8910                 mov dword ptr [eax], edx
0041C224: e9820f0000           jmp 0x41d1ab
0041C229: e875d5ffff           call 0x4197a3
0041C22E: ff75cc               push dword ptr [ebp - 0x34]
0041C231: 0fb7c0               movzx eax, ax
0041C234: 56                   push esi
0041C235: 8bcf                 mov ecx, edi
0041C237: ff1485d0434a00       call dword ptr [eax*4 + 0x4a43d0]
0041C23E: e9680f0000           jmp 0x41d1ab
0041C243: e88029ffff           call 0x40ebc8
0041C248: 845805               test byte ptr [eax + 5], bl
0041C24B: 7538                 jne 0x41c285
0041C24D: e87629ffff           call 0x40ebc8
0041C252: 845811               test byte ptr [eax + 0x11], bl
0041C255: 752e                 jne 0x41c285
0041C257: e86c29ffff           call 0x40ebc8
0041C25C: 845824               test byte ptr [eax + 0x24], bl
0041C25F: 7524                 jne 0x41c285
0041C261: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041C268: 751b                 jne 0x41c285
0041C26A: e85929ffff           call 0x40ebc8
0041C26F: 845806               test byte ptr [eax + 6], bl
0041C272: 750e                 jne 0x41c282
0041C274: e84f29ffff           call 0x40ebc8
0041C279: 84581f               test byte ptr [eax + 0x1f], bl
0041C27C: 0f84290f0000         je 0x41d1ab
0041C282: 53                   push ebx
0041C283: eb02                 jmp 0x41c287
0041C285: 6a00                 push 0
0041C287: 8bbfb4000000         mov edi, dword ptr [edi + 0xb4]
0041C28D: 8b07                 mov eax, dword ptr [edi]
0041C28F: 6a00                 push 0
0041C291: 6a04                 push 4
0041C293: 8bcf                 mov ecx, edi
0041C295: ff5024               call dword ptr [eax + 0x24]
0041C298: e946ffffff           jmp 0x41c1e3
0041C29D: 2de6000000           sub eax, 0xe6
0041C2A2: 0f848e000000         je 0x41c336
0041C2A8: 83e870               sub eax, 0x70
0041C2AB: 0f8466010000         je 0x41c417
0041C2B1: 83e815               sub eax, 0x15
0041C2B4: 745b                 je 0x41c311
0041C2B6: 48                   dec eax
0041C2B7: 0f85ee0e0000         jne 0x41d1ab
0041C2BD: e8c92affff           call 0x40ed8b
0041C2C2: 50                   push eax
0041C2C3: 6a07                 push 7
0041C2C5: 5f                   pop edi
0041C2C6: b84f020000           mov eax, 0x24f
0041C2CB: e8e631ffff           call 0x40f4b6
0041C2D0: 85c0                 test eax, eax
0041C2D2: 0f85d30e0000         jne 0x41d1ab
0041C2D8: e8f6ae0000           call 0x4271d3
0041C2DD: 8bd6                 mov edx, esi
0041C2DF: e859d4ffff           call 0x41973d
0041C2E4: 8bc8                 mov ecx, eax
0041C2E6: 33c0                 xor eax, eax
0041C2E8: 3981e0030000         cmp dword ptr [ecx + 0x3e0], eax
0041C2EE: 0f84effeffff         je 0x41c1e3
0041C2F4: 8b4dc8               mov ecx, dword ptr [ebp - 0x38]
0041C2F7: 8b89f4000000         mov ecx, dword ptr [ecx + 0xf4]
0041C2FD: 8b9160050000         mov edx, dword ptr [ecx + 0x560]
0041C303: 50                   push eax
0041C304: 50                   push eax
0041C305: ff1495c04f4a00       call dword ptr [edx*4 + 0x4a4fc0]
0041C30C: e9d2feffff           jmp 0x41c1e3
0041C311: e8752affff           call 0x40ed8b
0041C316: 50                   push eax
0041C317: 6a07                 push 7
0041C319: 5f                   pop edi
0041C31A: b84f020000           mov eax, 0x24f
0041C31F: e89231ffff           call 0x40f4b6
0041C324: 85c0                 test eax, eax
0041C326: 0f857f0e0000         jne 0x41d1ab
0041C32C: e8a2ae0000           call 0x4271d3
0041C331: e9adfeffff           jmp 0x41c1e3
0041C336: ff1528034800         call dword ptr [0x480328]
0041C33C: 2b872c030000         sub eax, dword ptr [edi + 0x32c]
0041C342: 3b8734030000         cmp eax, dword ptr [edi + 0x334]
0041C348: e96cfeffff           jmp 0x41c1b9
0041C34D: e8392affff           call 0x40ed8b
0041C352: 8b7804               mov edi, dword ptr [eax + 4]
0041C355: 8bd6                 mov edx, esi
0041C357: e8e1d3ffff           call 0x41973d
0041C35C: 8b80e0030000         mov eax, dword ptr [eax + 0x3e0]
0041C362: 83f8ff               cmp eax, -1
0041C365: 7511                 jne 0x41c378
0041C367: 8b8774010000         mov eax, dword ptr [edi + 0x174]
0041C36D: 0b87dc000000         or eax, dword ptr [edi + 0xdc]
0041C373: e982feffff           jmp 0x41c1fa
0041C378: 85c0                 test eax, eax
0041C37A: 750b                 jne 0x41c387
0041C37C: 8b87dc000000         mov eax, dword ptr [edi + 0xdc]
0041C382: e973feffff           jmp 0x41c1fa
0041C387: 3bc3                 cmp eax, ebx
0041C389: 0f8573feffff         jne 0x41c202
0041C38F: 8b8774010000         mov eax, dword ptr [edi + 0x174]
0041C395: e960feffff           jmp 0x41c1fa
0041C39A: 3daa010000           cmp eax, 0x1aa
0041C39F: 0f8faa040000         jg 0x41c84f
0041C3A5: 3da8010000           cmp eax, 0x1a8
0041C3AA: 0f8dcf000000         jge 0x41c47f
0041C3B0: 3d7d010000           cmp eax, 0x17d
0041C3B5: 7460                 je 0x41c417
0041C3B7: 3d85010000           cmp eax, 0x185
0041C3BC: 0f8ee90d0000         jle 0x41d1ab
0041C3C2: 3d87010000           cmp eax, 0x187
0041C3C7: 7e4e                 jle 0x41c417
0041C3C9: 3d90010000           cmp eax, 0x190
0041C3CE: 0f8ed70d0000         jle 0x41d1ab
0041C3D4: 3d95010000           cmp eax, 0x195
0041C3D9: 7e0b                 jle 0x41c3e6
0041C3DB: 3d9b010000           cmp eax, 0x19b
0041C3E0: 0f85c50d0000         jne 0x41d1ab
0041C3E6: 8b45cc               mov eax, dword ptr [ebp - 0x34]
0041C3E9: 39580c               cmp dword ptr [eax + 0xc], ebx
0041C3EC: 750a                 jne 0x41c3f8
0041C3EE: e89829ffff           call 0x40ed8b
0041C3F3: e83431ffff           call 0x40f52c
0041C3F8: 8bd6                 mov edx, esi
0041C3FA: e83ed3ffff           call 0x41973d
0041C3FF: 8b80e0030000         mov eax, dword ptr [eax + 0x3e0]
0041C405: e88aa40000           call 0x426894
0041C40A: 85c0                 test eax, eax
0041C40C: 0f85990d0000         jne 0x41d1ab
0041C412: e9ccfdffff           jmp 0x41c1e3
0041C417: 8b45cc               mov eax, dword ptr [ebp - 0x34]
0041C41A: 39580c               cmp dword ptr [eax + 0xc], ebx
0041C41D: 7409                 je 0x41c428
0041C41F: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041C426: 740a                 je 0x41c432
0041C428: e85e29ffff           call 0x40ed8b
0041C42D: e8fa30ffff           call 0x40f52c
0041C432: 8bd6                 mov edx, esi
0041C434: e804d3ffff           call 0x41973d
0041C439: 8bf8                 mov edi, eax
0041C43B: e8fdd2ffff           call 0x41973d
0041C440: 8bf0                 mov esi, eax
0041C442: e84429ffff           call 0x40ed8b
0041C447: 8bbfe4030000         mov edi, dword ptr [edi + 0x3e4]
0041C44D: 50                   push eax
0041C44E: 8b86e0030000         mov eax, dword ptr [esi + 0x3e0]
0041C454: e85d30ffff           call 0x40f4b6
0041C459: 85c0                 test eax, eax
0041C45B: 0f854a0d0000         jne 0x41d1ab
0041C461: 8b55d0               mov edx, dword ptr [ebp - 0x30]
0041C464: 8d82e4470000         lea eax, [edx + 0x47e4]
0041C46A: 8b08                 mov ecx, dword ptr [eax]
0041C46C: 0fb77102             movzx esi, word ptr [ecx + 2]
0041C470: 03f1                 add esi, ecx
0041C472: 8930                 mov dword ptr [eax], esi
0041C474: 899af0470000         mov dword ptr [edx + 0x47f0], ebx
0041C47A: e92c0d0000           jmp 0x41d1ab
0041C47F: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041C486: 0f848b000000         je 0x41c517
0041C48C: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041C492: 8b4014               mov eax, dword ptr [eax + 0x14]
0041C495: e871f9ffff           call 0x41be0b
0041C49A: 85c0                 test eax, eax
0041C49C: 755b                 jne 0x41c4f9
0041C49E: e80609ffff           call 0x40cda9
0041C4A3: 83b82401000000       cmp dword ptr [eax + 0x124], 0
0041C4AA: 754d                 jne 0x41c4f9
0041C4AC: f6870404000004       test byte ptr [edi + 0x404], 4
0041C4B3: 7544                 jne 0x41c4f9
0041C4B5: 399fe8040000         cmp dword ptr [edi + 0x4e8], ebx
0041C4BB: 755a                 jne 0x41c517
0041C4BD: ffb7e4030000         push dword ptr [edi + 0x3e4]
0041C4C3: 57                   push edi
0041C4C4: e8bcc80000           call 0x428d85
0041C4C9: 33c0                 xor eax, eax
0041C4CB: 8bcf                 mov ecx, edi
0041C4CD: e85ccdffff           call 0x41922e
0041C4D2: ffb7e4030000         push dword ptr [edi + 0x3e4]
0041C4D8: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041C4DE: 6a03                 push 3
0041C4E0: 58                   pop eax
0041C4E1: e8a4640000           call 0x42298a
0041C4E6: ffb7e4030000         push dword ptr [edi + 0x3e4]
0041C4EC: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041C4F2: e82d660000           call 0x422b24
0041C4F7: eb1e                 jmp 0x41c517
0041C4F9: 899fe0040000         mov dword ptr [edi + 0x4e0], ebx
0041C4FF: e8c426ffff           call 0x40ebc8
0041C504: 085805               or byte ptr [eax + 5], bl
0041C507: 8bb7f4000000         mov esi, dword ptr [edi + 0xf4]
0041C50D: 8bc3                 mov eax, ebx
0041C50F: e8138dffff           call 0x415227
0041C514: 8b75d0               mov esi, dword ptr [ebp - 0x30]
0041C517: 8bd6                 mov edx, esi
0041C519: e885d2ffff           call 0x4197a3
0041C51E: 663daa01             cmp ax, 0x1aa
0041C522: 7506                 jne 0x41c52a
0041C524: 899fe0040000         mov dword ptr [edi + 0x4e0], ebx
0041C52A: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041C530: 33c9                 xor ecx, ecx
0041C532: 898fe8040000         mov dword ptr [edi + 0x4e8], ecx
0041C538: 8b80f8590000         mov eax, dword ptr [eax + 0x59f8]
0041C53E: 2bc1                 sub eax, ecx
0041C540: 0f84f8000000         je 0x41c63e
0041C546: 48                   dec eax
0041C547: 0f8480000000         je 0x41c5cd
0041C54D: 48                   dec eax
0041C54E: 48                   dec eax
0041C54F: 0f85560c0000         jne 0x41d1ab
0041C555: e86e26ffff           call 0x40ebc8
0041C55A: 845805               test byte ptr [eax + 5], bl
0041C55D: 752f                 jne 0x41c58e
0041C55F: e86426ffff           call 0x40ebc8
0041C564: 845824               test byte ptr [eax + 0x24], bl
0041C567: 7525                 jne 0x41c58e
0041C569: e85a26ffff           call 0x40ebc8
0041C56E: 845811               test byte ptr [eax + 0x11], bl
0041C571: 751b                 jne 0x41c58e
0041C573: e85026ffff           call 0x40ebc8
0041C578: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041C57E: 750e                 jne 0x41c58e
0041C580: e84326ffff           call 0x40ebc8
0041C585: 845826               test byte ptr [eax + 0x26], bl
0041C588: 0f841d0c0000         je 0x41d1ab
0041C58E: 8bbff4000000         mov edi, dword ptr [edi + 0xf4]
0041C594: e8e295ffff           call 0x415b7b
0041C599: 8b45c8               mov eax, dword ptr [ebp - 0x38]
0041C59C: 8bb0f4000000         mov esi, dword ptr [eax + 0xf4]
0041C5A2: 8d86f8590000         lea eax, [esi + 0x59f8]
0041C5A8: 833803               cmp dword ptr [eax], 3
0041C5AB: 0f85fa0b0000         jne 0x41d1ab
0041C5B1: 8918                 mov dword ptr [eax], ebx
0041C5B3: 8b8660050000         mov eax, dword ptr [esi + 0x560]
0041C5B9: 8bce                 mov ecx, esi
0041C5BB: ff1485d04f4a00       call dword ptr [eax*4 + 0x4a4fd0]
0041C5C2: 899ea8020000         mov dword ptr [esi + 0x2a8], ebx
0041C5C8: e9de0b0000           jmp 0x41d1ab
0041C5CD: e8f625ffff           call 0x40ebc8
0041C5D2: 845805               test byte ptr [eax + 5], bl
0041C5D5: 7555                 jne 0x41c62c
0041C5D7: e8ec25ffff           call 0x40ebc8
0041C5DC: 845824               test byte ptr [eax + 0x24], bl
0041C5DF: 754b                 jne 0x41c62c
0041C5E1: e8e225ffff           call 0x40ebc8
0041C5E6: 845811               test byte ptr [eax + 0x11], bl
0041C5E9: 7541                 jne 0x41c62c
0041C5EB: e8d825ffff           call 0x40ebc8
0041C5F0: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041C5F6: 7534                 jne 0x41c62c
0041C5F8: e8cb25ffff           call 0x40ebc8
0041C5FD: 845826               test byte ptr [eax + 0x26], bl
0041C600: 752a                 jne 0x41c62c
0041C602: e8a207ffff           call 0x40cda9
0041C607: 8b8f04040000         mov ecx, dword ptr [edi + 0x404]
0041C60D: 8b80f4000000         mov eax, dword ptr [eax + 0xf4]
0041C613: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041C619: 80e10f               and cl, 0xf
0041C61C: f6d9                 neg cl
0041C61E: 1bc9                 sbb ecx, ecx
0041C620: f7d9                 neg ecx
0041C622: e8ad8bffff           call 0x4151d4
0041C627: e97f0b0000           jmp 0x41d1ab
0041C62C: 8bb7f4000000         mov esi, dword ptr [edi + 0xf4]
0041C632: 8bc3                 mov eax, ebx
0041C634: e8ee8bffff           call 0x415227
0041C639: e96d0b0000           jmp 0x41d1ab
0041C63E: 398f44030000         cmp dword ptr [edi + 0x344], ecx
0041C644: 750c                 jne 0x41c652
0041C646: ff1528034800         call dword ptr [0x480328]
0041C64C: 898744030000         mov dword ptr [edi + 0x344], eax
0041C652: 83bfe004000000       cmp dword ptr [edi + 0x4e0], 0
0041C659: 0f8438010000         je 0x41c797
0041C65F: 8bd6                 mov edx, esi
0041C661: e83dd1ffff           call 0x4197a3
0041C666: 663daa01             cmp ax, 0x1aa
0041C66A: 750a                 jne 0x41c676
0041C66C: e8a3c40000           call 0x428b14
0041C671: e98cfbffff           jmp 0x41c202
0041C676: f687080400000f       test byte ptr [edi + 0x408], 0xf
0041C67D: 0f849d000000         je 0x41c720
0041C683: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041C68A: 0f8590000000         jne 0x41c720
0041C690: e87fc40000           call 0x428b14
0041C695: 8b87e4030000         mov eax, dword ptr [edi + 0x3e4]
0041C69B: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041C6A1: 6a03                 push 3
0041C6A3: 5e                   pop esi
0041C6A4: e884620000           call 0x42292d
0041C6A9: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041C6AF: 8b80fc590000         mov eax, dword ptr [eax + 0x59fc]
0041C6B5: 85c0                 test eax, eax
0041C6B7: 8945cc               mov dword ptr [ebp - 0x34], eax
0041C6BA: 7d04                 jge 0x41c6c0
0041C6BC: 8365cc00             and dword ptr [ebp - 0x34], 0
0041C6C0: 8b5dd0               mov ebx, dword ptr [ebp - 0x30]
0041C6C3: 8d83e4470000         lea eax, [ebx + 0x47e4]
0041C6C9: 8b08                 mov ecx, dword ptr [eax]
0041C6CB: 0fb75102             movzx edx, word ptr [ecx + 2]
0041C6CF: 03d1                 add edx, ecx
0041C6D1: 8910                 mov dword ptr [eax], edx
0041C6D3: e8d106ffff           call 0x40cda9
0041C6D8: 8bb010010000         mov esi, dword ptr [eax + 0x110]
0041C6DE: e8c606ffff           call 0x40cda9
0041C6E3: 8bc8                 mov ecx, eax
0041C6E5: 8bc6                 mov eax, esi
0041C6E7: 69c0c8000000         imul eax, eax, 0xc8
0041C6ED: 99                   cdq 
0041C6EE: bef1000000           mov esi, 0xf1
0041C6F3: f7fe                 idiv esi
0041C6F5: 6829020000           push 0x229
0041C6FA: 8bf0                 mov esi, eax
0041C6FC: 8b8178010000         mov eax, dword ptr [ecx + 0x178]
0041C702: 0faf75cc             imul esi, dword ptr [ebp - 0x34]
0041C706: 69c0a00f0000         imul eax, eax, 0xfa0
0041C70C: 99                   cdq 
0041C70D: 2bc2                 sub eax, edx
0041C70F: d1f8                 sar eax, 1
0041C711: 03f0                 add esi, eax
0041C713: 89b74c030000         mov dword ptr [edi + 0x34c], esi
0041C719: 8bcb                 mov ecx, ebx
0041C71B: e9860a0000           jmp 0x41d1a6
0041C720: e8a324ffff           call 0x40ebc8
0041C725: 845805               test byte ptr [eax + 5], bl
0041C728: 753b                 jne 0x41c765
0041C72A: e89924ffff           call 0x40ebc8
0041C72F: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041C735: 752e                 jne 0x41c765
0041C737: e88c24ffff           call 0x40ebc8
0041C73C: 845811               test byte ptr [eax + 0x11], bl
0041C73F: 7524                 jne 0x41c765
0041C741: e88224ffff           call 0x40ebc8
0041C746: 845824               test byte ptr [eax + 0x24], bl
0041C749: 751a                 jne 0x41c765
0041C74B: e87824ffff           call 0x40ebc8
0041C750: 845826               test byte ptr [eax + 0x26], bl
0041C753: 7510                 jne 0x41c765
0041C755: 8bb7f4000000         mov esi, dword ptr [edi + 0xf4]
0041C75B: e8bb98ffff           call 0x41601b
0041C760: e9460a0000           jmp 0x41d1ab
0041C765: e8aac30000           call 0x428b14
0041C76A: 8b87e4030000         mov eax, dword ptr [edi + 0x3e4]
0041C770: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041C776: 6a03                 push 3
0041C778: 5e                   pop esi
0041C779: e8af610000           call 0x42292d
0041C77E: 83bff803000000       cmp dword ptr [edi + 0x3f8], 0
0041C785: 0f84d6fcffff         je 0x41c461
0041C78B: 8bc7                 mov eax, edi
0041C78D: e89dc50000           call 0x428d2f
0041C792: e9cafcffff           jmp 0x41c461
0041C797: f687080400000f       test byte ptr [edi + 0x408], 0xf
0041C79E: 7512                 jne 0x41c7b2
0041C7A0: e80406ffff           call 0x40cda9
0041C7A5: 83b81801000000       cmp dword ptr [eax + 0x118], 0
0041C7AC: 0f8492000000         je 0x41c844
0041C7B2: 83bff803000000       cmp dword ptr [edi + 0x3f8], 0
0041C7B9: 0f8485000000         je 0x41c844
0041C7BF: e80424ffff           call 0x40ebc8
0041C7C4: 845805               test byte ptr [eax + 5], bl
0041C7C7: 757b                 jne 0x41c844
0041C7C9: e8fa23ffff           call 0x40ebc8
0041C7CE: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041C7D4: 756e                 jne 0x41c844
0041C7D6: e8ed23ffff           call 0x40ebc8
0041C7DB: 845811               test byte ptr [eax + 0x11], bl
0041C7DE: 7564                 jne 0x41c844
0041C7E0: e8e323ffff           call 0x40ebc8
0041C7E5: 845824               test byte ptr [eax + 0x24], bl
0041C7E8: 755a                 jne 0x41c844
0041C7EA: e8d923ffff           call 0x40ebc8
0041C7EF: 845826               test byte ptr [eax + 0x26], bl
0041C7F2: 7550                 jne 0x41c844
0041C7F4: 33f6                 xor esi, esi
0041C7F6: 39b7f4030000         cmp dword ptr [edi + 0x3f4], esi
0041C7FC: 7431                 je 0x41c82f
0041C7FE: e8a605ffff           call 0x40cda9
0041C803: 39b06c010000         cmp dword ptr [eax + 0x16c], esi
0041C809: 7539                 jne 0x41c844
0041C80B: 8bb7e8030000         mov esi, dword ptr [edi + 0x3e8]
0041C811: e8db040100           call 0x42ccf1
0041C816: 56                   push esi
0041C817: 8bc8                 mov ecx, eax
0041C819: ff156c434a00         call dword ptr [0x4a436c]
0041C81F: f7d8                 neg eax
0041C821: 1bc0                 sbb eax, eax
0041C823: 40                   inc eax
0041C824: 8987e0040000         mov dword ptr [edi + 0x4e0], eax
0041C82A: e97c090000           jmp 0x41d1ab
0041C82F: e87505ffff           call 0x40cda9
0041C834: 39b06c010000         cmp dword ptr [eax + 0x16c], esi
0041C83A: 7508                 jne 0x41c844
0041C83C: 8bb7e4030000         mov esi, dword ptr [edi + 0x3e4]
0041C842: ebcd                 jmp 0x41c811
0041C844: 899fe0040000         mov dword ptr [edi + 0x4e0], ebx
0041C84A: e95c090000           jmp 0x41d1ab
0041C84F: 2dae010000           sub eax, 0x1ae
0041C854: 0f843c020000         je 0x41ca96
0041C85A: 48                   dec eax
0041C85B: 48                   dec eax
0041C85C: 0f8411020000         je 0x41ca73
0041C862: 83e803               sub eax, 3
0041C865: 0f8408020000         je 0x41ca73
0041C86B: 83e81a               sub eax, 0x1a
0041C86E: 0f8537090000         jne 0x41d1ab
0041C874: 8b87e4040000         mov eax, dword ptr [edi + 0x4e4]
0041C87A: 83e800               sub eax, 0
0041C87D: 0f84c7010000         je 0x41ca4a
0041C883: 48                   dec eax
0041C884: 0f8521090000         jne 0x41d1ab
0041C88A: e83923ffff           call 0x40ebc8
0041C88F: 84582a               test byte ptr [eax + 0x2a], bl
0041C892: 7535                 jne 0x41c8c9
0041C894: e82f23ffff           call 0x40ebc8
0041C899: 8498bc000000         test byte ptr [eax + 0xbc], bl
0041C89F: 7528                 jne 0x41c8c9
0041C8A1: e82223ffff           call 0x40ebc8
0041C8A6: 84582c               test byte ptr [eax + 0x2c], bl
0041C8A9: 750d                 jne 0x41c8b8
0041C8AB: e81823ffff           call 0x40ebc8
0041C8B0: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041C8B6: 7434                 je 0x41c8ec
0041C8B8: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041C8BE: 8d4dbc               lea ecx, [ebp - 0x44]
0041C8C1: 51                   push ecx
0041C8C2: e811a4ffff           call 0x416cd8
0041C8C7: eb0f                 jmp 0x41c8d8
0041C8C9: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041C8CF: 8d4dbc               lea ecx, [ebp - 0x44]
0041C8D2: 51                   push ecx
0041C8D3: e855a4ffff           call 0x416d2d
0041C8D8: 85c0                 test eax, eax
0041C8DA: 7410                 je 0x41c8ec
0041C8DC: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041C8E1: 8b4818               mov ecx, dword ptr [eax + 0x18]
0041C8E4: 8d75bc               lea esi, [ebp - 0x44]
0041C8E7: e8984ffeff           call 0x401884
0041C8EC: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041C8F1: 8b7018               mov esi, dword ptr [eax + 0x18]
0041C8F4: 8b06                 mov eax, dword ptr [esi]
0041C8F6: 8bbff4000000         mov edi, dword ptr [edi + 0xf4]
0041C8FC: 8bce                 mov ecx, esi
0041C8FE: ff5058               call dword ptr [eax + 0x58]
0041C901: 50                   push eax
0041C902: 8b06                 mov eax, dword ptr [esi]
0041C904: 8bce                 mov ecx, esi
0041C906: ff5054               call dword ptr [eax + 0x54]
0041C909: 50                   push eax
0041C90A: e864a2ffff           call 0x416b73
0041C90F: 8bf8                 mov edi, eax
0041C911: 83ffff               cmp edi, -1
0041C914: 0f8491080000         je 0x41d1ab
0041C91A: e8a922ffff           call 0x40ebc8
0041C91F: 845805               test byte ptr [eax + 5], bl
0041C922: 7518                 jne 0x41c93c
0041C924: e89f22ffff           call 0x40ebc8
0041C929: 845811               test byte ptr [eax + 0x11], bl
0041C92C: 750e                 jne 0x41c93c
0041C92E: e89522ffff           call 0x40ebc8
0041C933: 845824               test byte ptr [eax + 0x24], bl
0041C936: 0f846f080000         je 0x41d1ab
0041C93C: 6a00                 push 0
0041C93E: 8d4dd4               lea ecx, [ebp - 0x2c]
0041C941: c745ec0f000000       mov dword ptr [ebp - 0x14], 0xf
0041C948: e828f1feff           call 0x40ba75
0041C94D: 8b75c8               mov esi, dword ptr [ebp - 0x38]
0041C950: 8365fc00             and dword ptr [ebp - 4], 0
0041C954: 8d9e04040000         lea ebx, [esi + 0x404]
0041C95A: f6030f               test byte ptr [ebx], 0xf
0041C95D: 750a                 jne 0x41c969
0041C95F: 689cb44800           push 0x48b49c
0041C964: e839c80000           call 0x4291a2
0041C969: 8b1b                 mov ebx, dword ptr [ebx]
0041C96B: 80e30f               and bl, 0xf
0041C96E: f6db                 neg bl
0041C970: 1bdb                 sbb ebx, ebx
0041C972: f7db                 neg ebx
0041C974: e83004ffff           call 0x40cda9
0041C979: 33c9                 xor ecx, ecx
0041C97B: 3988ec000000         cmp dword ptr [eax + 0xec], ecx
0041C981: 0f94c1               sete cl
0041C984: 0bcb                 or ecx, ebx
0041C986: 8bc1                 mov eax, ecx
0041C988: 8bdf                 mov ebx, edi
0041C98A: 8bbef4000000         mov edi, dword ptr [esi + 0xf4]
0041C990: 8d4dd4               lea ecx, [ebp - 0x2c]
0041C993: e86aa1ffff           call 0x416b02
0041C998: 8b7dc8               mov edi, dword ptr [ebp - 0x38]
0041C99B: 8b8fb4000000         mov ecx, dword ptr [edi + 0xb4]
0041C9A1: 8d55cc               lea edx, [ebp - 0x34]
0041C9A4: 52                   push edx
0041C9A5: 33f6                 xor esi, esi
0041C9A7: 8d55d4               lea edx, [ebp - 0x2c]
0041C9AA: 8975cc               mov dword ptr [ebp - 0x34], esi
0041C9AD: 8b01                 mov eax, dword ptr [ecx]
0041C9AF: 52                   push edx
0041C9B0: ff5064               call dword ptr [eax + 0x64]
0041C9B3: 85c0                 test eax, eax
0041C9B5: 751b                 jne 0x41c9d2
0041C9B7: 837dec10             cmp dword ptr [ebp - 0x14], 0x10
0041C9BB: 8b45d8               mov eax, dword ptr [ebp - 0x28]
0041C9BE: 7303                 jae 0x41c9c3
0041C9C0: 8d45d8               lea eax, [ebp - 0x28]
0041C9C3: 50                   push eax
0041C9C4: 68ccc74800           push 0x48c7cc
0041C9C9: 8bdf                 mov ebx, edi
0041C9CB: e833a70000           call 0x427103
0041C9D0: 59                   pop ecx
0041C9D1: 59                   pop ecx
0041C9D2: 8b4dcc               mov ecx, dword ptr [ebp - 0x34]
0041C9D5: 8b55d0               mov edx, dword ptr [ebp - 0x30]
0041C9D8: e857ceffff           call 0x419834
0041C9DD: 8b4dd0               mov ecx, dword ptr [ebp - 0x30]
0041C9E0: 685b020000           push 0x25b
0041C9E5: e8dbcdffff           call 0x4197c5
0041C9EA: 33db                 xor ebx, ebx
0041C9EC: 43                   inc ebx
0041C9ED: 399fe0030000         cmp dword ptr [edi + 0x3e0], ebx
0041C9F3: 7512                 jne 0x41ca07
0041C9F5: 56                   push esi
0041C9F6: 6a65                 push 0x65
0041C9F8: e8e3780000           call 0x4242e0
0041C9FD: 3bc3                 cmp eax, ebx
0041C9FF: 7506                 jne 0x41ca07
0041CA01: 899f14040000         mov dword ptr [edi + 0x414], ebx
0041CA07: 8d8f1c040000         lea ecx, [edi + 0x41c]
0041CA0D: e8f0f40000           call 0x42bf02
0041CA12: 8d8f2c040000         lea ecx, [edi + 0x42c]
0041CA18: e8e5f40000           call 0x42bf02
0041CA1D: 8d8f3c040000         lea ecx, [edi + 0x43c]
0041CA23: e8daf40000           call 0x42bf02
0041CA28: ff8728040000         inc dword ptr [edi + 0x428]
0041CA2E: e87603ffff           call 0x40cda9
0041CA33: 39b020010000         cmp dword ptr [eax + 0x120], esi
0041CA39: 7509                 jne 0x41ca44
0041CA3B: 33c0                 xor eax, eax
0041CA3D: 8bcf                 mov ecx, edi
0041CA3F: e8eac7ffff           call 0x41922e
0041CA44: 56                   push esi
0041CA45: e9ee030000           jmp 0x41ce38
0041CA4A: 8b87f4000000         mov eax, dword ptr [edi + 0xf4]
0041CA50: e873a1ffff           call 0x416bc8
0041CA55: 85c0                 test eax, eax
0041CA57: 0f854e070000         jne 0x41d1ab
0041CA5D: 8d8f24040000         lea ecx, [edi + 0x424]
0041CA63: e89af40000           call 0x42bf02
0041CA68: 899fe4040000         mov dword ptr [edi + 0x4e4], ebx
0041CA6E: e938070000           jmp 0x41d1ab
0041CA73: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041CA79: e8946dffff           call 0x413812
0041CA7E: 85c0                 test eax, eax
0041CA80: 0f8525070000         jne 0x41d1ab
0041CA86: 8d8f24040000         lea ecx, [edi + 0x424]
0041CA8C: e871f40000           call 0x42bf02
0041CA91: e94df7ffff           jmp 0x41c1e3
0041CA96: f687080400000f       test byte ptr [edi + 0x408], 0xf
0041CA9D: 7442                 je 0x41cae1
0041CA9F: 8d86e4470000         lea eax, [esi + 0x47e4]
0041CAA5: 8b08                 mov ecx, dword ptr [eax]
0041CAA7: 0fb75102             movzx edx, word ptr [ecx + 2]
0041CAAB: 03d1                 add edx, ecx
0041CAAD: 8910                 mov dword ptr [eax], edx
0041CAAF: ff1528034800         call dword ptr [0x480328]
0041CAB5: 898744030000         mov dword ptr [edi + 0x344], eax
0041CABB: e8e902ffff           call 0x40cda9
0041CAC0: 8b8078010000         mov eax, dword ptr [eax + 0x178]
0041CAC6: 69c0a00f0000         imul eax, eax, 0xfa0
0041CACC: 99                   cdq 
0041CACD: 2bc2                 sub eax, edx
0041CACF: d1f8                 sar eax, 1
0041CAD1: 89874c030000         mov dword ptr [edi + 0x34c], eax
0041CAD7: 6829020000           push 0x229
0041CADC: e9c3060000           jmp 0x41d1a4
0041CAE1: e8e220ffff           call 0x40ebc8
0041CAE6: 845805               test byte ptr [eax + 5], bl
0041CAE9: 0f8513f7ffff         jne 0x41c202
0041CAEF: e8d420ffff           call 0x40ebc8
0041CAF4: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041CAFA: 0f8502f7ffff         jne 0x41c202
0041CB00: e8c320ffff           call 0x40ebc8
0041CB05: 845811               test byte ptr [eax + 0x11], bl
0041CB08: 0f85f4f6ffff         jne 0x41c202
0041CB0E: e8b520ffff           call 0x40ebc8
0041CB13: 845824               test byte ptr [eax + 0x24], bl
0041CB16: 0f85e6f6ffff         jne 0x41c202
0041CB1C: e8a720ffff           call 0x40ebc8
0041CB21: 845826               test byte ptr [eax + 0x26], bl
0041CB24: 0f85d8f6ffff         jne 0x41c202
0041CB2A: e926fcffff           jmp 0x41c755
0041CB2F: 8bb7f0040000         mov esi, dword ptr [edi + 0x4f0]
0041CB35: e8b7010100           call 0x42ccf1
0041CB3A: 56                   push esi
0041CB3B: 8bc8                 mov ecx, eax
0041CB3D: ff1564434a00         call dword ptr [0x4a4364]
0041CB43: 85c0                 test eax, eax
0041CB45: 741f                 je 0x41cb66
0041CB47: e87c20ffff           call 0x40ebc8
0041CB4C: 8a4824               mov cl, byte ptr [eax + 0x24]
0041CB4F: 0a4811               or cl, byte ptr [eax + 0x11]
0041CB52: 0a4805               or cl, byte ptr [eax + 5]
0041CB55: 84cb                 test bl, cl
0041CB57: 750d                 jne 0x41cb66
0041CB59: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041CB60: 0f8445060000         je 0x41d1ab
0041CB66: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041CB6C: 8bbff0040000         mov edi, dword ptr [edi + 0x4f0]
0041CB72: 8bc7                 mov eax, edi
0041CB74: 8bf3                 mov esi, ebx
0041CB76: e8b25d0000           call 0x42292d
0041CB7B: 85c0                 test eax, eax
0041CB7D: 7406                 je 0x41cb85
0041CB7F: 57                   push edi
0041CB80: e8825f0000           call 0x422b07
0041CB85: 8b45d0               mov eax, dword ptr [ebp - 0x30]
0041CB88: 8998f0470000         mov dword ptr [eax + 0x47f0], ebx
0041CB8E: e918060000           jmp 0x41d1ab
0041CB93: b959020000           mov ecx, 0x259
0041CB98: 3bc1                 cmp eax, ecx
0041CB9A: 0f8fbf040000         jg 0x41d05f
0041CBA0: 0f8433040000         je 0x41cfd9
0041CBA6: 83c1cf               add ecx, -0x31
0041CBA9: 3bc1                 cmp eax, ecx
0041CBAB: 0f8f4f030000         jg 0x41cf00
0041CBB1: 0f8419030000         je 0x41ced0
0041CBB7: 2de2010000           sub eax, 0x1e2
0041CBBC: 0f84e8020000         je 0x41ceaa
0041CBC2: 83e806               sub eax, 6
0041CBC5: 0f847b020000         je 0x41ce46
0041CBCB: 83e807               sub eax, 7
0041CBCE: 0f840ff6ffff         je 0x41c1e3
0041CBD4: 83e805               sub eax, 5
0041CBD7: 0f841c010000         je 0x41ccf9
0041CBDD: 83e833               sub eax, 0x33
0041CBE0: 0f85c5050000         jne 0x41d1ab
0041CBE6: e8dd1fffff           call 0x40ebc8
0041CBEB: 8498bc000000         test byte ptr [eax + 0xbc], bl
0041CBF1: 0f85e3000000         jne 0x41ccda
0041CBF7: e8cc1fffff           call 0x40ebc8
0041CBFC: 845825               test byte ptr [eax + 0x25], bl
0041CBFF: 0f85d5000000         jne 0x41ccda
0041CC05: e8be1fffff           call 0x40ebc8
0041CC0A: 8498bd000000         test byte ptr [eax + 0xbd], bl
0041CC10: 0f8594000000         jne 0x41ccaa
0041CC16: e8ad1fffff           call 0x40ebc8
0041CC1B: 845826               test byte ptr [eax + 0x26], bl
0041CC1E: 0f8586000000         jne 0x41ccaa
0041CC24: e89f1fffff           call 0x40ebc8
0041CC29: f6402502             test byte ptr [eax + 0x25], 2
0041CC2D: 7419                 je 0x41cc48
0041CC2F: 83bfb004000000       cmp dword ptr [edi + 0x4b0], 0
0041CC36: 7510                 jne 0x41cc48
0041CC38: 8d87a0040000         lea eax, [edi + 0x4a0]
0041CC3E: e8d6f20000           call 0x42bf19
0041CC43: e9a1000000           jmp 0x41cce9
0041CC48: e87b1fffff           call 0x40ebc8
0041CC4D: f6402602             test byte ptr [eax + 0x26], 2
0041CC51: 7424                 je 0x41cc77
0041CC53: 83bfb004000000       cmp dword ptr [edi + 0x4b0], 0
0041CC5A: 751b                 jne 0x41cc77
0041CC5C: 8d87a0040000         lea eax, [edi + 0x4a0]
0041CC62: e8b2f20000           call 0x42bf19
0041CC67: 8bbff4000000         mov edi, dword ptr [edi + 0xf4]
0041CC6D: e8e39affff           call 0x416755
0041CC72: e934050000           jmp 0x41d1ab
0041CC77: e84c1fffff           call 0x40ebc8
0041CC7C: 845806               test byte ptr [eax + 6], bl
0041CC7F: 7518                 jne 0x41cc99
0041CC81: e8421fffff           call 0x40ebc8
0041CC86: 84581f               test byte ptr [eax + 0x1f], bl
0041CC89: 750e                 jne 0x41cc99
0041CC8B: e8381fffff           call 0x40ebc8
0041CC90: 845814               test byte ptr [eax + 0x14], bl
0041CC93: 0f8412050000         je 0x41d1ab
0041CC99: 8d87a0040000         lea eax, [edi + 0x4a0]
0041CC9F: 8b4804               mov ecx, dword ptr [eax + 4]
0041CCA2: 89480c               mov dword ptr [eax + 0xc], ecx
0041CCA5: 894810               mov dword ptr [eax + 0x10], ecx
0041CCA8: eb25                 jmp 0x41cccf
0041CCAA: 8d8fa0040000         lea ecx, [edi + 0x4a0]
0041CCB0: 8b4104               mov eax, dword ptr [ecx + 4]
0041CCB3: 89410c               mov dword ptr [ecx + 0xc], eax
0041CCB6: 894110               mov dword ptr [ecx + 0x10], eax
0041CCB9: 8bbff4000000         mov edi, dword ptr [edi + 0xf4]
0041CCBF: e8919affff           call 0x416755
0041CCC4: 85c0                 test eax, eax
0041CCC6: 0f85df040000         jne 0x41d1ab
0041CCCC: 8b7dc8               mov edi, dword ptr [ebp - 0x38]
0041CCCF: 56                   push esi
0041CCD0: e800b30000           call 0x427fd5
0041CCD5: e9d1040000           jmp 0x41d1ab
0041CCDA: 8d87a0040000         lea eax, [edi + 0x4a0]
0041CCE0: 8b4804               mov ecx, dword ptr [eax + 4]
0041CCE3: 89480c               mov dword ptr [eax + 0xc], ecx
0041CCE6: 894810               mov dword ptr [eax + 0x10], ecx
0041CCE9: 8bbff4000000         mov edi, dword ptr [edi + 0xf4]
0041CCEF: e82a9affff           call 0x41671e
0041CCF4: e9b2040000           jmp 0x41d1ab
0041CCF9: 8bc6                 mov eax, esi
0041CCFB: e8b0be0000           call 0x428bb0
0041CD00: 6a00                 push 0
0041CD02: 8d4dd4               lea ecx, [ebp - 0x2c]
0041CD05: 8945cc               mov dword ptr [ebp - 0x34], eax
0041CD08: c745ec0f000000       mov dword ptr [ebp - 0x14], 0xf
0041CD0F: e861edfeff           call 0x40ba75
0041CD14: 895dfc               mov dword ptr [ebp - 4], ebx
0041CD17: 837dccff             cmp dword ptr [ebp - 0x34], -1
0041CD1B: 7444                 je 0x41cd61
0041CD1D: e8a61effff           call 0x40ebc8
0041CD22: 845805               test byte ptr [eax + 5], bl
0041CD25: 7514                 jne 0x41cd3b
0041CD27: e89c1effff           call 0x40ebc8
0041CD2C: 845811               test byte ptr [eax + 0x11], bl
0041CD2F: 750a                 jne 0x41cd3b
0041CD31: e8921effff           call 0x40ebc8
0041CD36: 845824               test byte ptr [eax + 0x24], bl
0041CD39: 7426                 je 0x41cd61
0041CD3B: 8b86f8470000         mov eax, dword ptr [esi + 0x47f8]
0041CD41: 8d4dd4               lea ecx, [ebp - 0x2c]
0041CD44: 51                   push ecx
0041CD45: 8b4dcc               mov ecx, dword ptr [ebp - 0x34]
0041CD48: 8945c4               mov dword ptr [ebp - 0x3c], eax
0041CD4B: e8c8f8feff           call 0x40c618
0041CD50: 85c0                 test eax, eax
0041CD52: 7471                 je 0x41cdc5
0041CD54: 8b75c4               mov esi, dword ptr [ebp - 0x3c]
0041CD57: e850f0feff           call 0x40bdac
0041CD5C: 8b75d0               mov esi, dword ptr [ebp - 0x30]
0041CD5F: eb64                 jmp 0x41cdc5
0041CD61: e8621effff           call 0x40ebc8
0041CD66: 845806               test byte ptr [eax + 6], bl
0041CD69: 7548                 jne 0x41cdb3
0041CD6B: e8581effff           call 0x40ebc8
0041CD70: 84581f               test byte ptr [eax + 0x1f], bl
0041CD73: 753e                 jne 0x41cdb3
0041CD75: 8b86f8470000         mov eax, dword ptr [esi + 0x47f8]
0041CD7B: f6401008             test byte ptr [eax + 0x10], 8
0041CD7F: 0f84b1000000         je 0x41ce36
0041CD85: 8d4dd4               lea ecx, [ebp - 0x2c]
0041CD88: e8cbf9feff           call 0x40c758
0041CD8D: 85c0                 test eax, eax
0041CD8F: 0f84a1000000         je 0x41ce36
0041CD95: e82e1effff           call 0x40ebc8
0041CD9A: 845805               test byte ptr [eax + 5], bl
0041CD9D: 7526                 jne 0x41cdc5
0041CD9F: e8241effff           call 0x40ebc8
0041CDA4: 845811               test byte ptr [eax + 0x11], bl
0041CDA7: 751c                 jne 0x41cdc5
0041CDA9: e81a1effff           call 0x40ebc8
0041CDAE: 845824               test byte ptr [eax + 0x24], bl
0041CDB1: eb10                 jmp 0x41cdc3
0041CDB3: 8b86f8470000         mov eax, dword ptr [esi + 0x47f8]
0041CDB9: 8d4dd4               lea ecx, [ebp - 0x2c]
0041CDBC: e897f9feff           call 0x40c758
0041CDC1: 85c0                 test eax, eax
0041CDC3: 7471                 je 0x41ce36
0041CDC5: 8b8fb4000000         mov ecx, dword ptr [edi + 0xb4]
0041CDCB: 8365c400             and dword ptr [ebp - 0x3c], 0
0041CDCF: 8b01                 mov eax, dword ptr [ecx]
0041CDD1: 8d55c4               lea edx, [ebp - 0x3c]
0041CDD4: 52                   push edx
0041CDD5: 8d55d4               lea edx, [ebp - 0x2c]
0041CDD8: 52                   push edx
0041CDD9: ff5064               call dword ptr [eax + 0x64]
0041CDDC: 85c0                 test eax, eax
0041CDDE: 7521                 jne 0x41ce01
0041CDE0: 837dec10             cmp dword ptr [ebp - 0x14], 0x10
0041CDE4: 8b45d8               mov eax, dword ptr [ebp - 0x28]
0041CDE7: 7303                 jae 0x41cdec
0041CDE9: 8d45d8               lea eax, [ebp - 0x28]
0041CDEC: 50                   push eax
0041CDED: 68f4c74800           push 0x48c7f4
0041CDF2: 8bdf                 mov ebx, edi
0041CDF4: e80aa30000           call 0x427103
0041CDF9: 8b75d0               mov esi, dword ptr [ebp - 0x30]
0041CDFC: 59                   pop ecx
0041CDFD: 33db                 xor ebx, ebx
0041CDFF: 59                   pop ecx
0041CE00: 43                   inc ebx
0041CE01: 8b4dc4               mov ecx, dword ptr [ebp - 0x3c]
0041CE04: 8bd6                 mov edx, esi
0041CE06: e829caffff           call 0x419834
0041CE0B: 8b86f8470000         mov eax, dword ptr [esi + 0x47f8]
0041CE11: 899ef0470000         mov dword ptr [esi + 0x47f0], ebx
0041CE17: f6401004             test byte ptr [eax + 0x10], 4
0041CE1B: 7411                 je 0x41ce2e
0041CE1D: 399fe0030000         cmp dword ptr [edi + 0x3e0], ebx
0041CE23: 7509                 jne 0x41ce2e
0041CE25: 6a00                 push 0
0041CE27: 6a67                 push 0x67
0041CE29: e8b2740000           call 0x4242e0
0041CE2E: 8b75d0               mov esi, dword ptr [ebp - 0x30]
0041CE31: e8d8c8ffff           call 0x41970e
0041CE36: 6a00                 push 0
0041CE38: 53                   push ebx
0041CE39: 8d4dd4               lea ecx, [ebp - 0x2c]
0041CE3C: e8e9ebfeff           call 0x40ba2a
0041CE41: e965030000           jmp 0x41d1ab
0041CE46: 8bb7f0040000         mov esi, dword ptr [edi + 0x4f0]
0041CE4C: e8a0fe0000           call 0x42ccf1
0041CE51: 56                   push esi
0041CE52: 8bc8                 mov ecx, eax
0041CE54: ff156c434a00         call dword ptr [0x4a436c]
0041CE5A: 85c0                 test eax, eax
0041CE5C: 7428                 je 0x41ce86
0041CE5E: 83bf0004000000       cmp dword ptr [edi + 0x400], 0
0041CE65: 7512                 jne 0x41ce79
0041CE67: e85c1dffff           call 0x40ebc8
0041CE6C: 8a4824               mov cl, byte ptr [eax + 0x24]
0041CE6F: 0a4811               or cl, byte ptr [eax + 0x11]
0041CE72: 0a4805               or cl, byte ptr [eax + 5]
0041CE75: 84cb                 test bl, cl
0041CE77: 750d                 jne 0x41ce86
0041CE79: f687040400000f       test byte ptr [edi + 0x404], 0xf
0041CE80: 0f8425030000         je 0x41d1ab
0041CE86: 8b97b8000000         mov edx, dword ptr [edi + 0xb8]
0041CE8C: 8bbff0040000         mov edi, dword ptr [edi + 0x4f0]
0041CE92: 6a03                 push 3
0041CE94: 8bc7                 mov eax, edi
0041CE96: 5e                   pop esi
0041CE97: e8915a0000           call 0x42292d
0041CE9C: 85c0                 test eax, eax
0041CE9E: 0f84e1fcffff         je 0x41cb85
0041CEA4: 57                   push edi
0041CEA5: e9d6fcffff           jmp 0x41cb80
0041CEAA: 8b87f0040000         mov eax, dword ptr [edi + 0x4f0]
0041CEB0: 8945cc               mov dword ptr [ebp - 0x34], eax
0041CEB3: e839fe0000           call 0x42ccf1
0041CEB8: ff75cc               push dword ptr [ebp - 0x34]
0041CEBB: 8bc8                 mov ecx, eax
0041CEBD: ff1568434a00         call dword ptr [0x4a4368]
0041CEC3: 85c0                 test eax, eax
0041CEC5: 0f8418f3ffff         je 0x41c1e3
0041CECB: e9ebf2ffff           jmp 0x41c1bb
0041CED0: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041CED5: 8b7018               mov esi, dword ptr [eax + 0x18]
0041CED8: 81c678010000         add esi, 0x178
0041CEDE: e80d340100           call 0x4302f0
0041CEE3: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041CEE8: 8b4018               mov eax, dword ptr [eax + 0x18]
0041CEEB: 83b87c01000000       cmp dword ptr [eax + 0x17c], 0
0041CEF2: 0f85b3020000         jne 0x41d1ab
0041CEF8: 8b45d0               mov eax, dword ptr [ebp - 0x30]
0041CEFB: e9cf000000           jmp 0x41cfcf
0041CF00: 2d29020000           sub eax, 0x229
0041CF05: 746f                 je 0x41cf76
0041CF07: 48                   dec eax
0041CF08: 0f84d5f2ffff         je 0x41c1e3
0041CF0E: 48                   dec eax
0041CF0F: 7432                 je 0x41cf43
0041CF11: 83e82d               sub eax, 0x2d
0041CF14: 0f8591020000         jne 0x41d1ab
0041CF1A: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041CF20: e8ed68ffff           call 0x413812
0041CF25: 85c0                 test eax, eax
0041CF27: 0f857e020000         jne 0x41d1ab
0041CF2D: 2187fc030000         and dword ptr [edi + 0x3fc], eax
0041CF33: 8d8f34040000         lea ecx, [edi + 0x434]
0041CF39: e8c4ef0000           call 0x42bf02
0041CF3E: e98a000000           jmp 0x41cfcd
0041CF43: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041CF48: 8b7018               mov esi, dword ptr [eax + 0x18]
0041CF4B: 81c678010000         add esi, 0x178
0041CF51: e89a330100           call 0x4302f0
0041CF56: a14ca94e00           mov eax, dword ptr [0x4ea94c]
0041CF5B: 8b4018               mov eax, dword ptr [eax + 0x18]
0041CF5E: 83b87c01000000       cmp dword ptr [eax + 0x17c], 0
0041CF65: 0f8540020000         jne 0x41d1ab
0041CF6B: 8b45d0               mov eax, dword ptr [ebp - 0x30]
0041CF6E: 8998f0470000         mov dword ptr [eax + 0x47f0], ebx
0041CF74: eb59                 jmp 0x41cfcf
0041CF76: ff1528034800         call dword ptr [0x480328]
0041CF7C: 2b8744030000         sub eax, dword ptr [edi + 0x344]
0041CF82: 3b874c030000         cmp eax, dword ptr [edi + 0x34c]
0041CF88: 732d                 jae 0x41cfb7
0041CF8A: e8391cffff           call 0x40ebc8
0041CF8F: 845805               test byte ptr [eax + 5], bl
0041CF92: 7523                 jne 0x41cfb7
0041CF94: e82f1cffff           call 0x40ebc8
0041CF99: 845811               test byte ptr [eax + 0x11], bl
0041CF9C: 7519                 jne 0x41cfb7
0041CF9E: e8251cffff           call 0x40ebc8
0041CFA3: 845824               test byte ptr [eax + 0x24], bl
0041CFA6: 750f                 jne 0x41cfb7
0041CFA8: e81b1cffff           call 0x40ebc8
0041CFAD: f6406402             test byte ptr [eax + 0x64], 2
0041CFB1: 0f84f4010000         je 0x41d1ab
0041CFB7: 83bff803000000       cmp dword ptr [edi + 0x3f8], 0
0041CFBE: 7407                 je 0x41cfc7
0041CFC0: 8bc7                 mov eax, edi
0041CFC2: e868bd0000           call 0x428d2f
0041CFC7: 899ef0470000         mov dword ptr [esi + 0x47f0], ebx
0041CFCD: 8bc6                 mov eax, esi
0041CFCF: e820c8ffff           call 0x4197f4
0041CFD4: e9d2010000           jmp 0x41d1ab
0041CFD9: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041CFDF: e82e68ffff           call 0x413812
0041CFE4: 85c0                 test eax, eax
0041CFE6: 0f85bf010000         jne 0x41d1ab
0041CFEC: e8d71bffff           call 0x40ebc8
0041CFF1: 845806               test byte ptr [eax + 6], bl
0041CFF4: 7536                 jne 0x41d02c
0041CFF6: e8cd1bffff           call 0x40ebc8
0041CFFB: 84581f               test byte ptr [eax + 0x1f], bl
0041CFFE: 752c                 jne 0x41d02c
0041D000: e8c31bffff           call 0x40ebc8
0041D005: 845814               test byte ptr [eax + 0x14], bl
0041D008: 7522                 jne 0x41d02c
0041D00A: e8b91bffff           call 0x40ebc8
0041D00F: 845805               test byte ptr [eax + 5], bl
0041D012: 7518                 jne 0x41d02c
0041D014: e8af1bffff           call 0x40ebc8
0041D019: 845824               test byte ptr [eax + 0x24], bl
0041D01C: 750e                 jne 0x41d02c
0041D01E: e8a51bffff           call 0x40ebc8
0041D023: 845811               test byte ptr [eax + 0x11], bl
0041D026: 0f847f010000         je 0x41d1ab
0041D02C: 8b8ff4000000         mov ecx, dword ptr [edi + 0xf4]
0041D032: 8b8160050000         mov eax, dword ptr [ecx + 0x560]
0041D038: 53                   push ebx
0041D039: 53                   push ebx
0041D03A: ff1485c04f4a00       call dword ptr [eax*4 + 0x4a4fc0]
0041D041: 8bb7f4000000         mov esi, dword ptr [edi + 0xf4]
0041D047: 53                   push ebx
0041D048: e82b99ffff           call 0x416978
0041D04D: 8b45d0               mov eax, dword ptr [ebp - 0x30]
0041D050: e89fc7ffff           call 0x4197f4
0041D055: 6858020000           push 0x258
0041D05A: e9edefffff           jmp 0x41c04c
0041D05F: b95f020000           mov ecx, 0x25f
0041D064: 3bc1                 cmp eax, ecx
0041D066: 0f8faf000000         jg 0x41d11b
0041D06C: 0f8486000000         je 0x41d0f8
0041D072: 2d5b020000           sub eax, 0x25b
0041D077: 743f                 je 0x41d0b8
0041D079: 48                   dec eax
0041D07A: 7422                 je 0x41d09e
0041D07C: 48                   dec eax
0041D07D: 7413                 je 0x41d092
0041D07F: 48                   dec eax
0041D080: 0f8525010000         jne 0x41d1ab
0041D086: 8bdf                 mov ebx, edi
0041D088: e86cebffff           call 0x41bbf9
0041D08D: e919010000           jmp 0x41d1ab
0041D092: 8bdf                 mov ebx, edi
0041D094: e840eaffff           call 0x41bad9
0041D099: e90d010000           jmp 0x41d1ab
0041D09E: 8bfa                 mov edi, edx
0041D0A0: 8bb7f8470000         mov esi, dword ptr [edi + 0x47f8]
0041D0A6: e89feafeff           call 0x40bb4a
0041D0AB: 899ff0470000         mov dword ptr [edi + 0x47f0], ebx
0041D0B1: 8bc7                 mov eax, edi
0041D0B3: e917ffffff           jmp 0x41cfcf
0041D0B8: 8db7f4000000         lea esi, [edi + 0xf4]
0041D0BE: 8b06                 mov eax, dword ptr [esi]
0041D0C0: e8039bffff           call 0x416bc8
0041D0C5: 85c0                 test eax, eax
0041D0C7: 7517                 jne 0x41d0e0
0041D0C9: 8d8f24040000         lea ecx, [edi + 0x424]
0041D0CF: e82eee0000           call 0x42bf02
0041D0D4: 8b36                 mov esi, dword ptr [esi]
0041D0D6: e8ad96ffff           call 0x416788
0041D0DB: e98bfeffff           jmp 0x41cf6b
0041D0E0: 8b45cc               mov eax, dword ptr [ebp - 0x34]
0041D0E3: 39580c               cmp dword ptr [eax + 0xc], ebx
0041D0E6: 0f85bf000000         jne 0x41d1ab
0041D0EC: 8b1e                 mov ebx, dword ptr [esi]
0041D0EE: e81c9bffff           call 0x416c0f
0041D0F3: e9b3000000           jmp 0x41d1ab
0041D0F8: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041D0FE: e80f67ffff           call 0x413812
0041D103: 85c0                 test eax, eax
0041D105: 0f85a0000000         jne 0x41d1ab
0041D10B: 8d8f24040000         lea ecx, [edi + 0x424]
0041D111: e8eced0000           call 0x42bf02
0041D116: e9acfeffff           jmp 0x41cfc7
0041D11B: 3d60020000           cmp eax, 0x260
0041D120: 7467                 je 0x41d189
0041D122: 3d61020000           cmp eax, 0x261
0041D127: 7452                 je 0x41d17b
0041D129: 3d8a020000           cmp eax, 0x28a
0041D12E: 7e7b                 jle 0x41d1ab
0041D130: 3d94020000           cmp eax, 0x294
0041D135: 7e2d                 jle 0x41d164
0041D137: 3d95020000           cmp eax, 0x295
0041D13C: 756d                 jne 0x41d1ab
0041D13E: 8b87f0040000         mov eax, dword ptr [edi + 0x4f0]
0041D144: 8945cc               mov dword ptr [ebp - 0x34], eax
0041D147: e8a5fb0000           call 0x42ccf1
0041D14C: ff75cc               push dword ptr [ebp - 0x34]
0041D14F: 8bc8                 mov ecx, eax
0041D151: ff1560434a00         call dword ptr [0x4a4360]
0041D157: 85c0                 test eax, eax
0041D159: 0f8484f0ffff         je 0x41c1e3
0041D15F: e960f0ffff           jmp 0x41c1c4
0041D164: e83ac6ffff           call 0x4197a3
0041D169: ff75cc               push dword ptr [ebp - 0x34]
0041D16C: 0fb7c0               movzx eax, ax
0041D16F: 56                   push esi
0041D170: 8bcf                 mov ecx, edi
0041D172: ff1485243a4a00       call dword ptr [eax*4 + 0x4a3a24]
0041D179: eb30                 jmp 0x41d1ab
0041D17B: ff75cc               push dword ptr [ebp - 0x34]
0041D17E: 8bc6                 mov eax, esi
0041D180: 8bcf                 mov ecx, edi
0041D182: e830aa0000           call 0x427bb7
0041D187: eb22                 jmp 0x41d1ab
0041D189: 8b97f4000000         mov edx, dword ptr [edi + 0xf4]
0041D18F: e87e66ffff           call 0x413812
0041D194: 85c0                 test eax, eax
0041D196: 7513                 jne 0x41d1ab
0041D198: 8bc6                 mov eax, esi
0041D19A: e855c6ffff           call 0x4197f4
0041D19F: 685f020000           push 0x25f
0041D1A4: 8bce                 mov ecx, esi
0041D1A6: e81ac6ffff           call 0x4197c5
0041D1AB: 33c0                 xor eax, eax
0041D1AD: e803920300           call 0x4563b5
0041D1B2: c20400               ret 4
