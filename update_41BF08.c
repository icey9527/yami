int __fastcall sub_41BF08(int a1, int a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // esi
  _DWORD *v8; // esi
  int v9; // ecx
  _BYTE *v10; // eax
  _BYTE *v11; // eax
  unsigned __int16 v12; // ax
  int v13; // edx
  bool v14; // cf
  _BYTE *v15; // eax
  int v16; // eax
  unsigned __int16 v17; // ax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // edi
  int v24; // eax
  int v25; // eax
  _DWORD *v26; // edx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  _DWORD *v31; // esi
  int v32; // esi
  int v33; // esi
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // esi
  int v40; // eax
  _DWORD *v41; // edi
  int v42; // ecx
  _DWORD *v43; // eax
  int v44; // esi
  _BYTE *v45; // eax
  int v46; // edi
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // ecx
  bool v54; // zf
  int v55; // ecx
  _DWORD *v56; // eax
  int v57; // eax
  int v58; // esi
  _BYTE *v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // edi
  unsigned __int16 v67; // ax
  int v69; // [esp-4h] [ebp-58h]
  int v70; // [esp+0h] [ebp-54h]
  int v71; // [esp+4h] [ebp-50h]
  _BYTE v72[8]; // [esp+10h] [ebp-44h] BYREF
  int v73; // [esp+18h] [ebp-3Ch] BYREF
  int v74; // [esp+1Ch] [ebp-38h]
  int v75; // [esp+20h] [ebp-34h] BYREF
  _DWORD *v76; // [esp+24h] [ebp-30h]
  char v77[4]; // [esp+28h] [ebp-2Ch] BYREF
  _DWORD v78[5]; // [esp+2Ch] [ebp-28h] BYREF
  unsigned int v79; // [esp+40h] [ebp-14h]
  int v80; // [esp+50h] [ebp-4h]

  v74 = a2; /*0x41bf1b*/
  v76 = a3; /*0x41bf1e*/
  v75 = a1; /*0x41bf21*/
  sub_41D1B5(a2, a3); /*0x41bf24*/
  v4 = *(_DWORD *)(a2 + 1200); /*0x41bf29*/
  if ( v4 > 0 ) /*0x41bf31*/
    *(_DWORD *)(a2 + 1200) = v4 - 1; /*0x41bf34*/
  v5 = *(_DWORD *)(a2 + 1220); /*0x41bf40*/
  if ( v5 > 0 ) /*0x41bf44*/
    *(_DWORD *)(a2 + 1220) = v5 - 1; /*0x41bf47*/
  v6 = *(_DWORD *)(a2 + 1240); /*0x41bf4f*/
  if ( v6 > 0 ) /*0x41bf53*/
    *(_DWORD *)(a2 + 1240) = v6 - 1; /*0x41bf56*/
  v7 = *(_DWORD *)(a2 + 184); /*0x41bf58*/
  sub_42336E(v7, 4); /*0x41bf66*/
  sub_42336E(v7, 4); /*0x41bf79*/
  sub_42336E(v7, 32); /*0x41bf8a*/
  sub_42336E(v7, 40); /*0x41bf9b*/
  sub_42336E(v7, 4); /*0x41bfac*/
  if ( sub_42801A() == 1 ) /*0x41bfbd*/
    return 0; /*0x41bfbd*/
  v8 = v76; /*0x41bfc3*/
  if ( sub_419851(v76) == 1 ) /*0x41bfce*/
    return 0; /*0x41bfce*/
  if ( !*(_DWORD *)(a2 + 1064) /*0x41c01e*/
    && !*(_DWORD *)(a2 + 1020)
    && ((*(_BYTE *)(sub_40EBC8() + 6) & 1) != 0
     || (*(_BYTE *)(sub_40EBC8() + 31) & 1) != 0
     || (*(_BYTE *)(sub_40EBC8() + 20) & 1) != 0)
    && (sub_413803() & (*(_DWORD *)(a2 + 1080) == 0)) != 0 )
  {
    funcs_418D99[*(_DWORD *)(v9 + 1376)](1, 1); /*0x41c028*/
    sub_4169BD(1); /*0x41c036*/
    *(_DWORD *)(a2 + 1020) = 1; /*0x41c03b*/
    ++*(_DWORD *)(a2 + 1080); /*0x41c041*/
    sub_4197C5(601); /*0x41c04f*/
    return 0; /*0x41c04f*/
  }
  if ( sub_428286(a2, v76) ) /*0x41c058*/
    return 0; /*0x41c05f*/
  if ( !*(_DWORD *)(a2 + 1080) /*0x41c0b7*/
    && sub_413803() == 1
    && !sub_413812()
    && !sub_416BC8()
    && (!*(_DWORD *)(a2 + 1088) && (*(_BYTE *)(sub_40EBC8() + 188) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 37) & 1) != 0)
    && sub_416139(*(_DWORD *)(a2 + 244)) )
  {
    sub_427FAC(v76); /*0x41c0c3*/
    return 0; /*0x41c0c8*/
  }
  if ( !*(_DWORD *)(a2 + 1072) ) /*0x41c0cd*/
  {
    v10 = (_BYTE *)sub_40EBC8(); /*0x41c0d6*/
    if ( ((v10[5] | (unsigned __int8)(v10[17] | v10[36])) & 1) != 0 && (*(_BYTE *)(a2 + 1028) & 3) != 0 ) /*0x41c0ef*/
      sub_41922E(a2); /*0x41c0f5*/
    v11 = (_BYTE *)sub_40EBC8(); /*0x41c0fa*/
    if ( ((v11[5] | (unsigned __int8)(v11[17] | v11[36])) & 1) != 0 && (*(_BYTE *)(a2 + 1032) & 0xF) != 0 ) /*0x41c115*/
    {
      *(_DWORD *)(a2 + 1032) = 0; /*0x41c117*/
      sub_413FE6(0); /*0x41c124*/
    }
  }
  v12 = sub_4197A3(); /*0x41c130*/
  if ( v12 > 0x1DCu ) /*0x41c13a*/
  {
    if ( v12 > 0x259u ) /*0x41cb9a*/
    {
      if ( v12 > 0x25Fu ) /*0x41d066*/
      {
        if ( v12 == 608 ) /*0x41d120*/
        {
          if ( !sub_413812() ) /*0x41d18f*/
          {
            sub_4197F4(); /*0x41d19a*/
            sub_4197C5(607); /*0x41d1a6*/
          }
        }
        else
        {
          if ( v12 == 609 ) /*0x41d127*/
          {
            sub_427BB7(v75); /*0x41d182*/
            return 0; /*0x41d187*/
          }
          if ( v12 > 0x28Au ) /*0x41d12e*/
          {
            if ( v12 <= 0x294u ) /*0x41d135*/
            {
              v67 = sub_4197A3(); /*0x41d164*/
              ((void (__thiscall *)(int, _DWORD *, int))dword_4A3A24[v67])(a2, v8, v75); /*0x41d172*/
              return 0; /*0x41d179*/
            }
            if ( v12 == 661 ) /*0x41d13c*/
            {
              v75 = *(_DWORD *)(a2 + 1264); /*0x41d144*/
              sub_42CCF1(); /*0x41d147*/
              if ( !funcs_42D7A8(v75) ) /*0x41d159*/
                goto LABEL_51; /*0x41d159*/
              goto LABEL_49; /*0x41d159*/
            }
          }
        }
        return 0; /*0x41d13c*/
      }
      if ( v12 != 607 ) /*0x41d06c*/
      {
        v63 = v12 - 603; /*0x41d072*/
        if ( v63 ) /*0x41d077*/
        {
          v64 = v63 - 1; /*0x41d079*/
          if ( v64 ) /*0x41d07a*/
          {
            v65 = v64 - 1; /*0x41d07c*/
            if ( v65 ) /*0x41d07d*/
            {
              if ( v65 == 1 ) /*0x41d080*/
                sub_41BBF9(); /*0x41d088*/
            }
            else
            {
              sub_41BAD9(); /*0x41d094*/
            }
            return 0; /*0x41d08d*/
          }
          v66 = v13; /*0x41d09e*/
          sub_40BB4A(); /*0x41d0a6*/
          *(_DWORD *)(v66 + 18416) = 1; /*0x41d0ab*/
          goto LABEL_282; /*0x41d0b3*/
        }
        if ( sub_416BC8() ) /*0x41d0c0*/
        {
          if ( *(_DWORD *)(v75 + 12) == 1 ) /*0x41d0e6*/
            sub_416C0F(); /*0x41d0ee*/
          return 0; /*0x41d0f3*/
        }
        sub_42BF02(a2 + 1060); /*0x41d0cf*/
        sub_416788(); /*0x41d0d6*/
LABEL_273:
        v76[4604] = 1; /*0x41cf6b*/
        goto LABEL_282; /*0x41cf74*/
      }
      if ( sub_413812() ) /*0x41d0fe*/
        return 0; /*0x41d105*/
      sub_42BF02(a2 + 1060); /*0x41d111*/
    }
    else
    {
      if ( v12 == 601 ) /*0x41cba0*/
      {
        if ( !sub_413812() /*0x41d026*/
          && ((*(_BYTE *)(sub_40EBC8() + 6) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 31) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 20) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0) )
        {
          funcs_41C305[*(_DWORD *)(*(_DWORD *)(a2 + 244) + 1376)](1, 1); /*0x41d03a*/
          sub_416978(1); /*0x41d048*/
          sub_4197F4(); /*0x41d050*/
          sub_4197C5(600); /*0x41d05a*/
        }
        return 0; /*0x41d05a*/
      }
      if ( v12 <= 0x228u ) /*0x41cbab*/
      {
        if ( v12 != 552 ) /*0x41cbb1*/
        {
          v47 = v12 - 482; /*0x41cbb7*/
          if ( !v47 ) /*0x41cbbc*/
          {
            v75 = *(_DWORD *)(a2 + 1264); /*0x41ceb0*/
            sub_42CCF1(); /*0x41ceb3*/
            if ( !off_4A4368(v75) ) /*0x41cec5*/
              goto LABEL_51; /*0x41cec5*/
            goto LABEL_48; /*0x41cec5*/
          }
          v48 = v47 - 6; /*0x41cbc2*/
          if ( !v48 ) /*0x41cbc5*/
          {
            v58 = *(_DWORD *)(a2 + 1264); /*0x41ce46*/
            sub_42CCF1(); /*0x41ce4c*/
            if ( off_4A436C(v58) ) /*0x41ce54*/
            {
              if ( *(_DWORD *)(a2 + 1024) /*0x41ce77*/
                || (v59 = (_BYTE *)sub_40EBC8(), ((v59[5] | (unsigned __int8)(v59[17] | v59[36])) & 1) == 0) )
              {
                if ( (*(_BYTE *)(a2 + 1028) & 0xF) == 0 ) /*0x41ce80*/
                  return 0; /*0x41ce80*/
              }
            }
            v46 = *(_DWORD *)(a2 + 1264); /*0x41ce8c*/
            if ( sub_42292D() ) /*0x41ce97*/
              goto LABEL_203; /*0x41ce9e*/
            goto LABEL_204; /*0x41ce9e*/
          }
          v49 = v48 - 7; /*0x41cbcb*/
          if ( !v49 ) /*0x41cbce*/
            goto LABEL_51; /*0x41cbce*/
          v50 = v49 - 5; /*0x41cbd4*/
          if ( v50 ) /*0x41cbd7*/
          {
            if ( v50 != 51 ) /*0x41cbe0*/
              return 0; /*0x41cbe0*/
            if ( (*(_BYTE *)(sub_40EBC8() + 188) & 1) == 0 && (*(_BYTE *)(sub_40EBC8() + 37) & 1) == 0 ) /*0x41cbff*/
            {
              if ( (*(_BYTE *)(sub_40EBC8() + 189) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 38) & 1) != 0 ) /*0x41cc1e*/
              {
                v52 = *(_DWORD *)(a2 + 1188); /*0x41ccb0*/
                *(_DWORD *)(a2 + 1196) = v52; /*0x41ccb3*/
                *(_DWORD *)(a2 + 1200) = v52; /*0x41ccb6*/
                if ( sub_416755() ) /*0x41ccbf*/
                  return 0; /*0x41ccc6*/
              }
              else
              {
                if ( (*(_BYTE *)(sub_40EBC8() + 37) & 2) != 0 && !*(_DWORD *)(a2 + 1200) ) /*0x41cc2f*/
                {
                  sub_42BF19(); /*0x41cc3e*/
LABEL_231:
                  sub_41671E(); /*0x41cce9*/
                  return 0; /*0x41ccf4*/
                }
                if ( (*(_BYTE *)(sub_40EBC8() + 38) & 2) != 0 && !*(_DWORD *)(a2 + 1200) ) /*0x41cc53*/
                {
                  sub_42BF19(); /*0x41cc62*/
                  sub_416755(); /*0x41cc6d*/
                  return 0; /*0x41cc72*/
                }
                if ( (*(_BYTE *)(sub_40EBC8() + 6) & 1) == 0 /*0x41cc93*/
                  && (*(_BYTE *)(sub_40EBC8() + 31) & 1) == 0
                  && (*(_BYTE *)(sub_40EBC8() + 20) & 1) == 0 )
                {
                  return 0; /*0x41cc93*/
                }
                v51 = *(_DWORD *)(a2 + 1188); /*0x41cc9f*/
                *(_DWORD *)(a2 + 1196) = v51; /*0x41cca2*/
                *(_DWORD *)(a2 + 1200) = v51; /*0x41cca5*/
              }
              sub_427FD5(v8); /*0x41ccd0*/
              return 0; /*0x41ccd5*/
            }
            v53 = *(_DWORD *)(a2 + 1188); /*0x41cce0*/
            *(_DWORD *)(a2 + 1196) = v53; /*0x41cce3*/
            *(_DWORD *)(a2 + 1200) = v53; /*0x41cce6*/
            goto LABEL_231; /*0x41cce6*/
          }
          v75 = sub_428BB0(); /*0x41cd05*/
          v79 = 15; /*0x41cd08*/
          std::string::_Eos(0); /*0x41cd0f*/
          v80 = 1; /*0x41cd14*/
          if ( v75 != -1 /*0x41cd39*/
            && ((*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0) )
          {
            v73 = v8[4606]; /*0x41cd48*/
            if ( sub_40C618(v77) ) /*0x41cd4b*/
            {
              sub_40BDAC(); /*0x41cd57*/
              v8 = v76; /*0x41cd5c*/
            }
            goto LABEL_247; /*0x41cd5f*/
          }
          if ( (*(_BYTE *)(sub_40EBC8() + 6) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 31) & 1) != 0 ) /*0x41cd73*/
          {
            v54 = sub_40C758(v77) == 0; /*0x41cdc1*/
          }
          else
          {
            if ( (*(_BYTE *)(v8[4606] + 16) & 8) == 0 || !sub_40C758(v77) ) /*0x41cd88*/
              goto LABEL_255; /*0x41cd8f*/
            if ( (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0 ) /*0x41cda7*/
              goto LABEL_247; /*0x41cda7*/
            v54 = (*(_BYTE *)(sub_40EBC8() + 36) & 1) == 0; /*0x41cdae*/
          }
          if ( !v54 ) /*0x41cdc3*/
          {
LABEL_247:
            v55 = *(_DWORD *)(a2 + 180); /*0x41cdc5*/
            v73 = 0; /*0x41cdcb*/
            if ( !(*(int (__thiscall **)(int, char *, int *))(*(_DWORD *)v55 + 100))(v55, v77, &v73) ) /*0x41cdd9*/
            {
              v56 = (_DWORD *)v78[0]; /*0x41cde4*/
              if ( v79 < 0x10 ) /*0x41cde7*/
                v56 = v78; /*0x41cde9*/
              sub_427103(&unk_48C7F4, v56); /*0x41cdf4*/
              v8 = v76; /*0x41cdf9*/
            }
            sub_419834(v73, v8); /*0x41ce06*/
            v57 = v8[4606]; /*0x41ce0b*/
            v8[4604] = 1; /*0x41ce11*/
            if ( (*(_BYTE *)(v57 + 16) & 4) != 0 && *(_DWORD *)(a2 + 992) == 1 ) /*0x41ce23*/
              sub_4242E0(103, 0); /*0x41ce29*/
            sub_41970E(); /*0x41ce31*/
          }
LABEL_255:
          std::string::_Tidy(1, 0); /*0x41ce36*/
          return 0; /*0x41ce41*/
        }
        sub_4302F0(); /*0x41cede*/
        if ( *(_DWORD *)(*(_DWORD *)(dword_4EA94C + 24) + 380) ) /*0x41ceeb*/
          return 0; /*0x41cef2*/
LABEL_282:
        sub_4197F4(); /*0x41cfcf*/
        return 0; /*0x41cfd4*/
      }
      v60 = v12 - 553; /*0x41cf00*/
      if ( v60 ) /*0x41cf05*/
      {
        v61 = v60 - 1; /*0x41cf07*/
        if ( !v61 ) /*0x41cf08*/
          goto LABEL_51; /*0x41cf08*/
        v62 = v61 - 1; /*0x41cf0e*/
        if ( v62 ) /*0x41cf0f*/
        {
          if ( v62 != 45 || sub_413812() ) /*0x41cf20*/
            return 0; /*0x41cf27*/
          *(_DWORD *)(a2 + 1020) = 0; /*0x41cf2d*/
          sub_42BF02(a2 + 1076); /*0x41cf39*/
          goto LABEL_282; /*0x41cf3e*/
        }
        sub_4302F0(); /*0x41cf51*/
        if ( *(_DWORD *)(*(_DWORD *)(dword_4EA94C + 24) + 380) ) /*0x41cf5e*/
          return 0; /*0x41cf65*/
        goto LABEL_273; /*0x41cf65*/
      }
      if ( timeGetTime() - *(_DWORD *)(a2 + 836) < *(_DWORD *)(a2 + 844) /*0x41cfb1*/
        && (*(_BYTE *)(sub_40EBC8() + 5) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 17) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 36) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 100) & 2) == 0 )
      {
        return 0; /*0x41cfb1*/
      }
      if ( *(_DWORD *)(a2 + 1016) ) /*0x41cfb7*/
        sub_428D2F(); /*0x41cfc2*/
    }
    v8[4604] = 1; /*0x41cfc7*/
    goto LABEL_282; /*0x41cfc7*/
  }
  if ( v12 == 476 ) /*0x41c140*/
  {
    v44 = *(_DWORD *)(a2 + 1264); /*0x41cb2f*/
    sub_42CCF1(); /*0x41cb35*/
    if ( off_4A4364(v44) ) /*0x41cb3d*/
    {
      v45 = (_BYTE *)sub_40EBC8(); /*0x41cb47*/
      if ( ((v45[5] | (unsigned __int8)(v45[17] | v45[36])) & 1) == 0 && (*(_BYTE *)(a2 + 1028) & 0xF) == 0 ) /*0x41cb60*/
        return 0; /*0x41cb60*/
    }
    v46 = *(_DWORD *)(a2 + 1264); /*0x41cb6c*/
    if ( sub_42292D() ) /*0x41cb76*/
LABEL_203:
      sub_422B07(v46); /*0x41cb7f*/
LABEL_204:
    v76[4604] = 1; /*0x41cb85*/
    return 0; /*0x41cb8e*/
  }
  if ( v12 > 0x16Du ) /*0x41c14b*/
  {
    if ( v12 <= 0x1AAu ) /*0x41c39f*/
    {
      if ( v12 < 0x1A8u ) /*0x41c3aa*/
      {
        if ( v12 != 381 ) /*0x41c3b5*/
        {
          if ( v12 <= 0x185u ) /*0x41c3bc*/
            return 0; /*0x41c3bc*/
          if ( v12 > 0x187u ) /*0x41c3c7*/
          {
            if ( v12 > 0x190u && (v12 <= 0x195u || v12 == 411) ) /*0x41c3e0*/
            {
              if ( *(_DWORD *)(v75 + 12) == 1 ) /*0x41c3ec*/
              {
                sub_40ED8B(); /*0x41c3ee*/
                sub_40F52C(); /*0x41c3f3*/
              }
              sub_41973D(); /*0x41c3fa*/
              if ( !sub_426894() ) /*0x41c405*/
                goto LABEL_51; /*0x41c40c*/
            }
            return 0; /*0x41c40c*/
          }
        }
LABEL_93:
        if ( *(_DWORD *)(v75 + 12) == 1 || (*(_BYTE *)(a2 + 1028) & 0xF) != 0 ) /*0x41c426*/
        {
          sub_40ED8B(); /*0x41c428*/
          sub_40F52C(); /*0x41c42d*/
        }
        sub_41973D(); /*0x41c434*/
        sub_41973D(); /*0x41c43b*/
        v25 = sub_40ED8B(); /*0x41c442*/
        if ( sub_40F4B6(v25) ) /*0x41c454*/
          return 0; /*0x41c45b*/
LABEL_97:
        v26 = v76; /*0x41c461*/
        v76[4601] += *(unsigned __int16 *)(v76[4601] + 2); /*0x41c472*/
        v26[4604] = 1; /*0x41c474*/
        return 0; /*0x41c47a*/
      }
      if ( (*(_BYTE *)(a2 + 1028) & 0xF) != 0 ) /*0x41c486*/
      {
        if ( sub_41BE0B() || *(_DWORD *)(sub_40CDA9() + 292) || (*(_BYTE *)(a2 + 1028) & 4) != 0 ) /*0x41c4b3*/
        {
          *(_DWORD *)(a2 + 1248) = 1; /*0x41c4f9*/
          v27 = sub_40EBC8(); /*0x41c4ff*/
          *(_BYTE *)(v27 + 5) |= 1u; /*0x41c504*/
          sub_415227(); /*0x41c50f*/
          v8 = v76; /*0x41c514*/
        }
        else if ( *(_DWORD *)(a2 + 1256) == 1 ) /*0x41c4bb*/
        {
          sub_428D85(a2, *(_DWORD *)(a2 + 996)); /*0x41c4c4*/
          sub_41922E(a2); /*0x41c4cd*/
          sub_42298A(*(_DWORD *)(a2 + 996)); /*0x41c4e1*/
          sub_422B24(*(_DWORD *)(a2 + 996)); /*0x41c4f2*/
        }
      }
      if ( (unsigned __int16)sub_4197A3() == 426 ) /*0x41c522*/
        *(_DWORD *)(a2 + 1248) = 1; /*0x41c524*/
      v28 = *(_DWORD *)(a2 + 244); /*0x41c52a*/
      *(_DWORD *)(a2 + 1256) = 0; /*0x41c532*/
      v29 = *(_DWORD *)(v28 + 23032); /*0x41c53e*/
      if ( v29 ) /*0x41c540*/
      {
        v30 = v29 - 1; /*0x41c546*/
        if ( v30 ) /*0x41c547*/
        {
          if ( v30 == 2 /*0x41c588*/
            && ((*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 189) & 1) != 0
             || (*(_BYTE *)(sub_40EBC8() + 38) & 1) != 0) )
          {
            sub_415B7B(); /*0x41c594*/
            v31 = *(_DWORD **)(v74 + 244); /*0x41c59c*/
            if ( v31[5758] == 3 ) /*0x41c5ab*/
            {
              v31[5758] = 1; /*0x41c5b1*/
              ((void (__stdcall *)(int, int))funcs_4133F3[v31[344]])(v70, v71); /*0x41c5bb*/
              v31[170] = 1; /*0x41c5c2*/
            }
          }
        }
        else if ( (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0 /*0x41c600*/
               || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
               || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
               || (*(_BYTE *)(sub_40EBC8() + 189) & 1) != 0
               || (*(_BYTE *)(sub_40EBC8() + 38) & 1) != 0 )
        {
          sub_415227(); /*0x41c634*/
        }
        else
        {
          sub_40CDA9(); /*0x41c602*/
          sub_4151D4((*(_DWORD *)(a2 + 1028) & 0xF) != 0, *(_DWORD *)(a2 + 244)); /*0x41c622*/
        }
        return 0; /*0x41c5c8*/
      }
      if ( !*(_DWORD *)(a2 + 836) ) /*0x41c63e*/
        *(_DWORD *)(a2 + 836) = timeGetTime(); /*0x41c64c*/
      if ( *(_DWORD *)(a2 + 1248) ) /*0x41c652*/
      {
        if ( (unsigned __int16)sub_4197A3() == 426 ) /*0x41c66a*/
        {
          sub_428B14(); /*0x41c66c*/
          goto LABEL_54; /*0x41c671*/
        }
        if ( (*(_BYTE *)(a2 + 1032) & 0xF) != 0 && (*(_BYTE *)(a2 + 1028) & 0xF) == 0 ) /*0x41c68a*/
        {
          sub_428B14(); /*0x41c690*/
          sub_42292D(); /*0x41c6a4*/
          v75 = *(_DWORD *)(*(_DWORD *)(a2 + 244) + 23036); /*0x41c6b7*/
          if ( v75 < 0 ) /*0x41c6ba*/
            v75 = 0; /*0x41c6bc*/
          v76[4601] += *(unsigned __int16 *)(v76[4601] + 2); /*0x41c6d1*/
          v32 = *(_DWORD *)(sub_40CDA9() + 272); /*0x41c6d8*/
          *(_DWORD *)(a2 + 844) = 4000 * *(_DWORD *)(sub_40CDA9() + 376) / 2 + v75 * (200 * v32 / 241); /*0x41c713*/
          sub_4197C5(553); /*0x41c71b*/
          return 0; /*0x41c71b*/
        }
        if ( (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0 /*0x41c753*/
          || (*(_BYTE *)(sub_40EBC8() + 189) & 1) != 0
          || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
          || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
          || (*(_BYTE *)(sub_40EBC8() + 38) & 1) != 0 )
        {
          sub_428B14(); /*0x41c765*/
          sub_42292D(); /*0x41c779*/
          if ( *(_DWORD *)(a2 + 1016) ) /*0x41c77e*/
            sub_428D2F(); /*0x41c78d*/
          goto LABEL_97; /*0x41c792*/
        }
LABEL_139:
        sub_41601B(); /*0x41c755*/
        return 0; /*0x41c760*/
      }
      if ( ((*(_BYTE *)(a2 + 1032) & 0xF) != 0 || *(_DWORD *)(sub_40CDA9() + 280)) /*0x41c7f2*/
        && *(_DWORD *)(a2 + 1016)
        && (*(_BYTE *)(sub_40EBC8() + 5) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 189) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 17) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 36) & 1) == 0
        && (*(_BYTE *)(sub_40EBC8() + 38) & 1) == 0 )
      {
        if ( *(_DWORD *)(a2 + 1012) ) /*0x41c7f6*/
        {
          if ( !*(_DWORD *)(sub_40CDA9() + 364) ) /*0x41c803*/
          {
            v33 = *(_DWORD *)(a2 + 1000); /*0x41c80b*/
LABEL_153:
            sub_42CCF1(); /*0x41c811*/
            *(_DWORD *)(a2 + 1248) = off_4A436C(v33) == 0; /*0x41c824*/
            return 0; /*0x41c82a*/
          }
        }
        else if ( !*(_DWORD *)(sub_40CDA9() + 364) ) /*0x41c834*/
        {
          v33 = *(_DWORD *)(a2 + 996); /*0x41c83c*/
          goto LABEL_153; /*0x41c842*/
        }
      }
      *(_DWORD *)(a2 + 1248) = 1; /*0x41c844*/
      return 0; /*0x41c84a*/
    }
    v34 = v12 - 430; /*0x41c84f*/
    if ( !v34 ) /*0x41c854*/
    {
      if ( (*(_BYTE *)(a2 + 1032) & 0xF) != 0 ) /*0x41ca9d*/
      {
        v8[4601] += *(unsigned __int16 *)(v8[4601] + 2); /*0x41caad*/
        *(_DWORD *)(a2 + 836) = timeGetTime(); /*0x41cab5*/
        *(_DWORD *)(a2 + 844) = 4000 * *(_DWORD *)(sub_40CDA9() + 376) / 2; /*0x41cad1*/
        sub_4197C5(553); /*0x41cadc*/
        return 0; /*0x41cadc*/
      }
      if ( (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0 /*0x41cb24*/
        || (*(_BYTE *)(sub_40EBC8() + 189) & 1) != 0
        || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
        || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
        || (*(_BYTE *)(sub_40EBC8() + 38) & 1) != 0 )
      {
        goto LABEL_54; /*0x41cb24*/
      }
      goto LABEL_139; /*0x41cb24*/
    }
    v35 = v34 - 2; /*0x41c85b*/
    if ( !v35 || (v36 = v35 - 3) == 0 ) /*0x41c865*/
    {
      if ( sub_413812() ) /*0x41ca79*/
        return 0; /*0x41ca80*/
      sub_42BF02(a2 + 1060); /*0x41ca8c*/
      goto LABEL_51; /*0x41ca91*/
    }
    if ( v36 != 26 ) /*0x41c86e*/
      return 0; /*0x41c86e*/
    v37 = *(_DWORD *)(a2 + 1252); /*0x41c874*/
    if ( !v37 ) /*0x41c87d*/
    {
      if ( !sub_416BC8() ) /*0x41ca50*/
      {
        sub_42BF02(a2 + 1060); /*0x41ca63*/
        *(_DWORD *)(a2 + 1252) = 1; /*0x41ca68*/
      }
      return 0; /*0x41ca6e*/
    }
    if ( v37 != 1 ) /*0x41c884*/
      return 0; /*0x41c884*/
    if ( (*(_BYTE *)(sub_40EBC8() + 42) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 188) & 1) != 0 ) /*0x41c89f*/
    {
      v38 = sub_416D2D(v72); /*0x41c8d3*/
    }
    else
    {
      if ( (*(_BYTE *)(sub_40EBC8() + 44) & 1) == 0 && (*(_BYTE *)(sub_40EBC8() + 189) & 1) == 0 ) /*0x41c8b6*/
      {
LABEL_171:
        v39 = *(_DWORD *)(dword_4EA94C + 24); /*0x41c8ec*/
        v69 = (*(int (__thiscall **)(int))(*(_DWORD *)v39 + 88))(v39); /*0x41c901*/
        v40 = (*(int (__thiscall **)(int))(*(_DWORD *)v39 + 84))(v39); /*0x41c906*/
        if ( sub_416B73(v40, v69) != -1 /*0x41c936*/
          && ((*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
           || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0) )
        {
          v79 = 15; /*0x41c941*/
          std::string::_Eos(0); /*0x41c948*/
          v80 = 0; /*0x41c950*/
          if ( (*(_BYTE *)(v74 + 1028) & 0xF) == 0 ) /*0x41c95d*/
            sub_4291A2("SSE001"); /*0x41c964*/
          sub_40CDA9(); /*0x41c974*/
          sub_416B02(v77); /*0x41c993*/
          v41 = (_DWORD *)v74; /*0x41c998*/
          v42 = *(_DWORD *)(v74 + 180); /*0x41c99b*/
          v75 = 0; /*0x41c9aa*/
          if ( !(*(int (__thiscall **)(int, char *, int *))(*(_DWORD *)v42 + 100))(v42, v77, &v75) ) /*0x41c9b0*/
          {
            v43 = (_DWORD *)v78[0]; /*0x41c9bb*/
            if ( v79 < 0x10 ) /*0x41c9be*/
              v43 = v78; /*0x41c9c0*/
            sub_427103(&unk_48C7CC, v43); /*0x41c9cb*/
          }
          sub_419834(v75, v76); /*0x41c9d8*/
          sub_4197C5(603); /*0x41c9e5*/
          if ( v41[248] == 1 && sub_4242E0(101, 0) == 1 ) /*0x41c9ff*/
            v41[261] = 1; /*0x41ca01*/
          sub_42BF02(v41 + 263); /*0x41ca0d*/
          sub_42BF02(v41 + 267); /*0x41ca18*/
          sub_42BF02(v41 + 271); /*0x41ca23*/
          ++v41[266]; /*0x41ca28*/
          if ( !*(_DWORD *)(sub_40CDA9() + 288) ) /*0x41ca33*/
            sub_41922E(v41); /*0x41ca3f*/
          std::string::_Tidy(1, 0); /*0x41ca45*/
        }
        return 0; /*0x41ca45*/
      }
      v38 = sub_416CD8(v72); /*0x41c8c2*/
    }
    if ( v38 ) /*0x41c8da*/
      sub_401884(*(_DWORD *)(dword_4EA94C + 24)); /*0x41c8e7*/
    goto LABEL_171; /*0x41c8e7*/
  }
  if ( v12 == 365 ) /*0x41c151*/
  {
    v23 = *(_DWORD *)(sub_40ED8B() + 4); /*0x41c352*/
    v24 = *(_DWORD *)(sub_41973D() + 992); /*0x41c35c*/
    switch ( v24 ) /*0x41c365*/
    {
      case -1: /*0x41c365*/
        v16 = *(_DWORD *)(v23 + 220) | *(_DWORD *)(v23 + 372); /*0x41c36d*/
        goto LABEL_53; /*0x41c373*/
      case 0: /*0x41c365*/
        v16 = *(_DWORD *)(v23 + 220); /*0x41c37c*/
        goto LABEL_53; /*0x41c382*/
      case 1: /*0x41c365*/
        v16 = *(_DWORD *)(v23 + 372); /*0x41c38f*/
LABEL_53:
        if ( v16 ) /*0x41c1fc*/
          return 0; /*0x41c1fc*/
        break;
    }
LABEL_54:
    v8[4601] += *(unsigned __int16 *)(v8[4601] + 2); /*0x41c202*/
    goto LABEL_51; /*0x41c212*/
  }
  if ( v12 > 0xE1u ) /*0x41c15e*/
  {
    v18 = v12 - 230; /*0x41c29d*/
    if ( !v18 ) /*0x41c2a2*/
    {
      v14 = timeGetTime() - *(_DWORD *)(a2 + 812) < *(_DWORD *)(a2 + 820); /*0x41c342*/
LABEL_47:
      if ( !v14 ) /*0x41c1b9*/
        goto LABEL_51; /*0x41c1b9*/
LABEL_48:
      if ( *(_DWORD *)(a2 + 1024) ) /*0x41c1bb*/
      {
LABEL_50:
        if ( (*(_BYTE *)(a2 + 1028) & 0xF) == 0 ) /*0x41c1dd*/
          return 0; /*0x41c1dd*/
LABEL_51:
        v8[4604] = 1; /*0x41c1e3*/
        return 0; /*0x41c1e9*/
      }
LABEL_49:
      v15 = (_BYTE *)sub_40EBC8(); /*0x41c1c4*/
      if ( ((v15[5] | (unsigned __int8)(v15[17] | v15[36])) & 1) != 0 ) /*0x41c1d4*/
        goto LABEL_51; /*0x41c1d4*/
      goto LABEL_50; /*0x41c1d4*/
    }
    v19 = v18 - 112; /*0x41c2a8*/
    if ( v19 ) /*0x41c2ab*/
    {
      v20 = v19 - 21; /*0x41c2b1*/
      if ( !v20 ) /*0x41c2b4*/
      {
        v22 = sub_40ED8B(); /*0x41c311*/
        if ( sub_40F4B6(v22) ) /*0x41c31f*/
          return 0; /*0x41c326*/
        sub_4271D3(); /*0x41c32c*/
        goto LABEL_51; /*0x41c331*/
      }
      if ( v20 == 1 ) /*0x41c2b7*/
      {
        v21 = sub_40ED8B(); /*0x41c2bd*/
        if ( !sub_40F4B6(v21) ) /*0x41c2cb*/
        {
          sub_4271D3(); /*0x41c2d8*/
          if ( *(_DWORD *)(sub_41973D() + 992) ) /*0x41c2e8*/
            funcs_41C305[*(_DWORD *)(*(_DWORD *)(v74 + 244) + 1376)](0, 0); /*0x41c305*/
          goto LABEL_51; /*0x41c30c*/
        }
      }
      return 0; /*0x41c2d2*/
    }
    goto LABEL_93; /*0x41c2ab*/
  }
  if ( v12 == 225 ) /*0x41c164*/
  {
    if ( (*(_BYTE *)(sub_40EBC8() + 5) & 1) != 0 /*0x41c268*/
      || (*(_BYTE *)(sub_40EBC8() + 17) & 1) != 0
      || (*(_BYTE *)(sub_40EBC8() + 36) & 1) != 0
      || (*(_BYTE *)(a2 + 1028) & 0xF) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(**(_DWORD **)(a2 + 180) + 36))( /*0x41c295*/
        *(_DWORD *)(a2 + 180),
        4,
        0,
        0);
      goto LABEL_51; /*0x41c298*/
    }
    if ( (*(_BYTE *)(sub_40EBC8() + 6) & 1) != 0 || (*(_BYTE *)(sub_40EBC8() + 31) & 1) != 0 ) /*0x41c27c*/
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(**(_DWORD **)(a2 + 180) + 36))(*(_DWORD *)(a2 + 180), 4, 0, 1); /*0x41c283*/
      goto LABEL_51; /*0x41c283*/
    }
  }
  else if ( v12 >= 0x44u ) /*0x41c16d*/
  {
    if ( v12 <= 0x5Bu ) /*0x41c176*/
    {
      v17 = sub_4197A3(); /*0x41c229*/
      ((void (__stdcall *)(_DWORD *, int))funcs_41C237[v17])(v8, v75); /*0x41c237*/
      return 0; /*0x41c23e*/
    }
    if ( v12 > 0x63u ) /*0x41c17f*/
    {
      if ( v12 <= 0x68u ) /*0x41c188*/
      {
        v8[4601] += *(unsigned __int16 *)(v8[4601] + 2); /*0x41c222*/
        return 0; /*0x41c224*/
      }
      if ( v12 != 216 ) /*0x41c193*/
      {
        if ( v12 == 218 ) /*0x41c19a*/
          goto LABEL_51; /*0x41c19a*/
        if ( v12 != 223 ) /*0x41c1a1*/
          return 0; /*0x41c1a1*/
        v14 = timeGetTime() - *(_DWORD *)(a2 + 824) < *(_DWORD *)(a2 + 828); /*0x41c1b3*/
        goto LABEL_47; /*0x41c1b3*/
      }
      v16 = sub_4249DD(a2, *(_DWORD *)(a2 + 984)); /*0x41c1f5*/
      goto LABEL_53; /*0x41c1f5*/
    }
  }
  return 0; /*0x41d1ad*/
}
