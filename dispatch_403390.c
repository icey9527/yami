int __thiscall sub_403390(int this)
{
  int result; // eax
  int *v3; // eax
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int SystemMetrics; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // edi
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // [esp-4h] [ebp-7Ch]
  char v23; // [esp+0h] [ebp-78h]
  _DWORD v24[2]; // [esp+10h] [ebp-68h] BYREF
  _BYTE v25[16]; // [esp+18h] [ebp-60h] BYREF
  _BYTE v26[16]; // [esp+28h] [ebp-50h] BYREF
  _BYTE v27[16]; // [esp+38h] [ebp-40h] BYREF
  _BYTE v28[16]; // [esp+48h] [ebp-30h] BYREF
  _BYTE v29[16]; // [esp+58h] [ebp-20h] BYREF
  _BYTE v30[16]; // [esp+68h] [ebp-10h] BYREF

  if ( !*(_DWORD *)(this + 3636) ) /*0x40339b*/
    return 1; /*0x4033a6*/
  while ( 2 ) /*0x4033b5*/
  {
    v3 = *(int **)(this + 2824); /*0x4033b5*/
    v4 = *v3; /*0x4033c1*/
    *(_DWORD *)(this + 2832) = v3; /*0x4033c3*/
    *(_DWORD *)(this + 3652) = v4; /*0x4033cb*/
    switch ( v4 ) /*0x4033e8*/
    {
      case 2: /*0x4033e8*/
      case 11: /*0x4033e8*/
        goto LABEL_150;
      case 5: /*0x4033e8*/
      case 24: /*0x4033e8*/
      case 142: /*0x4033e8*/
      case 183: /*0x4033e8*/
      case 223: /*0x4033e8*/
      case 224: /*0x4033e8*/
      case 226: /*0x4033e8*/
      case 227: /*0x4033e8*/
        goto LABEL_145;
      case 10: /*0x4033e8*/
        v15 = sub_405420(this); /*0x4038ed*/
        sub_426000(v15 != 0); /*0x4038ff*/
        goto LABEL_145; /*0x403904*/
      case 20: /*0x4033e8*/
        switch ( sub_405420(this) ) /*0x403919*/
        {
          case 0: /*0x403919*/
          case 1: /*0x403919*/
            sub_4296D0(50); /*0x40392b*/
            break; /*0x403930*/
          case 2: /*0x403919*/
            sub_4296D0(30); /*0x403954*/
            break; /*0x403959*/
          case 3: /*0x403919*/
            sub_4296D0(20); /*0x403969*/
            break; /*0x40396e*/
          case 4: /*0x403919*/
            sub_4296D0(10); /*0x40397d*/
            break; /*0x403982*/
          case 5: /*0x403919*/
            sub_4296D0(5); /*0x403992*/
            break; /*0x403997*/
          default:
            goto LABEL_145;
        }
        goto LABEL_145;
      case 25: /*0x4033e8*/
        *(_DWORD *)(this + 372) = sub_405420(this); /*0x403e62*/
        goto LABEL_145; /*0x403e62*/
      case 75: /*0x4033e8*/
        sub_405EE0(this); /*0x403d66*/
        goto LABEL_145; /*0x403d6b*/
      case 76: /*0x4033e8*/
        *(_DWORD *)(this + 60) = 0; /*0x403d70*/
        goto LABEL_145; /*0x403d73*/
      case 77: /*0x4033e8*/
        sub_405390(this); /*0x4037d4*/
        *(_DWORD *)(this + 234420) = timeGetTime(); /*0x4037df*/
        goto LABEL_147; /*0x4037e5*/
      case 78: /*0x4033e8*/
        if ( (*(_BYTE *)(this + 8) & 0x11) == 0 ) /*0x4037ee*/
        {
          *(_DWORD *)(this + 234424) = sub_405420(this); /*0x4037fb*/
          *(_DWORD *)(this + 3636) = 0; /*0x403801*/
        }
        goto LABEL_145; /*0x403807*/
      case 79: /*0x4033e8*/
        if ( !sub_405B90(this) ) /*0x40380e*/
          goto LABEL_145; /*0x403815*/
        goto LABEL_147; /*0x403815*/
      case 80: /*0x4033e8*/
        sub_401A30(this); /*0x4038ab*/
        goto LABEL_145; /*0x4038b0*/
      case 81: /*0x4033e8*/
        if ( !sub_405420(this) ) /*0x403822*/
        {
          v22 = GetSystemMetrics(1) - 1; /*0x403833*/
          SystemMetrics = GetSystemMetrics(0); /*0x403835*/
          SetCursorPos(SystemMetrics - 1, v22); /*0x403839*/
        }
        goto LABEL_145; /*0x40383f*/
      case 82: /*0x4033e8*/
        sub_402620(this); /*0x40386e*/
        v13 = sub_405420(this); /*0x403875*/
        sub_402510(v13); /*0x40387d*/
        goto LABEL_145; /*0x403882*/
      case 83: /*0x4033e8*/
        v11 = sub_405420(this); /*0x403846*/
        sub_40FA80(v11); /*0x40384e*/
        goto LABEL_145; /*0x403853*/
      case 84: /*0x4033e8*/
        sub_405390(this); /*0x403e7e*/
        sub_42AE10(1u, 0, 0); /*0x403e86*/
        sub_42AE10(0x12u, 0x4Cu, 0); /*0x403e90*/
LABEL_150:
        *(_DWORD *)(this + 3636) = 0; /*0x403e98*/
        goto LABEL_151; /*0x403e98*/
      case 85: /*0x4033e8*/
        v12 = sub_405420(this); /*0x40385a*/
        sub_402920(v12); /*0x403862*/
        goto LABEL_145; /*0x403867*/
      case 86: /*0x4033e8*/
        if ( sub_414750() ) /*0x403887*/
        {
          v14 = sub_414750(); /*0x403894*/
          sub_414760(*(_DWORD *)(v14 + 4)); /*0x40389f*/
        }
        goto LABEL_145; /*0x4038a4*/
      case 87: /*0x4033e8*/
        *(_DWORD *)(this + 3636) = 0; /*0x4038b5*/
        *(_DWORD *)(dword_46F458 + 84) = 1; /*0x4038c3*/
        PostMessageA(*(HWND *)(dword_46F458 + 4), 0x40Eu, 0, 0); /*0x4038d4*/
        goto LABEL_145; /*0x4038da*/
      case 88: /*0x4033e8*/
        if ( (*(_BYTE *)(this + 8) & 0x11) == 0 ) /*0x4037c0*/
          sub_406830(this); /*0x4037c8*/
        goto LABEL_145; /*0x4037cd*/
      case 89: /*0x4033e8*/
        *(_DWORD *)(this + 3636) = 0; /*0x403766*/
        sub_4166C0(); /*0x40376c*/
        if ( sub_416910(13) || (*(_BYTE *)(this + 8) & 0x11) != 0 ) /*0x403780*/
        {
          if ( (*(_BYTE *)(this + 8) & 0x11) != 0 ) /*0x40378a*/
          {
            *(_DWORD *)(this + 3636) = 1; /*0x4037b1*/
          }
          else
          {
            *(_DWORD *)(this + 3652) = 26; /*0x40378c*/
            *(_DWORD *)(this + 234412) = timeGetTime(); /*0x40379c*/
            *(_DWORD *)(this + 234416) = 1000; /*0x4037a2*/
          }
        }
        goto LABEL_145; /*0x4037ac*/
      case 90: /*0x4033e8*/
        sub_426470(dword_46F458); /*0x4039a2*/
        goto LABEL_145; /*0x4039a7*/
      case 91: /*0x4033e8*/
        sub_4057A0(this); /*0x403415*/
        goto LABEL_145; /*0x40341a*/
      case 92: /*0x4033e8*/
        sub_405690(this); /*0x403409*/
        goto LABEL_145; /*0x40340e*/
      case 96: /*0x4033e8*/
        sub_405470(this); /*0x4033f1*/
        goto LABEL_145; /*0x4033f6*/
      case 97: /*0x4033e8*/
        sub_4058F0(this); /*0x4033fd*/
        goto LABEL_145; /*0x403402*/
      case 98: /*0x4033e8*/
        sub_40F230(v30, this + 48504, 100, 0); /*0x403d89*/
        *(_DWORD *)(this + 24) = 1; /*0x403d8e*/
        goto LABEL_145; /*0x403d91*/
      case 99: /*0x4033e8*/
        *(_DWORD *)(this + 24) = 0; /*0x403d96*/
        goto LABEL_145; /*0x403d99*/
      case 100: /*0x4033e8*/
        sub_406350(this); /*0x4038e1*/
        goto LABEL_145; /*0x4038e6*/
      case 101: /*0x4033e8*/
        sub_426400(dword_46F458); /*0x4039b2*/
        goto LABEL_145; /*0x4039b7*/
      case 103: /*0x4033e8*/
      case 104: /*0x4033e8*/
        sub_409860(this); /*0x40349a*/
        goto LABEL_147; /*0x40349f*/
      case 107: /*0x4033e8*/
        sub_405CD0(this); /*0x4034b2*/
        goto LABEL_147; /*0x4034b7*/
      case 118: /*0x4033e8*/
        sub_4064A0(this); /*0x40357e*/
        goto LABEL_145; /*0x403583*/
      case 119: /*0x4033e8*/
        sub_4065D0(this); /*0x40358a*/
        goto LABEL_145; /*0x40358f*/
      case 120: /*0x4033e8*/
      case 121: /*0x4033e8*/
        sub_4071B0(v4); /*0x40362b*/
        goto LABEL_145; /*0x403630*/
      case 122: /*0x4033e8*/
        sub_406A00(this); /*0x403596*/
        goto LABEL_145; /*0x40359b*/
      case 123: /*0x4033e8*/
        sub_40A370(this); /*0x4035ba*/
        goto LABEL_147; /*0x4035bf*/
      case 124: /*0x4033e8*/
        sub_4073C0(this); /*0x403637*/
        goto LABEL_145; /*0x40363c*/
      case 125: /*0x4033e8*/
        sub_407430(this); /*0x403643*/
        goto LABEL_145; /*0x403648*/
      case 126: /*0x4033e8*/
        sub_4075E0(this); /*0x40365b*/
        goto LABEL_145; /*0x403660*/
      case 127: /*0x4033e8*/
        sub_407AC0(this); /*0x403667*/
        goto LABEL_145; /*0x40366c*/
      case 128: /*0x4033e8*/
        sub_409BB0(this); /*0x4035a2*/
        goto LABEL_147; /*0x4035a7*/
      case 129: /*0x4033e8*/
        sub_40A210(this); /*0x4035ae*/
        goto LABEL_147; /*0x4035b3*/
      case 131: /*0x4033e8*/
        sub_40A900(this); /*0x4035d2*/
        goto LABEL_145; /*0x4035d7*/
      case 132: /*0x4033e8*/
        if ( *(_BYTE *)(this + 580) ) /*0x4035dc*/
        {
          sub_410120(1, 0, Class); /*0x4035f1*/
          sub_4110D0(); /*0x4035f7*/
          sub_4142D0(1); /*0x4035fe*/
        }
        goto LABEL_145; /*0x403603*/
      case 133: /*0x4033e8*/
        sub_40AAE0(this); /*0x40360a*/
        goto LABEL_145; /*0x40360f*/
      case 134: /*0x4033e8*/
        sub_410120(4, 0, Class); /*0x40361e*/
        goto LABEL_145; /*0x403623*/
      case 137: /*0x4033e8*/
        v7 = sub_408C00(0, 0, 0); /*0x403676*/
        v6 = this; /*0x40367d*/
        if ( !v7 ) /*0x40367f*/
          goto LABEL_146; /*0x40367f*/
        if ( sub_401AB0(this + 2856, 1) ) /*0x40368d*/
          goto LABEL_147; /*0x403694*/
        sub_410CF0(this, &unk_45F494, this + 40); /*0x4036a1*/
        goto LABEL_145; /*0x4036a9*/
      case 138: /*0x4033e8*/
        v8 = sub_408C00(0, 0, 0); /*0x4036b3*/
        v6 = this; /*0x4036ba*/
        if ( !v8 ) /*0x4036bc*/
          goto LABEL_146; /*0x4036bc*/
        sub_405390(this); /*0x4036c2*/
        sub_40FB40(this); /*0x4036c9*/
        if ( !sub_401AB0(this + 2856, 1) ) /*0x4036d8*/
          sub_410CF0(this, &unk_45F478, this + 40); /*0x4036ec*/
        goto LABEL_147; /*0x4036f4*/
      case 139: /*0x4033e8*/
        v9 = *(_DWORD *)(this + 4592); /*0x4036f9*/
        if ( v9 ) /*0x403701*/
        {
          if ( !sub_401AB0(1216 * v9 + this + 5732, 1) ) /*0x40372a*/
            sub_410CF0(this, &unk_45F444, -64 * *(_DWORD *)(this + 4592) + this + 100); /*0x403750*/
          sub_40FBC0(this); /*0x40375a*/
        }
        else
        {
          sub_410CF0(this, &unk_45F460, v23); /*0x403709*/
LABEL_145:
          v6 = this; /*0x403e68*/
LABEL_146:
          sub_405390(v6); /*0x403e6a*/
        }
LABEL_147:
        if ( *(_DWORD *)(this + 3636) ) /*0x403e6f*/
          continue; /*0x403e75*/
LABEL_151:
        result = 1; /*0x403e9e*/
        break; /*0x403ea7*/
      case 140: /*0x4033e8*/
        sub_4024C0(this); /*0x4034be*/
        if ( sub_408C00(0, 0, 0) ) /*0x4034c8*/
          sub_405C20(this + 2856); /*0x4034de*/
        goto LABEL_147; /*0x4034e3*/
      case 141: /*0x4033e8*/
        if ( sub_405A00(this) ) /*0x4034ea*/
          goto LABEL_147; /*0x4034f1*/
        sub_410CF0(this, &unk_45F4B0, v23); /*0x4034fd*/
        goto LABEL_145; /*0x403505*/
      case 143: /*0x4033e8*/
        v5 = sub_408C00(0, 0, 0); /*0x40350f*/
        v6 = this; /*0x403516*/
        if ( !v5 ) /*0x403518*/
          goto LABEL_146; /*0x403518*/
        sub_405390(this); /*0x40351e*/
        *(_DWORD *)(this + 4616) = *(_DWORD *)(this + 2824) - *(_DWORD *)(this + 2828); /*0x403531*/
        *(_DWORD *)(this + 4612) = sub_4053B0(this); /*0x403547*/
        sub_405C20(this + 2856); /*0x40354d*/
        goto LABEL_147; /*0x403552*/
      case 144: /*0x4033e8*/
        *(_DWORD *)(this + 2824) = *(_DWORD *)(this + 2828) /*0x403571*/
                                 + *(_DWORD *)(16 * *(_DWORD *)(this + 4612) + *(_DWORD *)(this + 3596));
        goto LABEL_147; /*0x403577*/
      case 145: /*0x4033e8*/
        sub_402620(this); /*0x403b30*/
        sub_402E60(1); /*0x403b38*/
        *(_DWORD *)(this + 4608) = *(_DWORD *)(this + 2824) - *(_DWORD *)(this + 2828); /*0x403b4d*/
        *(_DWORD *)(this + 4604) = sub_4053B0(this); /*0x403b58*/
        sub_40F230(v26, this + 71740, 1, 0); /*0x403b6e*/
        sub_40F230(v27, this + 48504, 100, 0); /*0x403b84*/
        *(_DWORD *)(this + 24) = 1; /*0x403b98*/
        memset((void *)(this + 3664), 0, 0x18u); /*0x403b9b*/
        v19 = *(_DWORD *)(this + 3660); /*0x403b9d*/
        *(_DWORD *)(this + 3664) = 0; /*0x403ba6*/
        *(_DWORD *)(this + 3672) = -1; /*0x403ba8*/
        *(_DWORD *)(this + 3676) = -1; /*0x403bae*/
        ((void (__thiscall *)(int))loc_4108C0)(v19); /*0x403bb4*/
        *(_DWORD *)(*(_DWORD *)(this + 3660) + 4) = 0; /*0x403bbf*/
        if ( *(_DWORD *)(sub_4110D0() + 1732) ) /*0x403bc7*/
          goto LABEL_110; /*0x403bcd*/
        sub_4110D0(); /*0x403bd0*/
        sub_4116C0(0); /*0x403bd7*/
        goto LABEL_145; /*0x403bdc*/
      case 146: /*0x4033e8*/
        sub_402620(this); /*0x403bf4*/
        sub_402E60(1); /*0x403bfc*/
        *(_DWORD *)(this + 4608) = *(_DWORD *)(this + 2824) - *(_DWORD *)(this + 2828); /*0x403c11*/
        *(_DWORD *)(this + 4604) = sub_4053B0(this); /*0x403c1c*/
        sub_40F230(v28, this + 71740, 101, 0); /*0x403c33*/
        sub_40F230(v29, this + 48504, 100, 0); /*0x403c49*/
        *(_DWORD *)(this + 24) = 1; /*0x403c5d*/
        memset((void *)(this + 3664), 0, 0x18u); /*0x403c60*/
        *(_DWORD *)(this + 3664) = 1; /*0x403c65*/
        *(_DWORD *)(this + 3672) = -1; /*0x403c67*/
        *(_DWORD *)(this + 3676) = -1; /*0x403c6d*/
        if ( *(_DWORD *)(sub_4110D0() + 1732) ) /*0x403c78*/
        {
          sub_4110D0(); /*0x403c81*/
          sub_411FA0(0); /*0x403c88*/
        }
        ((void (__thiscall *)(_DWORD))loc_4108C0)(*(_DWORD *)(this + 3660)); /*0x403c93*/
        *(_DWORD *)(*(_DWORD *)(this + 3660) + 4) = 1; /*0x403c9e*/
        goto LABEL_145; /*0x403ca1*/
      case 147: /*0x4033e8*/
        sub_410A50(*(_DWORD *)(this + 3660)); /*0x403cb8*/
        *(_DWORD *)(this + 3636) = 0; /*0x403cbf*/
        sub_405390(this); /*0x403cc5*/
        sub_4166C0(); /*0x403ccc*/
        if ( sub_416910(6) && *(_DWORD *)(dword_46F458 + 88) && sub_410CB0(0, v24) ) /*0x403cf3*/
          sub_425F00(v24[0], v24[1]); /*0x403d0c*/
        v21 = *(_DWORD *)(this + 3636); /*0x403d17*/
        *(_DWORD *)(this + 3656) = *(_DWORD *)(this + 3652); /*0x403d1d*/
        *(_DWORD *)(this + 3640) = v21; /*0x403d23*/
        *(_DWORD *)(this + 3652) = 136; /*0x403d29*/
        goto LABEL_147; /*0x403d33*/
      case 148: /*0x4033e8*/
        sub_407020(this); /*0x403ca8*/
        goto LABEL_145; /*0x403cad*/
      case 149: /*0x4033e8*/
        sub_405390(this); /*0x403d3a*/
        *(_DWORD *)(this + 2824) = *(_DWORD *)(this + 2828) /*0x403d59*/
                                 + *(_DWORD *)(16 * *(_DWORD *)(this + 4604) + *(_DWORD *)(this + 3596));
        goto LABEL_147; /*0x403d5f*/
      case 150: /*0x4033e8*/
        sub_40AA20(this); /*0x4034a6*/
        goto LABEL_145; /*0x4034ab*/
      case 151: /*0x4033e8*/
LABEL_110:
        v20 = sub_4110D0(); /*0x403be1*/
        sub_412F40(v20); /*0x403be8*/
        goto LABEL_145; /*0x403bed*/
      case 152: /*0x4033e8*/
        sub_402460(this); /*0x403421*/
        if ( sub_408ED0(this) ) /*0x403428*/
          goto LABEL_147; /*0x40342f*/
        sub_410CF0(this, &unk_45F4F0, v23); /*0x40343b*/
        goto LABEL_145; /*0x403443*/
      case 153: /*0x4033e8*/
        if ( sub_409490(this) ) /*0x40346c*/
          goto LABEL_147; /*0x403473*/
        sub_410CF0(this, &unk_45F4C8, v23); /*0x40347f*/
        goto LABEL_145; /*0x403487*/
      case 154: /*0x4033e8*/
        if ( sub_4091A0(this) ) /*0x40344a*/
          goto LABEL_147; /*0x403451*/
        sub_410CF0(this, &unk_45F4DC, v23); /*0x40345d*/
        goto LABEL_145; /*0x403465*/
      case 155: /*0x4033e8*/
        sub_4024B0(this); /*0x40348e*/
        goto LABEL_145; /*0x403493*/
      case 156: /*0x4033e8*/
        sub_40E3F0(this); /*0x4039be*/
        goto LABEL_145; /*0x4039c3*/
      case 157: /*0x4033e8*/
        sub_40E440(this); /*0x4039ca*/
        goto LABEL_145; /*0x4039cf*/
      case 158: /*0x4033e8*/
      case 159: /*0x4033e8*/
      case 160: /*0x4033e8*/
      case 168: /*0x4033e8*/
      case 169: /*0x4033e8*/
        sub_407D90(v4); /*0x4039e4*/
        goto LABEL_145; /*0x4039e9*/
      case 161: /*0x4033e8*/
      case 162: /*0x4033e8*/
      case 163: /*0x4033e8*/
      case 180: /*0x4033e8*/
      case 181: /*0x4033e8*/
        sub_408130(v4); /*0x4039f1*/
        goto LABEL_145; /*0x4039f6*/
      case 170: /*0x4033e8*/
      case 171: /*0x4033e8*/
        sub_40E530(v4); /*0x4039d7*/
        goto LABEL_145; /*0x4039dc*/
      case 172: /*0x4033e8*/
        sub_402620(this); /*0x4039fd*/
        sub_40F230(v25, this + 48504, 100, 0); /*0x403a13*/
        v16 = *(_DWORD *)(this + 3696); /*0x403a18*/
        *(_DWORD *)(this + 24) = 1; /*0x403a1e*/
        *(_DWORD *)(this + 3700) = 0; /*0x403a21*/
        ((void (__thiscall *)(int))loc_4160B0)(v16); /*0x403a27*/
        v17 = *(_DWORD *)(this + 3696); /*0x403a2c*/
        v18 = sub_405420(this); /*0x403a35*/
        ((void (__thiscall *)(int, int))loc_415FE0)(v17, v18); /*0x403a3d*/
        goto LABEL_145; /*0x403a42*/
      case 173: /*0x4033e8*/
        sub_416110(*(_DWORD *)(this + 3696)); /*0x403a65*/
        goto LABEL_145; /*0x403a6a*/
      case 174: /*0x4033e8*/
        sub_4075E0(this); /*0x403a89*/
        *(_DWORD *)(this + 3636) = 0; /*0x403a8e*/
        goto LABEL_145; /*0x403a94*/
      case 175: /*0x4033e8*/
        sub_406C40(this); /*0x403a71*/
        goto LABEL_145; /*0x403a76*/
      case 176: /*0x4033e8*/
        sub_406C90(this); /*0x403a7d*/
        goto LABEL_145; /*0x403a82*/
      case 177: /*0x4033e8*/
        sub_406D20(this); /*0x403a49*/
        goto LABEL_145; /*0x403a4e*/
      case 179: /*0x4033e8*/
        if ( sub_408C00(0, 0, 0) ) /*0x403a9e*/
          sub_416440(this + 2856); /*0x403ab8*/
        goto LABEL_145; /*0x403abd*/
      case 182: /*0x4033e8*/
        sub_405FB0(this); /*0x403da0*/
        goto LABEL_145; /*0x403da5*/
      case 184: /*0x4033e8*/
        if ( (*(_BYTE *)(this + 8) & 0x10) == 0 ) /*0x403dd2*/
        {
          sub_4296D0(8); /*0x403de3*/
          *(_DWORD *)(this + 3636) = 0; /*0x403de8*/
        }
        goto LABEL_145; /*0x403dee*/
      case 185: /*0x4033e8*/
        v6 = this; /*0x403e4a*/
        if ( (*(_BYTE *)(this + 8) & 0x10) != 0 ) /*0x403e4e*/
          goto LABEL_146; /*0x403e4e*/
        if ( !sub_4068F0(this) ) /*0x403e50*/
          goto LABEL_145; /*0x403e57*/
        goto LABEL_147; /*0x403e57*/
      case 186: /*0x4033e8*/
        sub_4060A0(this); /*0x403dac*/
        goto LABEL_147; /*0x403db1*/
      case 188: /*0x4033e8*/
        sub_407B50(this); /*0x403db8*/
        goto LABEL_145; /*0x403dbd*/
      case 189: /*0x4033e8*/
        sub_407C50(this); /*0x403dc4*/
        goto LABEL_145; /*0x403dc9*/
      case 190: /*0x4033e8*/
        sub_4061C0(this); /*0x403ac4*/
        goto LABEL_145; /*0x403ac9*/
      case 191: /*0x4033e8*/
      case 222: /*0x4033e8*/
        goto LABEL_153;
      case 192: /*0x4033e8*/
        sub_406220(this); /*0x403ad0*/
        goto LABEL_145; /*0x403ad5*/
      case 193: /*0x4033e8*/
        sub_4062B0(this); /*0x403adc*/
        goto LABEL_145; /*0x403ae1*/
      case 194: /*0x4033e8*/
        sub_406340(this); /*0x403ae8*/
        goto LABEL_145; /*0x403aed*/
      case 200: /*0x4033e8*/
        sub_40BB20(this); /*0x403af4*/
        goto LABEL_145; /*0x403af9*/
      case 201: /*0x4033e8*/
        sub_4110D0(); /*0x403ea9*/
        sub_4120C0(1); /*0x403eb0*/
LABEL_153:
        sub_405390(this); /*0x403eb5*/
        *(_DWORD *)(this + 3636) = 0; /*0x403ebc*/
        return 1; /*0x403ecb*/
      case 202: /*0x4033e8*/
        sub_40BB80(this); /*0x403b00*/
        goto LABEL_145; /*0x403b05*/
      case 203: /*0x4033e8*/
        sub_40BC40(this); /*0x403b0c*/
        goto LABEL_145; /*0x403b11*/
      case 204: /*0x4033e8*/
        sub_40BCF0(this); /*0x403b18*/
        goto LABEL_145; /*0x403b1d*/
      case 205: /*0x4033e8*/
        sub_40BDB0(this); /*0x403b24*/
        goto LABEL_145; /*0x403b29*/
      case 206: /*0x4033e8*/
        v6 = this; /*0x403e36*/
        if ( (*(_BYTE *)(this + 8) & 0x10) != 0 ) /*0x403e3a*/
          goto LABEL_146; /*0x403e3a*/
        if ( !sub_4067D0(this) ) /*0x403e3c*/
          goto LABEL_145; /*0x403e43*/
        goto LABEL_147; /*0x403e43*/
      case 207: /*0x4033e8*/
        sub_4182E0(0); /*0x403df3*/
        goto LABEL_145; /*0x403df8*/
      case 208: /*0x4033e8*/
        sub_419430(0); /*0x403dfd*/
        goto LABEL_145; /*0x403e02*/
      case 209: /*0x4033e8*/
        sub_41CEC0(this); /*0x403e06*/
        goto LABEL_145; /*0x403e0b*/
      case 210: /*0x4033e8*/
        sub_417920(0); /*0x403e10*/
        goto LABEL_145; /*0x403e15*/
      case 211: /*0x4033e8*/
        sub_41A240(0); /*0x403e1a*/
        goto LABEL_145; /*0x403e1f*/
      case 212: /*0x4033e8*/
        sub_41DD60(this); /*0x403e23*/
        goto LABEL_147; /*0x403e28*/
      case 225: /*0x4033e8*/
        sub_402620(this); /*0x403e2c*/
        goto LABEL_145; /*0x403e31*/
      case 239: /*0x4033e8*/
        goto LABEL_147;
      case 243: /*0x4033e8*/
        sub_40A5F0(this); /*0x4035c6*/
        goto LABEL_147; /*0x4035cb*/
      case 244: /*0x4033e8*/
        sub_407770(this); /*0x40364f*/
        goto LABEL_145; /*0x403654*/
      case 245: /*0x4033e8*/
        sub_406F40(this); /*0x403a55*/
        goto LABEL_145; /*0x403a5a*/
      default:
        sub_410CF0(this, &unk_45F424, *(_DWORD *)(this + 3652)); /*0x403ed9*/
        return 0; /*0x403ee1*/
    }
    return result; /*0x4033a3*/
  }
}
