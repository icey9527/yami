int __thiscall sub_4041A0(int this)
{
  unsigned int v2; // esi
  int v3; // ecx
  unsigned int v4; // eax
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int result; // eax
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  _DWORD *v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  int v40; // edx
  int v41; // eax
  int v42; // eax
  int v43; // ebx
  int v44; // eax
  int v45; // ecx
  bool v46; // zf
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // edx
  int v51; // eax
  int v52; // esi
  int v53; // eax
  int v54; // ecx
  int v55; // [esp-4h] [ebp-3Ch]
  int v56; // [esp-4h] [ebp-3Ch]
  int v57; // [esp-4h] [ebp-3Ch]
  int v58; // [esp-4h] [ebp-3Ch]
  _DWORD v59[2]; // [esp+10h] [ebp-28h] BYREF
  RECT rcSrc2; // [esp+18h] [ebp-20h] BYREF
  char v61[16]; // [esp+28h] [ebp-10h] BYREF

  v2 = *(_DWORD *)(this + 8) & 0xFFFFFEFF; /*0x4041ac*/
  *(_DWORD *)(this + 8) = v2; /*0x4041b2*/
  v3 = dword_46F2E8; /*0x4041b5*/
  v4 = v2; /*0x4041bb*/
  if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x80000) != 0 ) /*0x4041c4*/
  {
    BYTE1(v4) = BYTE1(v2) | 1; /*0x4041c6*/
    *(_DWORD *)(this + 8) = v4; /*0x4041c9*/
    v3 = dword_46F2E8; /*0x4041cc*/
  }
  v5 = *(_DWORD *)(this + 8); /*0x4041d2*/
  v6 = *(_DWORD *)(v3 + 16); /*0x4041d5*/
  if ( (v5 & 0x1000) != 0 ) /*0x4041db*/
  {
    if ( (v6 & 0x1000201) == 0 ) /*0x4041e3*/
      goto LABEL_9; /*0x4041e3*/
    BYTE1(v5) &= ~0x10u; /*0x4041e5*/
  }
  else
  {
    if ( (v6 & 0x1000000) == 0 ) /*0x4041f0*/
      goto LABEL_9; /*0x4041f0*/
    BYTE1(v5) |= 0x10u; /*0x4041f2*/
  }
  *(_DWORD *)(this + 8) = v5; /*0x4041f5*/
LABEL_9:
  sub_40EB90(this); /*0x4041f8*/
  if ( sub_405E00(this) ) /*0x404201*/
    return 1; /*0x404201*/
  sub_402FD0(this); /*0x404210*/
  if ( sub_410600(this) && (*(_BYTE *)(dword_46F2E8 + 16) & 2) != 0 ) /*0x404229*/
  {
    *(_DWORD *)(this + 16) = 1; /*0x40422b*/
    v7 = sub_4110D0(); /*0x404232*/
    sub_411960(v7); /*0x404239*/
  }
  v8 = *(_DWORD *)(this + 16); /*0x40423e*/
  if ( v8 ) /*0x404243*/
  {
    v9 = v8 - 1; /*0x404249*/
    if ( v9 ) /*0x40424a*/
    {
      v10 = v9 - 1; /*0x40424c*/
      if ( v10 ) /*0x40424d*/
      {
        if ( v10 == 1 ) /*0x404250*/
        {
          v11 = sub_4110D0(); /*0x404256*/
          if ( sub_4120F0(v11) ) /*0x40425d*/
          {
            *(_DWORD *)(this + 16) = 0; /*0x40426b*/
            return 1; /*0x40427d*/
          }
        }
      }
      else if ( (*(_BYTE *)(dword_46F2E8 + 16) & 3) != 0 ) /*0x40428c*/
      {
        *(_DWORD *)(this + 16) = 3; /*0x404294*/
        sub_4110D0(); /*0x404297*/
        sub_4116C0(0); /*0x40429e*/
        return 1; /*0x4042af*/
      }
    }
    else
    {
      v13 = sub_4110D0(); /*0x4042b0*/
      if ( sub_4120F0(v13) ) /*0x4042b7*/
      {
        *(_DWORD *)(this + 16) = 2; /*0x4042c5*/
        return 1; /*0x4042d7*/
      }
    }
    return 1; /*0x404264*/
  }
  if ( sub_40C970(0) || sub_410230(this) ) /*0x4042eb*/
    return 1; /*0x4042f2*/
  v14 = *(_DWORD *)(this + 8); /*0x4042f8*/
  if ( (v14 & 1) != 0 && (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) != 0 ) /*0x404310*/
  {
    v15 = *(_DWORD *)(this + 3652); /*0x404312*/
    if ( v15 != 147 && v15 != 89 && v15 != 174 && (v15 < 0xCF || v15 > 0xDE) && (v15 < 0xDF || v15 > 0xEE) ) /*0x404345*/
    {
      sub_402510(0); /*0x40434b*/
      return 1; /*0x40435c*/
    }
  }
  if ( *(_DWORD *)(this + 12) ) /*0x40435d*/
  {
    if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) != 0 ) /*0x404367*/
    {
      v16 = *(_DWORD *)(this + 3652); /*0x404369*/
      if ( v16 != 147 && v16 != 89 && v16 != 174 && (v16 < 0xCF || v16 > 0xDE) && (v16 < 0xDF || v16 > 0xEE) ) /*0x40439c*/
      {
LABEL_182:
        sub_402920(0); /*0x404eae*/
        return 1; /*0x404ec3*/
      }
    }
  }
  switch ( *(_DWORD *)(this + 3652) ) /*0x4043d1*/
  {
    case 0x1A: /*0x4043d1*/
      if ( timeGetTime() - *(_DWORD *)(this + 234412) < *(_DWORD *)(this + 234416) ) /*0x404a75*/
        return 1; /*0x404a75*/
      goto LABEL_220; /*0x404a75*/
    case 0x4E: /*0x4043d1*/
      if ( timeGetTime() - *(_DWORD *)(this + 234420) < *(_DWORD *)(this + 234424) ) /*0x404ac6*/
        return 1; /*0x404ac6*/
      goto LABEL_220; /*0x404ac6*/
    case 0x54: /*0x4043d1*/
      goto LABEL_220;
    case 0x57: /*0x4043d1*/
      v46 = *(_DWORD *)(dword_46F458 + 84) == 0; /*0x405200*/
      goto LABEL_219; /*0x405200*/
    case 0x59: /*0x4043d1*/
      if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) == 0 && (v14 & 0x1111) == 0 ) /*0x404ae0*/
        return 1; /*0x404ae0*/
      goto LABEL_220; /*0x404ae0*/
    case 0x66: /*0x4043d1*/
      if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) == 0 ) /*0x404aee*/
        return 1; /*0x404aee*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x404afa*/
      v32 = sub_4110D0(); /*0x404b00*/
      sub_412F40(v32); /*0x404b07*/
      sub_4110D0(); /*0x404b0e*/
      sub_413580(0); /*0x404b15*/
      return 1; /*0x404b26*/
    case 0x67: /*0x4043d1*/
    case 0x68: /*0x4043d1*/
    case 0x6B: /*0x4043d1*/
      if ( (*(_DWORD *)(this + 8) & 1) != 0 ) /*0x4043da*/
        goto LABEL_49; /*0x4043da*/
      if ( (v14 & 0x10) != 0 ) /*0x4043df*/
        goto LABEL_62; /*0x4043df*/
      if ( (v14 & 0x1100) != 0 ) /*0x4043e8*/
      {
LABEL_49:
        if ( (v14 & 0x10) != 0 /*0x40441c*/
          || (sub_4166C0(), !sub_416910(12))
          || (*(_DWORD *)(this + 8) & 0x1000) != 0
          || (v17 = sub_4110D0(), sub_413CB0(v17)) )
        {
LABEL_62:
          v22 = sub_4110D0(); /*0x4044bc*/
          sub_413810(v22); /*0x4044c3*/
          *(_DWORD *)(this + 48) = 1; /*0x4044cd*/
          *(_DWORD *)(dword_46F2E8 + 16) |= 1u; /*0x4044da*/
          sub_4298E0(dword_46F458 + 116); /*0x4044e6*/
        }
        else if ( *(_DWORD *)(this + 52) ) /*0x404429*/
        {
          sub_402510(0); /*0x40444c*/
        }
        else
        {
          *(_DWORD *)(this + 52) = 1; /*0x404439*/
          sub_402510(0); /*0x40443c*/
          sub_40E9F0(0); /*0x404445*/
        }
      }
      *(_DWORD *)(this + 52) = 1; /*0x404456*/
      v18 = sub_4110D0(); /*0x404459*/
      v19 = sub_4135F0(v18); /*0x404460*/
      if ( v19 ) /*0x404468*/
      {
        v20 = v19 - 1; /*0x40446e*/
        if ( v20 ) /*0x40446f*/
        {
          if ( v20 != 2 ) /*0x404478*/
            return 1; /*0x404478*/
          sub_4166C0(); /*0x404480*/
          if ( sub_416910(13) || (v21 = *(_DWORD *)(this + 3652), v21 == 104) ) /*0x40449d*/
          {
            v23 = *(_DWORD *)(this + 3652); /*0x4044f0*/
            *(_DWORD *)(this + 3652) = 109; /*0x4044f6*/
            *(_DWORD *)(this + 3656) = v23; /*0x404500*/
            *(_DWORD *)(this + 234412) = timeGetTime(); /*0x40450c*/
            if ( *(_DWORD *)(this + 3652) == 104 ) /*0x40451a*/
              *(_DWORD *)(this + 234416) = 2600; /*0x40451d*/
            else
              *(_DWORD *)(this + 234416) = 1000 * *(_DWORD *)(sub_4166C0() + 268); /*0x40454c*/
            return 1; /*0x404529*/
          }
          else
          {
            *(_DWORD *)(this + 3656) = v21; /*0x4044a0*/
            *(_DWORD *)(this + 3652) = 102; /*0x4044a6*/
            return 1; /*0x4044b2*/
          }
        }
        else if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) != 0 ) /*0x404566*/
        {
          *(_DWORD *)(this + 48) = 1; /*0x404568*/
          v24 = sub_4110D0(); /*0x40456b*/
          sub_413810(v24); /*0x404572*/
          sub_4298E0(dword_46F458 + 116); /*0x404580*/
          return 1; /*0x404588*/
        }
        else
        {
          sub_4166C0(); /*0x404594*/
          if ( sub_416910(13) || *(_DWORD *)(this + 3652) == 104 ) /*0x4045ab*/
            v55 = 2; /*0x4045bb*/
          else
            v55 = *(_DWORD *)(sub_4166C0() + 264); /*0x4045b8*/
          sub_4110D0(); /*0x4045bd*/
          sub_413620(v55); /*0x4045c4*/
          sub_4298E0(dword_46F458 + 116); /*0x4045d2*/
          return 1; /*0x4045da*/
        }
      }
      if ( *(_DWORD *)(this + 48) ) /*0x4045e4*/
      {
        sub_4166C0(); /*0x4045f1*/
        if ( sub_416910(13) || *(_DWORD *)(this + 3652) == 104 ) /*0x40460c*/
        {
          sub_40E910(0, 0, 0, 0, 0, Class); /*0x404696*/
          sub_405390(this); /*0x40469d*/
          *(_DWORD *)(this + 3652) = 108; /*0x4046a2*/
          *(_DWORD *)(this + 234412) = timeGetTime(); /*0x4046b2*/
          if ( *(_DWORD *)(this + 3652) == 104 ) /*0x4046c0*/
          {
            *(_DWORD *)(this + 234416) = 2600; /*0x4046c2*/
            v26 = sub_4110D0(); /*0x4046cc*/
            sub_413CD0(v26); /*0x4046d3*/
            return 1; /*0x4046db*/
          }
          else
          {
            v27 = *(_DWORD *)(sub_4166C0() + 268) - 1; /*0x4046f0*/
            if ( v27 >= 0 ) /*0x4046f1*/
            {
              if ( v27 > 2 ) /*0x4046fa*/
                v27 = 2; /*0x4046fc*/
            }
            else
            {
              v27 = 0; /*0x4046f3*/
            }
            if ( *(_DWORD *)(this + 234404) ) /*0x404701*/
              *(_DWORD *)(this + 234416) = dword_45F40C[v27]; /*0x404712*/
            else
              *(_DWORD *)(this + 234416) = dword_45F418[v27]; /*0x404738*/
            v28 = sub_4110D0(); /*0x404718*/
            sub_413CD0(v28); /*0x40471f*/
            return 1; /*0x404727*/
          }
        }
        else
        {
          if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) != 0 ) /*0x404616*/
          {
            sub_40E910(0, 0, 0, 0, 0, Class); /*0x404629*/
            sub_40EA40(0); /*0x404632*/
            sub_405390(this); /*0x404639*/
            v25 = sub_4110D0(); /*0x40463e*/
            sub_413CD0(v25); /*0x404645*/
            sub_4110D0(); /*0x40464c*/
            sub_411FA0(0); /*0x404653*/
            *(_DWORD *)(this + 3636) = 1; /*0x404658*/
          }
          else
          {
            sub_4110D0(); /*0x40466c*/
            sub_411FA0(1); /*0x404673*/
          }
          return 1; /*0x404661*/
        }
      }
      sub_4166C0(); /*0x404759*/
      if ( !sub_416910(11) ) /*0x404760*/
      {
        sub_4166C0(); /*0x40476b*/
        if ( !sub_416910(13) && *(_DWORD *)(this + 3652) != 104 ) /*0x404782*/
        {
          *(_DWORD *)(this + 48) = 1; /*0x404784*/
          return 1; /*0x404793*/
        }
      }
      sub_4237E0(); /*0x404796*/
      if ( !sub_424320(0) ) /*0x40479d*/
      {
        *(_DWORD *)(this + 48) = 1; /*0x4047a6*/
        return 1; /*0x4047b5*/
      }
      if ( (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) != 0 ) /*0x4047be*/
      {
        *(_DWORD *)(this + 48) = 1; /*0x4047c5*/
        return 1; /*0x4047d7*/
      }
      return 1; /*0x4047be*/
    case 0x6C: /*0x4043d1*/
      if ( timeGetTime() - *(_DWORD *)(this + 234412) < *(_DWORD *)(this + 234416) /*0x405014*/
        && (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) == 0 )
      {
        return 1; /*0x405014*/
      }
      goto LABEL_220; /*0x405014*/
    case 0x6D: /*0x4043d1*/
      if ( timeGetTime() - *(_DWORD *)(this + 234412) < *(_DWORD *)(this + 234416) /*0x405040*/
        && (*(_DWORD *)(dword_46F2E8 + 16) & 0x201) == 0 )
      {
        return 1; /*0x405040*/
      }
      v48 = sub_4110D0(); /*0x405046*/
      sub_412F40(v48); /*0x40504d*/
      sub_4110D0(); /*0x405054*/
      sub_413580(0); /*0x40505b*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x405067*/
      return 1; /*0x405078*/
    case 0x70: /*0x4043d1*/
      sub_421600(0); /*0x405106*/
      if ( *(_DWORD *)(dword_46F0D8 + 12) ) /*0x405111*/
        return 1; /*0x405116*/
      sub_40F650(this); /*0x40511e*/
      return 1; /*0x40512f*/
    case 0x71: /*0x4043d1*/
      sub_421600(0); /*0x405138*/
      if ( *(_DWORD *)(dword_46F0D8 + 12) ) /*0x405142*/
        return 1; /*0x405147*/
      sub_40FA50(this); /*0x40514f*/
      return 1; /*0x405160*/
    case 0x74: /*0x4043d1*/
      sub_421600(0); /*0x405169*/
      if ( *(_DWORD *)(dword_46F0D8 + 12) ) /*0x405174*/
        return 1; /*0x405179*/
      if ( !sub_401AB0(aTitle, 1) ) /*0x405188*/
        sub_410CF0(this, &unk_45F508); /*0x405197*/
      sub_425FA0(0x9C48u, 0); /*0x4051ac*/
      sub_425FA0(3u, 0x400u); /*0x4051be*/
      return 1; /*0x4051cf*/
    case 0x75: /*0x4043d1*/
      if ( sub_425F70(dword_46F458) ) /*0x4051d6*/
        return 1; /*0x4051dd*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x4051e6*/
      return 1; /*0x4051f7*/
    case 0x7E: /*0x4043d1*/
      v59[0] = 0; /*0x4047f0*/
      sub_421600(v59); /*0x4047ff*/
      if ( !*(_DWORD *)(dword_46F0D8 + 12) ) /*0x40480a*/
      {
        if ( *(_DWORD *)(this + 56) ) /*0x404811*/
        {
          sub_4110D0(); /*0x40481a*/
          sub_411590(0); /*0x404821*/
        }
        *(_DWORD *)(this + 3636) = 1; /*0x404826*/
      }
      if ( !v59[0] || !*(_DWORD *)(this + 56) ) /*0x40483c*/
        return 1; /*0x404841*/
      rcSrc2 = *(RECT *)(dword_46F0D8 + 88); /*0x404851*/
      goto LABEL_107; /*0x404851*/
    case 0x82: /*0x4043d1*/
      v59[0] = 0; /*0x40488e*/
      sub_421600(v59); /*0x40489d*/
      rcSrc2 = *(RECT *)(dword_46F0D8 + 88); /*0x4048ad*/
      if ( !*(_DWORD *)(dword_46F0D8 + 12) ) /*0x4048c6*/
      {
        v29 = *(_DWORD *)(this + 3640); /*0x4048d3*/
        *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x4048d9*/
        *(_DWORD *)(this + 3636) = v29; /*0x4048e1*/
        sub_405390(this); /*0x4048e7*/
        if ( *(_DWORD *)(this + 3656) == 129 ) /*0x4048f6*/
        {
          sub_40A760(this); /*0x4048fa*/
        }
        else if ( *(_DWORD *)(sub_4110D0() + 1732) ) /*0x404906*/
        {
          sub_4110D0(); /*0x404915*/
          sub_411590(&rcSrc2); /*0x40491c*/
        }
      }
      if ( !v59[0] || !*(_DWORD *)(this + 56) ) /*0x40492d*/
        return 1; /*0x404932*/
      goto LABEL_107; /*0x404932*/
    case 0x87: /*0x4043d1*/
      v49 = sub_4110D0(); /*0x405079*/
      if ( !sub_4120F0(v49) ) /*0x405087*/
        return 1; /*0x405087*/
      v50 = *(_DWORD *)(this + 3640); /*0x405093*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x40509a*/
      *(_DWORD *)(this + 3636) = v50; /*0x4050a0*/
      return 1; /*0x4050b1*/
    case 0x88: /*0x4043d1*/
      v51 = sub_4110D0(); /*0x4050b2*/
      v52 = sub_4120F0(v51); /*0x4050c4*/
      v53 = sub_425F70(dword_46F458); /*0x4050c6*/
      if ( v52 != 1 || v53 ) /*0x4050d6*/
        return 1; /*0x4050d6*/
      v54 = *(_DWORD *)(this + 3640); /*0x4050e2*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 3656); /*0x4050e8*/
      result = 1; /*0x4050ee*/
      *(_DWORD *)(this + 3636) = v54; /*0x4050f1*/
      return result; /*0x4050fd*/
    case 0x93: /*0x4043d1*/
      v42 = *(_DWORD *)(dword_46F2E8 + 16); /*0x404d38*/
      if ( (v42 & 0x14) != 0 ) /*0x404d3d*/
      {
        sub_410BF0(*(_DWORD *)(this + 3660)); /*0x404d45*/
      }
      else if ( (v42 & 0x28) != 0 ) /*0x404d4e*/
      {
        sub_410C50(*(_DWORD *)(this + 3660)); /*0x404d56*/
      }
      v43 = sub_410AC0(*(_DWORD *)(dword_46F458 + 16), *(_DWORD *)(dword_46F458 + 20)); /*0x404d73*/
      if ( v43 != -1 ) /*0x404d78*/
      {
        if ( (*(_BYTE *)(dword_46F2E8 + 16) & 1) != 0 ) /*0x404d88*/
        {
          sub_4237E0(); /*0x404d9d*/
          sub_424050(8, aSse001, 0, 0, 0, 0); /*0x404da4*/
          v46 = *(_WORD *)(this + 71740) == 0; /*0x404da9*/
          *(_DWORD *)(this + 24) = 0; /*0x404db7*/
          if ( !v46 ) /*0x404dbe*/
          {
            qmemcpy((void *)(this + 94976), (const void *)(this + 71740), 0x5AC4u); /*0x404dcf*/
            sub_40F480(v61, this + 94976, 102); /*0x404dd9*/
            sub_425FA0(0x9C4Cu, 0); /*0x404deb*/
          }
          *(_DWORD *)(this + 3636) = 1; /*0x404df4*/
          sub_402E60(0); /*0x404dfe*/
          if ( (*(_BYTE *)(this + 8) & 1) != 0 ) /*0x404e07*/
          {
            sub_4166C0(); /*0x404e0b*/
            if ( !sub_416910(16) ) /*0x404e12*/
              sub_402510(0); /*0x404e1e*/
          }
          v44 = sub_410BD0(v43); /*0x404e2a*/
          sub_405C20(v44); /*0x404e32*/
          if ( sub_410BA0(v43) ) /*0x404e3e*/
          {
            v45 = *(_DWORD *)(this + 3636); /*0x404e51*/
            *(_DWORD *)(this + 3656) = *(_DWORD *)(this + 3652); /*0x404e58*/
            *(_DWORD *)(this + 3640) = v45; /*0x404e5e*/
            *(_DWORD *)(this + 3652) = 136; /*0x404e64*/
            *(_DWORD *)(this + 3636) = 0; /*0x404e6e*/
            return 1; /*0x404e83*/
          }
        }
        return 1; /*0x404e45*/
      }
      if ( (*(_BYTE *)(dword_46F2E8 + 16) & 1) == 0 ) /*0x404e8e*/
        return 1; /*0x404e8e*/
      if ( (*(_BYTE *)(this + 8) & 1) != 0 ) /*0x404e98*/
        sub_402510(0); /*0x404e9e*/
      if ( !*(_DWORD *)(this + 12) ) /*0x404ea3*/
        return 1; /*0x404ea8*/
      goto LABEL_182; /*0x404ea8*/
    case 0x9F: /*0x4043d1*/
      v56 = *(_DWORD *)(this + 234428); /*0x404b2d*/
      sub_4237E0(); /*0x404b2e*/
      if ( sub_424180(v56) && (*(_BYTE *)(dword_46F2E8 + 16) & 1) == 0 && (*(_DWORD *)(this + 8) & 0x1111) == 0 ) /*0x404b50*/
        return 1; /*0x404b50*/
      v33 = (_DWORD *)(80 * *(_DWORD *)(this + 234428) + this + 235496); /*0x404b62*/
      *v33 &= ~1u; /*0x404b73*/
      sub_40E780(*(_DWORD *)(this + 234428)); /*0x404b7e*/
      goto LABEL_220; /*0x404b83*/
    case 0xA2: /*0x4043d1*/
      v57 = *(_DWORD *)(this + 234428); /*0x404b8e*/
      sub_4237E0(); /*0x404b8f*/
      if ( sub_424320(v57) && (*(_BYTE *)(dword_46F2E8 + 16) & 1) == 0 && (*(_DWORD *)(this + 8) & 0x1111) == 0 ) /*0x404bb2*/
        return 1; /*0x404bb2*/
      sub_40EA40(*(_DWORD *)(this + 234428)); /*0x404bc1*/
      goto LABEL_220; /*0x404bc6*/
    case 0xAE: /*0x4043d1*/
      v34 = *(_DWORD *)(this + 3700); /*0x404bcb*/
      if ( v34 ) /*0x404bd4*/
      {
        if ( v34 != 1 ) /*0x404bdb*/
          return 1; /*0x404bdb*/
        v35 = *(_DWORD *)(dword_46F2E8 + 16); /*0x404be1*/
        if ( (v35 & 0x14) != 0 ) /*0x404be6*/
        {
          sub_4163C0(*(_DWORD *)(this + 3696)); /*0x404bee*/
        }
        else if ( (v35 & 0x28) != 0 ) /*0x404bf7*/
        {
          sub_416400(*(_DWORD *)(this + 3696)); /*0x404bff*/
        }
        v36 = sub_416270(*(_DWORD *)(dword_46F458 + 16), *(_DWORD *)(dword_46F458 + 20)); /*0x404c17*/
        v37 = *(_DWORD *)(dword_46F2E8 + 16); /*0x404c22*/
        if ( (v37 & 2) != 0 ) /*0x404c28*/
        {
          if ( (*(_BYTE *)(*(_DWORD *)(this + 3696) + 8) & 1) == 0 ) /*0x404c34*/
            return 1; /*0x404c34*/
          v58 = 0; /*0x404c3a*/
          goto LABEL_157; /*0x404c3c*/
        }
        if ( v36 != -1 && (v37 & 1) != 0 ) /*0x404c4a*/
        {
          v58 = v36; /*0x404c56*/
LABEL_157:
          *(_DWORD *)(this + 24) = 0; /*0x404c57*/
          *(_DWORD *)(this + 3636) = 1; /*0x404c5e*/
          v38 = sub_416360(v58); /*0x404c68*/
          v39 = sub_4053C0(v38); /*0x404c70*/
          sub_405C20(v39); /*0x404c78*/
          return 1; /*0x404c89*/
        }
        return 1; /*0x405211*/
      }
      sub_421600(0); /*0x404c92*/
      if ( *(_DWORD *)(dword_46F0D8 + 12) ) /*0x404c9d*/
        return 1; /*0x404ca2*/
      if ( (*(_DWORD *)(*(_DWORD *)(this + 3696) + 8) & 0x100000) != 0 ) /*0x404cb5*/
      {
        sub_4166C0(); /*0x404cb9*/
        if ( sub_416910(6) ) /*0x404cc0*/
        {
          if ( sub_416390(0, v59) && *(_DWORD *)(dword_46F458 + 88) ) /*0x404ce4*/
          {
            v40 = v59[1]; /*0x404cf1*/
            v41 = v59[0]; /*0x404cf5*/
            *(_DWORD *)(this + 3656) = *(_DWORD *)(this + 3652); /*0x404cf9*/
            *(_DWORD *)(this + 3652) = 117; /*0x404cff*/
            sub_425F00(v41, v40); /*0x404d11*/
          }
        }
      }
      sub_416460(*(_DWORD *)(this + 3696)); /*0x404d1c*/
      *(_DWORD *)(this + 3700) = 1; /*0x404d22*/
      return 1;
    case 0xB9: /*0x4043d1*/
      if ( sub_4069F0(0) ) /*0x404fd6*/
        return 1; /*0x404fdd*/
      sub_405390(this); /*0x404fe5*/
      goto LABEL_220; /*0x404fea*/
    case 0xBA: /*0x4043d1*/
      if ( sub_40AFA0(*(_DWORD *)(this + 3688)) ) /*0x404eca*/
        return 1; /*0x404ed1*/
      sub_40B130(this + 408); /*0x404ee4*/
      sub_405390(this); /*0x404eeb*/
      goto LABEL_220; /*0x404ef0*/
    case 0xBC: /*0x4043d1*/
    case 0xBD: /*0x4043d1*/
      v46 = sub_40B1D0(*(_DWORD *)(this + 3688)) == 0; /*0x404f00*/
      goto LABEL_219; /*0x404f02*/
    case 0xBF: /*0x4043d1*/
      v46 = sub_40B670(*(_DWORD *)(this + 3688)) == 0; /*0x404f12*/
      goto LABEL_219; /*0x404f14*/
    case 0xC9: /*0x4043d1*/
      v46 = sub_41FC20(*(_DWORD *)(this + 3692)) == 0; /*0x404f24*/
LABEL_219:
      if ( v46 ) /*0x405202*/
        goto LABEL_220; /*0x405202*/
      return 1; /*0x405202*/
    case 0xD1: /*0x4043d1*/
      sub_41D8F0(this); /*0x404f2d*/
      return 1; /*0x404f3e*/
    case 0xD4: /*0x4043d1*/
      sub_41E2E0(this); /*0x404f41*/
      return 1; /*0x404f52*/
    case 0xDE: /*0x4043d1*/
      sub_41F760(this); /*0x404f55*/
      return 1; /*0x404f66*/
    case 0xDF: /*0x4043d1*/
      sub_417C30(this); /*0x404f69*/
      return 1; /*0x404f7a*/
    case 0xE0: /*0x4043d1*/
      sub_417BB0(this); /*0x404f7d*/
      return 1; /*0x404f8e*/
    case 0xEF: /*0x4043d1*/
      sub_421600(0); /*0x404f97*/
      if ( *(_DWORD *)(*(_DWORD *)(this + 234572) + 12) ) /*0x404fa2*/
        return 1; /*0x404fa7*/
      v47 = *(_DWORD *)(this + 235252); /*0x404fb3*/
      *(_DWORD *)(this + 3652) = *(_DWORD *)(this + 235244); /*0x404fba*/
      *(_DWORD *)(this + 3636) = v47; /*0x404fc0*/
      return 1; /*0x404fd1*/
    case 0xF1: /*0x4043d1*/
      v59[0] = 0; /*0x404941*/
      sub_421600(v59); /*0x404950*/
      rcSrc2 = *(RECT *)(dword_46F0D8 + 88); /*0x404960*/
      if ( !*(_DWORD *)(dword_46F0D8 + 12) ) /*0x404979*/
      {
        sub_4101E0(this); /*0x404986*/
        *(_DWORD *)(this + 3636) = *(_DWORD *)(this + 3640); /*0x404991*/
        v30 = *(_DWORD *)(this + 3656); /*0x404997*/
        *(_DWORD *)(this + 3652) = v30; /*0x4049a2*/
        if ( v30 == 129 ) /*0x4049a8*/
        {
          sub_40A760(this); /*0x4049ac*/
        }
        else
        {
          sub_4110D0(); /*0x4049bb*/
          sub_411590(&rcSrc2); /*0x4049c2*/
        }
      }
      goto LABEL_122; /*0x4049b1*/
    case 0xF2: /*0x4043d1*/
      v59[0] = 0; /*0x4049d4*/
      sub_421600(v59); /*0x4049dc*/
      rcSrc2 = *(RECT *)(dword_46F0D8 + 88); /*0x4049ec*/
      if ( !*(_DWORD *)(dword_46F0D8 + 12) ) /*0x404a05*/
      {
        sub_4101E0(this); /*0x404a0e*/
        sub_4110D0(); /*0x404a18*/
        sub_411590(&rcSrc2); /*0x404a1f*/
        v31 = *(_DWORD *)(this + 3656); /*0x404a2a*/
        *(_DWORD *)(this + 3636) = *(_DWORD *)(this + 3640); /*0x404a30*/
        *(_DWORD *)(this + 3652) = v31; /*0x404a36*/
      }
LABEL_122:
      if ( !v59[0] || !*(_DWORD *)(this + 56) ) /*0x404a48*/
        return 1; /*0x404a4d*/
LABEL_107:
      sub_4110D0(); /*0x404871*/
      sub_411350(&rcSrc2, 0); /*0x404878*/
      return 1; /*0x404889*/
    case 0xF4: /*0x4043d1*/
      sub_40BE70(this); /*0x4047da*/
      return 1; /*0x4047eb*/
    case 0xF6: /*0x4043d1*/
      if ( timeGetTime() - *(_DWORD *)(this + 234412) < *(_DWORD *)(this + 234416) /*0x404aa5*/
        && (*(_BYTE *)(dword_46F2E8 + 16) & 1) == 0 )
      {
        return 1; /*0x404aa5*/
      }
LABEL_220:
      *(_DWORD *)(this + 3636) = 1; /*0x405204*/
      return 1; /*0x405204*/
    default:
      return 1;
  }
}
