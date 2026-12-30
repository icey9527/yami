int __thiscall sub_41D1B5(_DWORD *this, int a2, _DWORD *a3)
{
  _DWORD *v3; // eax
  int v4; // ecx
  _DWORD *v5; // edx
  int v6; // ecx
  int v7; // edx
  _DWORD *v8; // ecx
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  int v11; // edi
  _DWORD *v12; // esi
  int v13; // ebx
  _DWORD *v14; // eax
  int v15; // edi
  int v16; // esi
  int v17; // edi
  int v18; // eax
  int j; // esi
  size_t v20; // eax
  int v21; // ebx
  size_t v22; // eax
  int v23; // esi
  int v24; // edi
  int v25; // ecx
  _WORD **v26; // ebx
  int v27; // edi
  char *v28; // eax
  int v29; // ebx
  int v30; // esi
  int v31; // edi
  int v32; // edi
  char *v33; // eax
  int v34; // esi
  bool v35; // cf
  char *v36; // ecx
  int v37; // ebx
  _DWORD *v38; // esi
  _DWORD *v39; // edi
  BOOL v40; // esi
  BOOL v41; // esi
  _DWORD *v42; // edi
  BOOL v43; // eax
  bool v44; // zf
  int v45; // esi
  void *v46; // eax
  int v47; // ecx
  _WORD **v48; // ebx
  int v49; // ecx
  _DWORD *v50; // esi
  int v51; // ebx
  int v52; // eax
  char *v53; // ebx
  int v54; // edi
  int v55; // esi
  int v56; // ecx
  int v57; // eax
  int v58; // eax
  int v59; // edi
  int v60; // ebx
  int v61; // eax
  int v62; // eax
  char v63; // di
  int v64; // ebx
  int v65; // eax
  char v66; // di
  int v67; // eax
  int v68; // edi
  int v69; // esi
  int v70; // edi
  int v71; // edi
  int v72; // edi
  int v73; // edi
  int v74; // edi
  int v75; // edi
  int v76; // edi
  int v77; // edi
  _DWORD *v78; // esi
  int v79; // eax
  int v80; // ecx
  int v81; // eax
  int v82; // ecx
  int v83; // edx
  int v84; // eax
  _DWORD *v85; // eax
  int v86; // edx
  int v87; // edi
  int v88; // esi
  int v89; // eax
  _DWORD *v90; // esi
  int v91; // esi
  int v92; // eax
  _DWORD *v93; // ebx
  int v94; // ecx
  int v95; // edx
  int v96; // ecx
  int v97; // ecx
  int v98; // eax
  int v99; // edi
  int v100; // eax
  _DWORD *v101; // ebx
  int v102; // ecx
  int v103; // edx
  int v104; // ecx
  int v105; // eax
  int v106; // edi
  int v107; // esi
  int v108; // ecx
  int v109; // edi
  int v110; // ecx
  int v111; // eax
  int v112; // edx
  rsize_t v113; // ecx
  int v114; // esi
  int v115; // esi
  int v116; // edi
  _WORD **v117; // ebx
  int v118; // esi
  int v119; // esi
  _DWORD *v120; // esi
  int v121; // ecx
  int v122; // eax
  int v123; // ecx
  int v124; // edx
  int v125; // eax
  _DWORD *v126; // eax
  int v127; // eax
  int v128; // eax
  _WORD **v129; // ebx
  int v130; // ecx
  int v131; // edx
  int v132; // ecx
  _DWORD *v133; // eax
  int v134; // edx
  _WORD **v135; // ebx
  char *p_Source; // esi
  void *v137; // eax
  int v138; // ecx
  int v139; // edx
  int v140; // ecx
  _DWORD *v141; // eax
  int v142; // edx
  int v143; // edi
  int v144; // edi
  int v145; // edi
  int v146; // edi
  int v147; // eax
  int v148; // edx
  int v149; // edi
  int v150; // ecx
  int v151; // eax
  int v152; // edx
  int v153; // ecx
  int v154; // eax
  int v155; // edx
  int v156; // edi
  int v157; // edi
  int v158; // ecx
  int v159; // ecx
  int v160; // edi
  int v161; // edi
  int v162; // edi
  int v163; // edi
  int v164; // edi
  int v165; // edi
  int v166; // edi
  _DWORD *v167; // esi
  int v168; // edi
  int v169; // eax
  int v170; // edx
  _WORD **v171; // ebx
  char *v172; // eax
  int v173; // edi
  int v174; // edi
  int v175; // edi
  _WORD **v176; // ebx
  char *v177; // eax
  int v178; // eax
  _WORD **v179; // ebx
  int v180; // ebx
  char *v181; // eax
  char *v182; // eax
  char *v183; // eax
  _WORD **v184; // ebx
  char *v185; // eax
  _WORD **v186; // ebx
  char *v187; // eax
  int v188; // edi
  _DWORD *v189; // esi
  int v190; // edi
  int v191; // esi
  int v192; // esi
  int v193; // esi
  int v194; // edi
  int v195; // edi
  int v196; // edi
  int v197; // edi
  DWORD Time; // eax
  int v199; // edi
  int v200; // edx
  int v201; // eax
  int v202; // edi
  int v203; // eax
  int v204; // edi
  _WORD *v205; // esi
  int v206; // ecx
  int v207; // esi
  int v208; // ecx
  int v209; // ecx
  int v210; // esi
  int v211; // ecx
  int v212; // eax
  _DWORD *v213; // edi
  int v214; // eax
  int v215; // edi
  void *v216; // esi
  int v217; // ecx
  int v218; // esi
  int v219; // edi
  int v220; // edi
  int v221; // esi
  _DWORD *v222; // esi
  int v223; // edi
  _DWORD *v224; // esi
  _DWORD *v225; // esi
  unsigned __int16 v226; // ax
  int v227; // edx
  int v228; // ecx
  unsigned __int16 v229; // ax
  int v230; // edx
  int v231; // ecx
  unsigned __int16 v232; // ax
  int v233; // edx
  int v234; // ecx
  _BYTE *v235; // esi
  unsigned __int16 v236; // ax
  int v237; // edx
  unsigned __int16 v238; // ax
  int v239; // edx
  int v240; // edx
  int v241; // ecx
  unsigned __int16 v242; // ax
  int v244; // [esp-18h] [ebp-970h]
  int v245; // [esp-18h] [ebp-970h]
  char v246; // [esp-14h] [ebp-96Ch]
  int v247; // [esp-14h] [ebp-96Ch]
  int v248; // [esp-14h] [ebp-96Ch]
  int v249; // [esp-14h] [ebp-96Ch]
  int v250; // [esp-14h] [ebp-96Ch]
  int v251; // [esp-14h] [ebp-96Ch]
  int v252; // [esp-14h] [ebp-96Ch]
  rsize_t v253; // [esp-10h] [ebp-968h]
  int v254; // [esp-10h] [ebp-968h]
  int v255; // [esp-10h] [ebp-968h]
  int v256; // [esp-10h] [ebp-968h]
  int v257; // [esp-10h] [ebp-968h]
  rsize_t v258; // [esp-Ch] [ebp-964h]
  int v259; // [esp-Ch] [ebp-964h]
  int v260; // [esp-Ch] [ebp-964h]
  int v261; // [esp-Ch] [ebp-964h]
  int v262; // [esp-Ch] [ebp-964h]
  int v263; // [esp-Ch] [ebp-964h]
  int v264; // [esp-Ch] [ebp-964h]
  int v265; // [esp-Ch] [ebp-964h]
  int v266; // [esp-8h] [ebp-960h]
  int v267; // [esp-8h] [ebp-960h]
  int v268; // [esp-8h] [ebp-960h]
  int v269; // [esp-8h] [ebp-960h]
  int v270; // [esp-8h] [ebp-960h]
  int v271; // [esp-8h] [ebp-960h]
  int v272; // [esp-8h] [ebp-960h]
  int v273; // [esp-8h] [ebp-960h]
  int v274; // [esp-8h] [ebp-960h]
  int v275; // [esp-8h] [ebp-960h]
  int v276; // [esp-8h] [ebp-960h]
  int *v277; // [esp-8h] [ebp-960h]
  int v278; // [esp-4h] [ebp-95Ch]
  char *v279; // [esp-4h] [ebp-95Ch]
  int v280; // [esp-4h] [ebp-95Ch]
  int v281; // [esp-4h] [ebp-95Ch]
  int v282; // [esp-4h] [ebp-95Ch]
  int v283; // [esp-4h] [ebp-95Ch]
  int v284; // [esp-4h] [ebp-95Ch]
  int v285; // [esp-4h] [ebp-95Ch]
  int v286; // [esp-4h] [ebp-95Ch]
  int v287; // [esp-4h] [ebp-95Ch]
  int v288; // [esp-4h] [ebp-95Ch]
  int v289; // [esp-4h] [ebp-95Ch]
  int v290; // [esp-4h] [ebp-95Ch]
  int v291; // [esp-4h] [ebp-95Ch]
  int v292; // [esp-4h] [ebp-95Ch]
  int *v293; // [esp-4h] [ebp-95Ch]
  int v294; // [esp+0h] [ebp-958h]
  int v295; // [esp+4h] [ebp-954h]
  _BYTE v296[128]; // [esp+10h] [ebp-948h] BYREF
  int v297[2]; // [esp+A8h] [ebp-8B0h] BYREF
  int v298[2]; // [esp+C4h] [ebp-894h] BYREF
  _DWORD v299[4]; // [esp+E8h] [ebp-870h] BYREF
  char v300; // [esp+108h] [ebp-850h] BYREF
  int v301; // [esp+128h] [ebp-830h]
  int v302; // [esp+12Ch] [ebp-82Ch]
  int v303; // [esp+130h] [ebp-828h]
  int v304; // [esp+134h] [ebp-824h]
  char v305[4]; // [esp+168h] [ebp-7F0h] BYREF
  char v306[4]; // [esp+178h] [ebp-7E0h] BYREF
  int v307; // [esp+184h] [ebp-7D4h]
  int v308; // [esp+188h] [ebp-7D0h]
  int v309; // [esp+194h] [ebp-7C4h]
  int v310; // [esp+198h] [ebp-7C0h]
  int v311; // [esp+19Ch] [ebp-7BCh]
  int v312; // [esp+1A0h] [ebp-7B8h]
  int v313; // [esp+1A4h] [ebp-7B4h]
  int v314; // [esp+1A8h] [ebp-7B0h]
  int v315; // [esp+1ACh] [ebp-7ACh]
  int v316; // [esp+1B0h] [ebp-7A8h]
  int v317; // [esp+1B4h] [ebp-7A4h]
  int v318; // [esp+1C0h] [ebp-798h]
  _DWORD *v319; // [esp+1C4h] [ebp-794h]
  int v320; // [esp+1C8h] [ebp-790h]
  int v321; // [esp+1CCh] [ebp-78Ch]
  int v322; // [esp+1D0h] [ebp-788h]
  int v323; // [esp+1D4h] [ebp-784h]
  int v324; // [esp+1D8h] [ebp-780h]
  int v325; // [esp+1DCh] [ebp-77Ch]
  int v326; // [esp+1E0h] [ebp-778h]
  int v327; // [esp+1E4h] [ebp-774h]
  int v328; // [esp+1E8h] [ebp-770h]
  int v329; // [esp+1ECh] [ebp-76Ch]
  int v330; // [esp+1F0h] [ebp-768h]
  int v331; // [esp+1F4h] [ebp-764h]
  int v332; // [esp+1F8h] [ebp-760h]
  int v333; // [esp+204h] [ebp-754h]
  int v334; // [esp+208h] [ebp-750h]
  int v335; // [esp+20Ch] [ebp-74Ch]
  int v336; // [esp+214h] [ebp-744h]
  int v337; // [esp+218h] [ebp-740h]
  int v338; // [esp+21Ch] [ebp-73Ch]
  rsize_t v339; // [esp+220h] [ebp-738h]
  int v340; // [esp+224h] [ebp-734h]
  rsize_t v341; // [esp+228h] [ebp-730h]
  int v342; // [esp+22Ch] [ebp-72Ch]
  int v343; // [esp+234h] [ebp-724h]
  int v344; // [esp+24Ch] [ebp-70Ch]
  int v345; // [esp+254h] [ebp-704h]
  int v346; // [esp+258h] [ebp-700h]
  int v347; // [esp+25Ch] [ebp-6FCh]
  int v348; // [esp+260h] [ebp-6F8h]
  int v349; // [esp+264h] [ebp-6F4h]
  int v350; // [esp+268h] [ebp-6F0h]
  int v351; // [esp+26Ch] [ebp-6ECh]
  int v352; // [esp+270h] [ebp-6E8h]
  int v353; // [esp+274h] [ebp-6E4h]
  int v354; // [esp+278h] [ebp-6E0h]
  int v355; // [esp+27Ch] [ebp-6DCh]
  int v356; // [esp+280h] [ebp-6D8h]
  int v357; // [esp+284h] [ebp-6D4h]
  int v358; // [esp+290h] [ebp-6C8h]
  int v359; // [esp+298h] [ebp-6C0h]
  int v360; // [esp+29Ch] [ebp-6BCh]
  int v361; // [esp+2A0h] [ebp-6B8h]
  int v362; // [esp+2A8h] [ebp-6B0h]
  int v363; // [esp+2ACh] [ebp-6ACh]
  int v364; // [esp+2B0h] [ebp-6A8h]
  int v365; // [esp+2B8h] [ebp-6A0h]
  int v366; // [esp+2BCh] [ebp-69Ch]
  int v367; // [esp+2C0h] [ebp-698h]
  int v368; // [esp+2C4h] [ebp-694h]
  int v369; // [esp+2C8h] [ebp-690h]
  int v370; // [esp+2CCh] [ebp-68Ch]
  int v371; // [esp+2D8h] [ebp-680h]
  int v372; // [esp+2DCh] [ebp-67Ch]
  int v373; // [esp+2E0h] [ebp-678h]
  int v374; // [esp+2E4h] [ebp-674h]
  int v375; // [esp+2ECh] [ebp-66Ch]
  int v376; // [esp+2F4h] [ebp-664h]
  int v377; // [esp+2F8h] [ebp-660h]
  int v378; // [esp+2FCh] [ebp-65Ch]
  int v379; // [esp+300h] [ebp-658h]
  int v380; // [esp+304h] [ebp-654h]
  int v381; // [esp+308h] [ebp-650h]
  int v382; // [esp+30Ch] [ebp-64Ch]
  int v383; // [esp+310h] [ebp-648h]
  int v384; // [esp+314h] [ebp-644h]
  int v385; // [esp+318h] [ebp-640h]
  int v386; // [esp+31Ch] [ebp-63Ch]
  int v387; // [esp+320h] [ebp-638h]
  int v388; // [esp+324h] [ebp-634h]
  int v389; // [esp+32Ch] [ebp-62Ch]
  int v390; // [esp+330h] [ebp-628h]
  int v391; // [esp+338h] [ebp-620h]
  int v392; // [esp+33Ch] [ebp-61Ch]
  int v393; // [esp+340h] [ebp-618h]
  int v394; // [esp+344h] [ebp-614h]
  int v395; // [esp+348h] [ebp-610h]
  int v396; // [esp+34Ch] [ebp-60Ch]
  int v397; // [esp+354h] [ebp-604h]
  int v398; // [esp+358h] [ebp-600h]
  int v399; // [esp+35Ch] [ebp-5FCh]
  int v400; // [esp+360h] [ebp-5F8h]
  int v401; // [esp+368h] [ebp-5F0h]
  int v402; // [esp+36Ch] [ebp-5ECh]
  int v403; // [esp+370h] [ebp-5E8h]
  int v404; // [esp+374h] [ebp-5E4h]
  int v405; // [esp+380h] [ebp-5D8h]
  int v406; // [esp+384h] [ebp-5D4h]
  int v407; // [esp+388h] [ebp-5D0h]
  int v408; // [esp+38Ch] [ebp-5CCh]
  int v409; // [esp+390h] [ebp-5C8h]
  int v410; // [esp+394h] [ebp-5C4h]
  int v411; // [esp+398h] [ebp-5C0h]
  int v412; // [esp+39Ch] [ebp-5BCh]
  int v413; // [esp+3A4h] [ebp-5B4h]
  int v414; // [esp+3A8h] [ebp-5B0h]
  int v415; // [esp+3ACh] [ebp-5ACh]
  int v416; // [esp+3B0h] [ebp-5A8h]
  int v417; // [esp+3B4h] [ebp-5A4h]
  int v418; // [esp+3B8h] [ebp-5A0h]
  int v419; // [esp+3BCh] [ebp-59Ch]
  int v420; // [esp+3C0h] [ebp-598h]
  int v421; // [esp+3C4h] [ebp-594h]
  int v422; // [esp+3C8h] [ebp-590h]
  int v423; // [esp+3D0h] [ebp-588h]
  int v424; // [esp+3D4h] [ebp-584h]
  int v425; // [esp+3D8h] [ebp-580h]
  int v426; // [esp+3E0h] [ebp-578h]
  int v427; // [esp+3E4h] [ebp-574h]
  int v428; // [esp+3E8h] [ebp-570h]
  int v429; // [esp+3ECh] [ebp-56Ch]
  int v430; // [esp+3F0h] [ebp-568h]
  int v431; // [esp+3F4h] [ebp-564h]
  int v432; // [esp+3F8h] [ebp-560h]
  int v433; // [esp+3FCh] [ebp-55Ch]
  int v434; // [esp+400h] [ebp-558h]
  int v435; // [esp+404h] [ebp-554h]
  int v436; // [esp+408h] [ebp-550h]
  int v437; // [esp+40Ch] [ebp-54Ch]
  int v438; // [esp+410h] [ebp-548h]
  int v439; // [esp+41Ch] [ebp-53Ch]
  int v440; // [esp+420h] [ebp-538h]
  int v441; // [esp+428h] [ebp-530h]
  int v442; // [esp+42Ch] [ebp-52Ch]
  int nDenominator; // [esp+430h] [ebp-528h]
  int v444; // [esp+434h] [ebp-524h]
  int v445; // [esp+438h] [ebp-520h]
  int v446; // [esp+440h] [ebp-518h]
  int v447; // [esp+444h] [ebp-514h]
  int v448; // [esp+44Ch] [ebp-50Ch]
  int v449; // [esp+450h] [ebp-508h]
  int v450; // [esp+454h] [ebp-504h]
  int v451; // [esp+458h] [ebp-500h]
  int v452; // [esp+45Ch] [ebp-4FCh]
  int v453; // [esp+460h] [ebp-4F8h]
  int v454; // [esp+464h] [ebp-4F4h]
  int v455; // [esp+468h] [ebp-4F0h]
  int v456; // [esp+46Ch] [ebp-4ECh]
  int v457; // [esp+470h] [ebp-4E8h]
  int v458; // [esp+474h] [ebp-4E4h]
  int v459; // [esp+478h] [ebp-4E0h]
  int v460; // [esp+47Ch] [ebp-4DCh]
  int v461; // [esp+480h] [ebp-4D8h]
  int v462; // [esp+484h] [ebp-4D4h]
  int v463; // [esp+488h] [ebp-4D0h]
  int v464; // [esp+48Ch] [ebp-4CCh]
  int v465; // [esp+490h] [ebp-4C8h]
  int v466; // [esp+494h] [ebp-4C4h]
  int v467; // [esp+49Ch] [ebp-4BCh]
  int v468; // [esp+4A0h] [ebp-4B8h]
  int v469; // [esp+4A4h] [ebp-4B4h]
  int v470; // [esp+4A8h] [ebp-4B0h]
  int v471; // [esp+4B0h] [ebp-4A8h]
  int v472; // [esp+4B4h] [ebp-4A4h]
  int v473; // [esp+4B8h] [ebp-4A0h]
  int v474; // [esp+4BCh] [ebp-49Ch]
  int v475; // [esp+4C8h] [ebp-490h]
  int v476; // [esp+4CCh] [ebp-48Ch]
  int v477; // [esp+4D0h] [ebp-488h]
  int v478; // [esp+4D4h] [ebp-484h]
  int v479; // [esp+4D8h] [ebp-480h]
  int v480; // [esp+4DCh] [ebp-47Ch]
  int v481; // [esp+4E0h] [ebp-478h]
  unsigned int v482; // [esp+4E4h] [ebp-474h]
  int v483; // [esp+4E8h] [ebp-470h]
  int v484; // [esp+4ECh] [ebp-46Ch]
  int v485; // [esp+4F0h] [ebp-468h]
  int v486; // [esp+4F4h] [ebp-464h]
  int v487; // [esp+4F8h] [ebp-460h]
  int v488; // [esp+4FCh] [ebp-45Ch]
  int v489; // [esp+500h] [ebp-458h]
  int v490; // [esp+504h] [ebp-454h]
  int v491; // [esp+508h] [ebp-450h]
  int v492; // [esp+50Ch] [ebp-44Ch]
  int v493; // [esp+510h] [ebp-448h]
  int v494; // [esp+514h] [ebp-444h]
  _DWORD v495[2]; // [esp+518h] [ebp-440h] BYREF
  int v496; // [esp+520h] [ebp-438h]
  int v497; // [esp+524h] [ebp-434h]
  int v498; // [esp+52Ch] [ebp-42Ch]
  int v499; // [esp+530h] [ebp-428h]
  int v500; // [esp+534h] [ebp-424h]
  int v501; // [esp+538h] [ebp-420h]
  int v502; // [esp+53Ch] [ebp-41Ch]
  int v503; // [esp+544h] [ebp-414h]
  int v504; // [esp+550h] [ebp-408h]
  int v505; // [esp+554h] [ebp-404h]
  int v506; // [esp+558h] [ebp-400h]
  int v507; // [esp+55Ch] [ebp-3FCh]
  int v508; // [esp+560h] [ebp-3F8h]
  int v509; // [esp+564h] [ebp-3F4h]
  int v510; // [esp+574h] [ebp-3E4h]
  int v511; // [esp+578h] [ebp-3E0h]
  int v512; // [esp+57Ch] [ebp-3DCh]
  int v513; // [esp+580h] [ebp-3D8h]
  int v514; // [esp+584h] [ebp-3D4h]
  int v515; // [esp+58Ch] [ebp-3CCh]
  int v516; // [esp+590h] [ebp-3C8h]
  int v517; // [esp+594h] [ebp-3C4h]
  int v518; // [esp+598h] [ebp-3C0h]
  int v519; // [esp+59Ch] [ebp-3BCh]
  int v520; // [esp+5A0h] [ebp-3B8h]
  int v521; // [esp+5A4h] [ebp-3B4h]
  int v522; // [esp+5A8h] [ebp-3B0h]
  int v523; // [esp+5ACh] [ebp-3ACh]
  int v524; // [esp+5B0h] [ebp-3A8h]
  int v525; // [esp+5B4h] [ebp-3A4h]
  int v526; // [esp+5B8h] [ebp-3A0h]
  int v527; // [esp+5BCh] [ebp-39Ch]
  int v528; // [esp+5C4h] [ebp-394h]
  int v529; // [esp+5CCh] [ebp-38Ch]
  int v530; // [esp+5D4h] [ebp-384h]
  int v531; // [esp+5DCh] [ebp-37Ch]
  int v532; // [esp+5E4h] [ebp-374h]
  int v533; // [esp+5E8h] [ebp-370h]
  int v534; // [esp+5ECh] [ebp-36Ch]
  int v535; // [esp+5F0h] [ebp-368h]
  int v536; // [esp+5F4h] [ebp-364h]
  int v537; // [esp+5F8h] [ebp-360h]
  int v538; // [esp+5FCh] [ebp-35Ch]
  int v539; // [esp+600h] [ebp-358h]
  int v540; // [esp+604h] [ebp-354h]
  int v541; // [esp+608h] [ebp-350h]
  int v542; // [esp+60Ch] [ebp-34Ch]
  int v543; // [esp+610h] [ebp-348h]
  int v544; // [esp+614h] [ebp-344h]
  int v545; // [esp+618h] [ebp-340h]
  int v546; // [esp+61Ch] [ebp-33Ch]
  int v547; // [esp+620h] [ebp-338h]
  int v548; // [esp+624h] [ebp-334h]
  int v549; // [esp+628h] [ebp-330h]
  int v550; // [esp+62Ch] [ebp-32Ch]
  int v551; // [esp+634h] [ebp-324h]
  int v552; // [esp+63Ch] [ebp-31Ch]
  int v553; // [esp+640h] [ebp-318h]
  int v554; // [esp+644h] [ebp-314h]
  int v555; // [esp+648h] [ebp-310h]
  int v556; // [esp+64Ch] [ebp-30Ch]
  int v557; // [esp+650h] [ebp-308h]
  int v558; // [esp+654h] [ebp-304h]
  int v559; // [esp+658h] [ebp-300h]
  int v560; // [esp+65Ch] [ebp-2FCh]
  int v561; // [esp+660h] [ebp-2F8h]
  int v562; // [esp+664h] [ebp-2F4h]
  int v563; // [esp+668h] [ebp-2F0h]
  int v564; // [esp+66Ch] [ebp-2ECh]
  int v565; // [esp+670h] [ebp-2E8h]
  int v566; // [esp+674h] [ebp-2E4h]
  int v567; // [esp+678h] [ebp-2E0h]
  int v568; // [esp+67Ch] [ebp-2DCh]
  int v569; // [esp+680h] [ebp-2D8h]
  int v570; // [esp+684h] [ebp-2D4h]
  int v571; // [esp+68Ch] [ebp-2CCh]
  int v572; // [esp+694h] [ebp-2C4h]
  int v573; // [esp+698h] [ebp-2C0h]
  int v574; // [esp+69Ch] [ebp-2BCh]
  int v575; // [esp+6A0h] [ebp-2B8h]
  int v576; // [esp+6A4h] [ebp-2B4h]
  int v577; // [esp+6A8h] [ebp-2B0h]
  int v578; // [esp+6ACh] [ebp-2ACh]
  int v579; // [esp+6B4h] [ebp-2A4h]
  int v580; // [esp+6B8h] [ebp-2A0h]
  int v581; // [esp+6BCh] [ebp-29Ch]
  int v582; // [esp+6C0h] [ebp-298h]
  int v583; // [esp+6C4h] [ebp-294h]
  int v584; // [esp+6C8h] [ebp-290h]
  int v585; // [esp+6CCh] [ebp-28Ch]
  int v586; // [esp+6D4h] [ebp-284h]
  int v587; // [esp+6D8h] [ebp-280h]
  int v588; // [esp+6DCh] [ebp-27Ch]
  int v589; // [esp+6E0h] [ebp-278h]
  int v590; // [esp+6E4h] [ebp-274h]
  int v591; // [esp+6E8h] [ebp-270h]
  int v592; // [esp+6ECh] [ebp-26Ch]
  int v593; // [esp+6F0h] [ebp-268h]
  int v594; // [esp+6F4h] [ebp-264h]
  int v595; // [esp+6F8h] [ebp-260h]
  int v596; // [esp+704h] [ebp-254h]
  int v597; // [esp+70Ch] [ebp-24Ch]
  int v598; // [esp+710h] [ebp-248h]
  int v599; // [esp+714h] [ebp-244h]
  int v600; // [esp+718h] [ebp-240h]
  int v601; // [esp+720h] [ebp-238h]
  int v602; // [esp+724h] [ebp-234h]
  int v603; // [esp+728h] [ebp-230h]
  int v604; // [esp+72Ch] [ebp-22Ch]
  int v605; // [esp+730h] [ebp-228h]
  int v606; // [esp+734h] [ebp-224h]
  int v607; // [esp+738h] [ebp-220h]
  int v608; // [esp+73Ch] [ebp-21Ch]
  int v609; // [esp+740h] [ebp-218h]
  int v610; // [esp+744h] [ebp-214h]
  int v611; // [esp+748h] [ebp-210h]
  int v612; // [esp+750h] [ebp-208h]
  int v613; // [esp+758h] [ebp-200h]
  int v614; // [esp+760h] [ebp-1F8h]
  int v615; // [esp+764h] [ebp-1F4h]
  int v616; // [esp+774h] [ebp-1E4h]
  int v617; // [esp+778h] [ebp-1E0h]
  int v618; // [esp+77Ch] [ebp-1DCh]
  int v619; // [esp+780h] [ebp-1D8h]
  int v620; // [esp+784h] [ebp-1D4h]
  int v621; // [esp+788h] [ebp-1D0h]
  int v622; // [esp+790h] [ebp-1C8h]
  int v623; // [esp+794h] [ebp-1C4h]
  int v624; // [esp+798h] [ebp-1C0h]
  int v625; // [esp+79Ch] [ebp-1BCh]
  int v626; // [esp+7A0h] [ebp-1B8h]
  int v627; // [esp+7A4h] [ebp-1B4h]
  int v628; // [esp+7A8h] [ebp-1B0h]
  _DWORD v629[38]; // [esp+7B0h] [ebp-1A8h] BYREF
  int v630; // [esp+848h] [ebp-110h]
  int v631; // [esp+84Ch] [ebp-10Ch]
  int v632; // [esp+850h] [ebp-108h]
  int v633; // [esp+854h] [ebp-104h]
  int v634; // [esp+858h] [ebp-100h] BYREF
  int v635; // [esp+85Ch] [ebp-FCh]
  int v636; // [esp+860h] [ebp-F8h] BYREF
  int v637; // [esp+864h] [ebp-F4h]
  int v638; // [esp+868h] [ebp-F0h] BYREF
  int v639; // [esp+86Ch] [ebp-ECh]
  int v640; // [esp+870h] [ebp-E8h]
  int v641; // [esp+874h] [ebp-E4h]
  int v642; // [esp+878h] [ebp-E0h]
  int v643; // [esp+87Ch] [ebp-DCh]
  int v644; // [esp+880h] [ebp-D8h]
  int v645; // [esp+884h] [ebp-D4h]
  int v646; // [esp+888h] [ebp-D0h]
  int v647; // [esp+88Ch] [ebp-CCh]
  int v648; // [esp+890h] [ebp-C8h]
  int v649; // [esp+894h] [ebp-C4h]
  int v650; // [esp+898h] [ebp-C0h]
  int v651; // [esp+89Ch] [ebp-BCh]
  int v652; // [esp+8A0h] [ebp-B8h]
  int v653; // [esp+8A4h] [ebp-B4h]
  int v654; // [esp+8A8h] [ebp-B0h]
  _DWORD *v655; // [esp+8ACh] [ebp-ACh]
  _DWORD *v656; // [esp+8B0h] [ebp-A8h]
  int v657; // [esp+8B4h] [ebp-A4h]
  int v658; // [esp+8B8h] [ebp-A0h]
  int v659; // [esp+8BCh] [ebp-9Ch]
  int v660; // [esp+8C0h] [ebp-98h]
  int v661; // [esp+8C4h] [ebp-94h]
  int i; // [esp+8C8h] [ebp-90h]
  int v663; // [esp+8CCh] [ebp-8Ch]
  int v664; // [esp+8D0h] [ebp-88h]
  unsigned int v665; // [esp+8D4h] [ebp-84h]
  int v666; // [esp+8D8h] [ebp-80h]
  char v667; // [esp+8DCh] [ebp-7Ch]
  unsigned int v668; // [esp+8E0h] [ebp-78h]
  int v669; // [esp+8E4h] [ebp-74h]
  int v670; // [esp+8E8h] [ebp-70h]
  _DWORD *v671; // [esp+8ECh] [ebp-6Ch]
  int v672; // [esp+8F0h] [ebp-68h]
  int v673; // [esp+8F4h] [ebp-64h]
  int v674; // [esp+8F8h] [ebp-60h]
  int v675; // [esp+8FCh] [ebp-5Ch]
  int v676; // [esp+900h] [ebp-58h] BYREF
  void *Block; // [esp+904h] [ebp-54h]
  _DWORD *v678; // [esp+908h] [ebp-50h]
  int v679; // [esp+90Ch] [ebp-4Ch]
  int v680; // [esp+910h] [ebp-48h] BYREF
  char *Source; // [esp+914h] [ebp-44h] BYREF
  unsigned int v682; // [esp+928h] [ebp-30h]
  int v683; // [esp+92Ch] [ebp-2Ch] BYREF
  char *v684[5]; // [esp+930h] [ebp-28h] BYREF
  unsigned int v685; // [esp+944h] [ebp-14h]
  int v686; // [esp+954h] [ebp-4h]

  v679 = a2; /*0x41d1c7*/
  v3 = a3; /*0x41d1ca*/
  v671 = this; /*0x41d1cd*/
  v4 = a3[4604]; /*0x41d1d0*/
  Block = a3; /*0x41d1d8*/
  if ( !v4 ) /*0x41d1db*/
    return 1; /*0x42215c*/
  v678 = a3 + 4603; /*0x41d1e7*/
  while ( 2 )
  {
    if ( v3[4600] >= 0x10u ) /*0x41d1f5*/
      v3[4600] = 0; /*0x41d1fb*/
    v5 = Block; /*0x41d202*/
    qmemcpy((char *)Block + 24 * *((_DWORD *)Block + 4600) + 18016, *((const void **)Block + 4601), 0x18u); /*0x41d21e*/
    v6 = (int)v678; /*0x41d226*/
    *v678 = v5[4601] + 24; /*0x41d22e*/
    switch ( sub_4197A3(v6, (int)v5) )
    {
      case 9:
        goto LABEL_6;
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
        v226 = sub_4197A3((int)v8, v7); /*0x421fcc*/
        funcs_421FD8[v226](v227); /*0x421fd8*/
        goto LABEL_472; /*0x421fdf*/
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
        sub_41BEB8(); /*0x421ff0*/
        v229 = sub_4197A3(v228, (int)Block); /*0x421ff8*/
        funcs_421FD8[v229](v230); /*0x422009*/
        goto LABEL_472; /*0x422010*/
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
        sub_41BEB8(); /*0x422021*/
        sub_41BEB8(); /*0x42202c*/
        v232 = sub_4197A3(v231, (int)Block); /*0x422034*/
        funcs_421FD8[v232](v233); /*0x42204b*/
        goto LABEL_472; /*0x422052*/
      case 100:
      case 101:
      case 102:
      case 103:
      case 104:
        v675 = 0; /*0x422057*/
        memset(v296, 0, sizeof(v296)); /*0x422069*/
        sub_41BEB8(); /*0x42207d*/
        sub_41BEB8(); /*0x422088*/
        sub_41BEB8(); /*0x422093*/
        sub_41BEB8(); /*0x42209e*/
        v235 = v296; /*0x4220a3*/
        do /*0x4220c7*/
        {
          if ( *(_WORD *)*v678 == 0xFFF0 ) /*0x4220b3*/
            break; /*0x4220b3*/
          sub_41BEB8(); /*0x4220b8*/
          ++v675; /*0x4220bd*/
          v235 += 4; /*0x4220c0*/
        }
        while ( v675 <= 31 ); /*0x4220c7*/
        v236 = sub_4197A3(v234, (int)Block); /*0x4220cc*/
        v258 = v341; /*0x4220e1*/
        v253 = v339; /*0x4220ea*/
        v246 = v337; /*0x4220f0*/
        ((void (__thiscall *)(int, int))funcs_4220F7[v236])(v679, v237); /*0x4220f7*/
        goto LABEL_117; /*0x4220fe*/
      case 200:
      case 203:
        sub_41BE59(v679); /*0x41d2e0*/
        goto LABEL_13; /*0x41d2e5*/
      case 201:
        v15 = v679; /*0x41d2ea*/
        sub_41BEB8(); /*0x41d2f3*/
        sub_41BEB8(); /*0x41d2fe*/
        sub_41BEB8(); /*0x41d309*/
        sub_41BEB8(); /*0x41d314*/
        v16 = 0; /*0x41d31b*/
        for ( i = 2 * (i != 0) + 2; v16 < v650; ++v16 ) /*0x41d336*/
          (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(v15 + 180) + 36))( /*0x41d357*/
            *(_DWORD *)(v15 + 180),
            i,
            v16 + v307,
            v374);
        goto LABEL_13; /*0x41d361*/
      case 202:
        v17 = v679; /*0x41d36b*/
        sub_41BEB8(); /*0x41d374*/
        sub_41BEB8(); /*0x41d37f*/
        sub_41BEB8(); /*0x41d38a*/
        sub_41BEB8(); /*0x41d395*/
        if ( !v663 ) /*0x41d3a1*/
          v663 = 1; /*0x41d3a3*/
        v18 = rand(); /*0x41d3ad*/
        v660 = 2 * (v660 != 0) + 2; /*0x41d3d5*/
        (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(v17 + 180) + 36))( /*0x41d3eb*/
          *(_DWORD *)(v17 + 180),
          v660,
          v309,
          v316 + v18 % v663);
        goto LABEL_13; /*0x41d3ee*/
      case 204:
        sub_41BEB8(); /*0x41d3ff*/
        sub_41BEB8(); /*0x41d40a*/
        sub_41BEB8(); /*0x41d415*/
        v658 = v658 != 0 ? 64 : 32;
        v685 = 15; /*0x41d436*/
        std::string::_Eos(0); /*0x41d43d*/
        v686 = 0; /*0x41d442*/
        for ( j = 0; j < v632; ++j ) /*0x41d44d*/
        {
          std::string::erase(0, -1); /*0x41d455*/
          (*(void (__thiscall **)(_DWORD, int, int, int *))(**(_DWORD **)(v679 + 180) + 44))( /*0x41d478*/
            *(_DWORD *)(v679 + 180),
            v658,
            j + v627,
            &v683);
        }
        *((_DWORD *)Block + 4601) += *(unsigned __int16 *)(*((_DWORD *)Block + 4601) + 2); /*0x41d493*/
        goto LABEL_25; /*0x41d493*/
      case 205:
        v682 = 15; /*0x41d4b2*/
        std::string::_Eos(0); /*0x41d4b5*/
        v686 = 1; /*0x41d4c6*/
        sub_41BEB8(); /*0x41d4cd*/
        sub_41BEB8(); /*0x41d4d8*/
        sub_41BED9(&v680); /*0x41d4e3*/
        v20 = strlen("%"); /*0x41d4ee*/
        v21 = sub_41703B((int)&v680, (void *)"%", v20); /*0x41d501*/
        v672 = v21; /*0x41d506*/
        if ( v21 == -1 ) /*0x41d509*/
          goto LABEL_44; /*0x41d509*/
        while ( 2 ) /*0x41d514*/
        {
          v676 = v21 + 1; /*0x41d514*/
          if ( *(_BYTE *)sub_4227D3() == 100 ) /*0x41d525*/
          {
            std::string::erase(v21, 2); /*0x41d52d*/
            v685 = 15; /*0x41d537*/
            std::string::_Eos(0); /*0x41d53e*/
            LOBYTE(v686) = 2; /*0x41d54f*/
            if ( sub_41BEB8() ) /*0x41d553*/
            {
              if ( v450 == 1 ) /*0x41d574*/
                sub_4313A0(v630, v630 >> 31, &v683); /*0x41d576*/
              else
                sub_431250(v630, v630 >> 31, &v683); /*0x41d57d*/
              goto LABEL_38; /*0x41d57b*/
            }
            sub_427103(&unk_48C820, v294); /*0x41d61d*/
          }
          else
          {
            if ( *(_BYTE *)sub_4227D3() != 115 ) /*0x41d596*/
            {
LABEL_39:
              v22 = strlen("%"); /*0x41d5f3*/
              v672 = sub_41703B((int)&v680, (void *)"%", v22); /*0x41d60b*/
              if ( v672 != -1 ) /*0x41d60e*/
              {
                v21 = v672; /*0x41d511*/
                continue; /*0x41d511*/
              }
LABEL_44:
              sub_41914F(v625, &v680); /*0x41d643*/
              *((_DWORD *)Block + 4601) += *(unsigned __int16 *)(*((_DWORD *)Block + 4601) + 2); /*0x41d664*/
              goto LABEL_27; /*0x41d671*/
            }
            std::string::erase(v21, 2); /*0x41d59e*/
            v685 = 15; /*0x41d5a9*/
            std::string::_Eos(0); /*0x41d5b0*/
            LOBYTE(v686) = 3; /*0x41d5bf*/
            if ( sub_41BED9(&v683) ) /*0x41d5c3*/
            {
LABEL_38:
              sub_4170D7((int)&v683, 0, 0xFFFFFFFF); /*0x41d5cc*/
              LOBYTE(v686) = 1; /*0x41d5e5*/
              std::string::_Tidy(1, 0); /*0x41d5e9*/
              goto LABEL_39; /*0x41d5e9*/
            }
            sub_427103(&unk_48C85C, v294); /*0x41d62e*/
          }
          break;
        }
        LOBYTE(v686) = 1; /*0x41d63a*/
        std::string::_Tidy(1, 0); /*0x41d63e*/
        goto LABEL_44; /*0x41d63e*/
      case 206:
        sub_41BEB8(); /*0x421d56*/
        sub_41BEB8(); /*0x421d61*/
        sub_41BEB8(); /*0x421d6c*/
        sub_41BEB8(); /*0x421d77*/
        sub_41BEB8(); /*0x421d82*/
        sub_423A86(Block, v358, v359, v361, v362); /*0x421daa*/
        goto LABEL_117; /*0x421daf*/
      case 208:
        sub_41BEB8(); /*0x421d22*/
        sub_41BEB8(); /*0x421d2d*/
        sub_4235A0(v364, v365); /*0x421d40*/
        goto LABEL_117; /*0x421d45*/
      case 209:
        sub_41BEB8(); /*0x421dc0*/
        sub_41BEB8(); /*0x421dcb*/
        if ( v356 == 28 ) /*0x421dd7*/
          sub_423F17(v354); /*0x421de5*/
        goto LABEL_117; /*0x421dea*/
      case 210:
        v195 = v679; /*0x421761*/
        sub_41BEB8(); /*0x42176a*/
        sub_41922E(v195); /*0x421777*/
        goto LABEL_117; /*0x42177c*/
      case 211:
        v196 = v679; /*0x421784*/
        sub_41BEB8(); /*0x42178d*/
        sub_41925C(v196); /*0x42179a*/
        goto LABEL_117; /*0x42179f*/
      case 212:
        v194 = v679; /*0x421716*/
        v676 = 0; /*0x421719*/
        sub_41BEB8(); /*0x421720*/
        v8 = (_DWORD *)v676; /*0x421725*/
        if ( v676 != *(_DWORD *)(v194 + 992) ) /*0x421731*/
          *(_DWORD *)(v194 + 992) = v676; /*0x421737*/
        goto LABEL_117; /*0x421739*/
      case 213:
        v11 = v679; /*0x41d293*/
        v12 = (_DWORD *)(v679 + 984); /*0x41d296*/
        sub_41BEB8(); /*0x41d29c*/
        v13 = *v12; /*0x41d2a1*/
        if ( sub_4242E0(*v12, 0) == 1 ) /*0x41d2ae*/
          sub_4242BE(v13); /*0x41d2b3*/
        *(_DWORD *)(v11 + 988) = *v12; /*0x41d2ba*/
        goto LABEL_13; /*0x41d2ba*/
      case 214:
        sub_419173(); /*0x421741*/
        goto LABEL_117; /*0x421746*/
      case 215:
        sub_42BF02(v679 + 1052); /*0x421754*/
        goto LABEL_117; /*0x421759*/
      case 216:
        sub_41BEB8(); /*0x41d283*/
        goto LABEL_470; /*0x41d288*/
      case 218:
        goto LABEL_7;
      case 221:
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(**(_DWORD **)(dword_4EA94C + 24) + 104))( /*0x421f21*/
          *(_DWORD *)(dword_4EA94C + 24),
          1038,
          0,
          0);
        v222 = Block; /*0x421f24*/
        ((void (*)(void))sub_41980B)(); /*0x421f29*/
        v222[4604] = 0; /*0x421f2e*/
        goto LABEL_472; /*0x421f34*/
      case 222:
        sub_41BEB8(); /*0x421ef1*/
        sub_402034(v346); /*0x421f04*/
        goto LABEL_117; /*0x421f09*/
      case 223:
        ((void (*)(void))sub_41980B)(); /*0x421868*/
        if ( !sub_41921B(15) ) /*0x421871*/
        {
          v197 = v679; /*0x421884*/
          *((_DWORD *)Block + 4604) = 0; /*0x421887*/
          sub_41BEB8(); /*0x421894*/
          *(_DWORD *)(v197 + 824) = timeGetTime(); /*0x4218a1*/
          *(_DWORD *)(v197 + 828) = v369; /*0x4218ad*/
        }
        goto LABEL_472; /*0x4218b3*/
      case 225:
        if ( !sub_41921B(15) ) /*0x421912*/
          *(_DWORD *)(v200 + 18416) = 0; /*0x421921*/
        goto LABEL_117; /*0x421928*/
      case 227:
        std::string::string(&v683); /*0x4217f1*/
        v686 = 37; /*0x421802*/
        sub_41BEB8(); /*0x421809*/
        sub_41BEB8(); /*0x421814*/
        sub_41BEB8(); /*0x42181f*/
        sub_41BED9(&v683); /*0x42182a*/
        sub_419A81(v371, v373); /*0x421847*/
        goto LABEL_130; /*0x42184c*/
      case 228:
        *(_DWORD *)(v679 + 856) = 0; /*0x421854*/
        *(_DWORD *)(v7 + 36) = 0; /*0x42185d*/
        goto LABEL_117; /*0x421861*/
      case 229:
        Time = timeGetTime(); /*0x4218b8*/
        v8 = (_DWORD *)v679; /*0x4218be*/
        *(_DWORD *)(v679 + 812) = Time; /*0x4218c1*/
        goto LABEL_117; /*0x4218c7*/
      case 230:
        v199 = v679; /*0x4218cf*/
        sub_41BEB8(); /*0x4218d8*/
        *(_DWORD *)(v199 + 820) = v367; /*0x4218e9*/
        if ( *(_DWORD *)(v199 + 820) > timeGetTime() - *(_DWORD *)(v199 + 812) ) /*0x4218f9*/
          *((_DWORD *)Block + 4604) = 0; /*0x421902*/
        goto LABEL_117; /*0x421909*/
      case 235:
        sub_41BEB8(); /*0x421dfb*/
        sub_4197C5(v352); /*0x421e09*/
        v8[4604] = 0; /*0x421e0e*/
        goto LABEL_117; /*0x421e17*/
      case 304:
        sub_41BEB8(); /*0x41e082*/
        sub_41BEB8(); /*0x41e08d*/
        sub_41BEB8(); /*0x41e098*/
        v59 = v447; /*0x41e09d*/
        v60 = v618; /*0x41e0a3*/
        v61 = sub_40ED8B(); /*0x41e0af*/
        v62 = sub_40F2AA(v61); /*0x41e0b8*/
        if ( v62 ) /*0x41e0bf*/
          (*(void (__thiscall **)(int, int, int))(*(_DWORD *)v62 + 8))(v62, v60, v59); /*0x41e0cb*/
        goto LABEL_117; /*0x41e0ce*/
      case 307:
        sub_41BEB8(); /*0x41e0df*/
        sub_41BEB8(); /*0x41e0ea*/
        sub_41BEB8(); /*0x41e0f5*/
        v278 = v616; /*0x41e0fa*/
        sub_40ED8B(); /*0x41e101*/
        sub_40FA09(v278); /*0x41e117*/
        goto LABEL_117; /*0x41e11c*/
      case 308:
        sub_41BEB8(); /*0x41e12d*/
        sub_41BEB8(); /*0x41e138*/
        sub_41BEB8(); /*0x41e143*/
        sub_41BEB8(); /*0x41e14e*/
        v63 = v317; /*0x41e159*/
        v64 = v615; /*0x41e15f*/
        v676 = v444; /*0x41e16b*/
        v65 = sub_40ED8B(); /*0x41e16e*/
        if ( sub_40F2AA(v65) ) /*0x41e177*/
          sub_41008A(v676, v64, v63); /*0x41e18b*/
        goto LABEL_117; /*0x41e190*/
      case 314:
        sub_41BEB8(); /*0x41e26f*/
        sub_41BEB8(); /*0x41e27a*/
        sub_41BEB8(); /*0x41e285*/
        sub_41BEB8(); /*0x41e290*/
        sub_41BEB8(); /*0x41e29b*/
        sub_41BEB8(); /*0x41e2a6*/
        v279 = &v300; /*0x41e2b1*/
        v267 = v608; /*0x41e2b2*/
        sub_40ED8B(); /*0x41e2b8*/
        goto LABEL_144; /*0x41e2b8*/
      case 315:
        sub_41BEB8(); /*0x41e2db*/
        sub_41BEB8(); /*0x41e2e6*/
        sub_41BEB8(); /*0x41e2f1*/
        sub_41BEB8(); /*0x41e2fc*/
        sub_41BEB8(); /*0x41e307*/
        sub_41BEB8(); /*0x41e312*/
        v299[0] = v606; /*0x41e325*/
        v299[2] = v606 + v439; /*0x41e331*/
        v299[1] = v604; /*0x41e33f*/
        v279 = (char *)v299; /*0x41e34b*/
        v267 = v602; /*0x41e34c*/
        v299[3] = v604 + v315; /*0x41e352*/
        sub_40ED8B(); /*0x41e358*/
LABEL_144:
        sub_40FA23(v267, v279); /*0x41e2c5*/
        goto LABEL_117; /*0x41e2ca*/
      case 319:
        sub_41BEB8(); /*0x41e214*/
        sub_41BEB8(); /*0x41e21f*/
        sub_41BEB8(); /*0x41e22a*/
        v68 = v322; /*0x41e22f*/
        v69 = v610; /*0x41e235*/
        v8 = (_DWORD *)sub_40ED8B(); /*0x41e24c*/
        if ( (unsigned int)(v69 - 1) > 0x29 ) /*0x41e24e*/
          goto LABEL_117; /*0x41e24e*/
        v266 = v68; /*0x41e256*/
        goto LABEL_142; /*0x41e256*/
      case 323:
        memset(v629, 0, sizeof(v629)); /*0x41e378*/
        sub_41BEB8(); /*0x41e38c*/
        sub_41BEB8(); /*0x41e397*/
        sub_41BEB8(); /*0x41e3a2*/
        sub_41BEB8(); /*0x41e3ad*/
        sub_41BEB8(); /*0x41e3b8*/
        sub_41BEB8(); /*0x41e3c3*/
        sub_41BEB8(); /*0x41e3ce*/
        sub_41BEB8(); /*0x41e3d9*/
        sub_41BEB8(); /*0x41e3e4*/
        sub_41BEB8(); /*0x41e3ef*/
        v280 = sub_41921B(15); /*0x41e3fd*/
        sub_40ED8B(); /*0x41e405*/
        goto LABEL_147; /*0x41e405*/
      case 324:
        memset(v629, 0, sizeof(v629)); /*0x41e42a*/
        sub_41BEB8(); /*0x41e43e*/
        sub_41BEB8(); /*0x41e449*/
        sub_41BEB8(); /*0x41e454*/
        sub_41BEB8(); /*0x41e45f*/
        sub_41BEB8(); /*0x41e46a*/
        sub_41BEB8(); /*0x41e475*/
        sub_41BEB8(); /*0x41e480*/
        sub_41BEB8(); /*0x41e48b*/
        sub_41BEB8(); /*0x41e496*/
        sub_41BEB8(); /*0x41e4a1*/
        sub_41BEB8(); /*0x41e4ac*/
        v629[26] <<= 16; /*0x41e4b1*/
        v629[27] <<= 16; /*0x41e4b8*/
        v629[2] = 0x10000000; /*0x41e4c3*/
        v280 = sub_41921B(15); /*0x41e4d2*/
        sub_40ED8B(); /*0x41e4da*/
LABEL_147:
        sub_40FA9E(v629, v280); /*0x41e412*/
        goto LABEL_117; /*0x41e417*/
      case 325:
        v70 = v679; /*0x41e4ef*/
        sub_41BEB8(); /*0x41e4f8*/
        sub_41BEB8(); /*0x41e503*/
        sub_41BEB8(); /*0x41e50e*/
        sub_41BEB8(); /*0x41e519*/
        sub_425233(v70, v320, v597, v437, v599); /*0x41e537*/
        goto LABEL_117; /*0x41e53c*/
      case 326:
        memset(v629, 0, sizeof(v629)); /*0x41e5b5*/
        sub_41BEB8(); /*0x41e5c9*/
        sub_41BEB8(); /*0x41e5d4*/
        sub_41BEB8(); /*0x41e5df*/
        sub_41BEB8(); /*0x41e5ea*/
        sub_41BEB8(); /*0x41e5f5*/
        sub_41BEB8(); /*0x41e600*/
        sub_41BEB8(); /*0x41e60b*/
        sub_41BEB8(); /*0x41e616*/
        sub_41BEB8(); /*0x41e621*/
        sub_41BEB8(); /*0x41e62c*/
        sub_41BEB8(); /*0x41e637*/
        v281 = sub_41921B(15); /*0x41e645*/
        sub_40ED8B(); /*0x41e64d*/
        sub_40FAD3(v629, v281); /*0x41e65a*/
        goto LABEL_117; /*0x41e65f*/
      case 327:
        memset(v629, 0, sizeof(v629)); /*0x41e672*/
        sub_41BEB8(); /*0x41e686*/
        sub_41BEB8(); /*0x41e691*/
        sub_41BEB8(); /*0x41e69c*/
        sub_41BEB8(); /*0x41e6a7*/
        sub_41BEB8(); /*0x41e6b2*/
        sub_41BEB8(); /*0x41e6bd*/
        sub_41BEB8(); /*0x41e6c8*/
        sub_41BEB8(); /*0x41e6d3*/
        sub_41BEB8(); /*0x41e6de*/
        sub_41BEB8(); /*0x41e6e9*/
        sub_41BEB8(); /*0x41e6f4*/
        sub_41BEB8(); /*0x41e6ff*/
        v629[26] <<= 16; /*0x41e70a*/
        v629[27] <<= 16; /*0x41e716*/
        v629[2] = v357 | 0x10000000; /*0x41e71d*/
        goto LABEL_117; /*0x41e723*/
      case 328:
        v72 = v679; /*0x41e72b*/
        sub_41BEB8(); /*0x41e734*/
        sub_41BEB8(); /*0x41e73f*/
        sub_41BEB8(); /*0x41e74a*/
        sub_41BEB8(); /*0x41e755*/
        sub_41BEB8(); /*0x41e760*/
        sub_42532E(v72, v590, v313, v592, v433, v594); /*0x41e784*/
        goto LABEL_117; /*0x41e789*/
      case 329:
        v75 = v679; /*0x41e89f*/
        sub_41BEB8(); /*0x41e8a8*/
        sub_41BEB8(); /*0x41e8b3*/
        sub_41BEB8(); /*0x41e8be*/
        sub_41BEB8(); /*0x41e8c9*/
        sub_41BEB8(); /*0x41e8d4*/
        sub_42559B(v75, v579, v353, v581, v427); /*0x41e8f8*/
        goto LABEL_117; /*0x41e8fd*/
      case 332:
        v77 = v679; /*0x41e9ad*/
        sub_41BEB8(); /*0x41e9b6*/
        sub_41BEB8(); /*0x41e9c1*/
        sub_41BEB8(); /*0x41e9cc*/
        sub_41BEB8(); /*0x41e9d7*/
        sub_42563A(v77, v572, v351, v574, v424); /*0x41e9f5*/
        goto LABEL_117; /*0x41e9fa*/
      case 335:
        v73 = v679; /*0x41e791*/
        sub_41BEB8(); /*0x41e79a*/
        sub_41BEB8(); /*0x41e7a5*/
        sub_41BEB8(); /*0x41e7b0*/
        sub_41BEB8(); /*0x41e7bb*/
        sub_41BEB8(); /*0x41e7c6*/
        sub_4253AD(v73, v429, v586, v355, v588, v431); /*0x41e7ea*/
        goto LABEL_117; /*0x41e7ef*/
      case 336:
        memset(v629, 0, sizeof(v629)); /*0x41ea0d*/
        sub_41BEB8(); /*0x41ea21*/
        sub_41BEB8(); /*0x41ea2c*/
        sub_41BEB8(); /*0x41ea37*/
        sub_41BEB8(); /*0x41ea42*/
        sub_41BEB8(); /*0x41ea4d*/
        sub_41BEB8(); /*0x41ea58*/
        sub_41BEB8(); /*0x41ea63*/
        sub_41BEB8(); /*0x41ea6e*/
        sub_41BEB8(); /*0x41ea79*/
        sub_41BEB8(); /*0x41ea84*/
        v282 = sub_41921B(15); /*0x41ea92*/
        sub_40ED8B(); /*0x41ea9a*/
        goto LABEL_160; /*0x41ea9a*/
      case 337:
        memset(v629, 0, sizeof(v629)); /*0x41eabf*/
        sub_41BEB8(); /*0x41ead3*/
        sub_41BEB8(); /*0x41eade*/
        sub_41BEB8(); /*0x41eae9*/
        sub_41BEB8(); /*0x41eaf4*/
        sub_41BEB8(); /*0x41eaff*/
        sub_41BEB8(); /*0x41eb0a*/
        sub_41BEB8(); /*0x41eb15*/
        sub_41BEB8(); /*0x41eb20*/
        sub_41BEB8(); /*0x41eb2b*/
        sub_41BEB8(); /*0x41eb36*/
        v629[2] = v571 | 0x10000000; /*0x41eb46*/
        v282 = sub_41921B(15); /*0x41eb55*/
        sub_40ED8B(); /*0x41eb5d*/
LABEL_160:
        sub_40FB08(v629, v282); /*0x41eaa7*/
        goto LABEL_117; /*0x41eaac*/
      case 339:
        v675 = 0; /*0x41eb6f*/
        memset(&v629[6], 0, 0x80u); /*0x41eb81*/
        sub_41BEB8(); /*0x41eb95*/
        sub_41BEB8(); /*0x41eba0*/
        sub_41BEB8(); /*0x41ebab*/
        sub_41BEB8(); /*0x41ebb6*/
        v78 = &v629[6]; /*0x41ebbb*/
        do /*0x41ebdf*/
        {
          if ( *(_WORD *)*v678 == 0xFFF0 ) /*0x41ebcb*/
            break; /*0x41ebcb*/
          sub_41BEB8(); /*0x41ebd0*/
          ++v675; /*0x41ebd5*/
          ++v78; /*0x41ebd8*/
        }
        while ( v675 <= 31 ); /*0x41ebdf*/
        v283 = sub_41921B(15); /*0x41ebeb*/
        v259 = v570; /*0x41ebf3*/
        v254 = v421; /*0x41ebf9*/
        v247 = v568; /*0x41ebff*/
        v244 = v349; /*0x41ec05*/
        v79 = sub_40ED8B(); /*0x41ec0b*/
        sub_40FB3D(v79, v244, v247, v254, v259, &v629[6], v283); /*0x41ec11*/
        goto LABEL_117; /*0x41ec16*/
      case 340:
        sub_41BEB8(); /*0x41ec27*/
        sub_41BEB8(); /*0x41ec32*/
        sub_41BEB8(); /*0x41ec3d*/
        sub_41BEB8(); /*0x41ec48*/
        v268 = sub_41921B(15); /*0x41ec58*/
        v260 = v566; /*0x41ec59*/
        v255 = v419; /*0x41ec5f*/
        v248 = v564; /*0x41ec65*/
        sub_40ED8B(); /*0x41ec6c*/
        goto LABEL_167; /*0x41ec6c*/
      case 341:
        sub_41BEB8(); /*0x41ec92*/
        sub_41BEB8(); /*0x41ec9d*/
        sub_41BEB8(); /*0x41eca8*/
        sub_41BEB8(); /*0x41ecb3*/
        goto LABEL_117; /*0x41ecb8*/
      case 342:
        sub_41BEB8(); /*0x41ecc9*/
        sub_41BEB8(); /*0x41ecd4*/
        v81 = sub_41973D(v80, (int)Block); /*0x41ecdc*/
        v82 = v562; /*0x41ece1*/
        *(_DWORD *)(v81 + 992) = v562; /*0x41ece7*/
        v84 = sub_41973D(v82, v83); /*0x41eced*/
        *(_DWORD *)(v84 + 996) = v417; /*0x41ecf8*/
        v85 = v671; /*0x41ecfe*/
        *(_DWORD *)(v86 + 18416) = 0; /*0x41ed01*/
        v85[3] = 0; /*0x41ed08*/
        goto LABEL_472; /*0x41ed0c*/
      case 344:
        sub_40ED8B(); /*0x41ed11*/
        sub_40F52C(); /*0x41ed16*/
        v671[3] = 0; /*0x41ed1e*/
        goto LABEL_117; /*0x41ed22*/
      case 345:
        v164 = v679; /*0x41ff98*/
        sub_41BEB8(); /*0x41ffa1*/
        sub_41BEB8(); /*0x41ffac*/
        sub_41BEB8(); /*0x41ffb7*/
        sub_41BEB8(); /*0x41ffc2*/
        sub_41BEB8(); /*0x41ffcd*/
        sub_426DE3(v164, v462, v328, v464, v370, v466); /*0x41fff1*/
        goto LABEL_117; /*0x41fff6*/
      case 352:
        v165 = v679; /*0x41fffe*/
        sub_41BEB8(); /*0x420007*/
        sub_41BEB8(); /*0x420012*/
        sub_426E41(v165, v460, 0, v368); /*0x420026*/
        goto LABEL_117; /*0x420026*/
      case 353:
        v166 = v679; /*0x420033*/
        sub_41BEB8(); /*0x42003c*/
        sub_41BEB8(); /*0x420047*/
        sub_426E41(v166, v458, 1, v312); /*0x42005a*/
        goto LABEL_117; /*0x42005a*/
      case 359:
        v163 = v679; /*0x41ff25*/
        sub_41BEB8(); /*0x41ff2e*/
        sub_41BEB8(); /*0x41ff39*/
        sub_41BEB8(); /*0x41ff44*/
        sub_426E86(v163, v469, v330); /*0x41ff5c*/
        goto LABEL_117; /*0x41ff5c*/
      case 360:
        v87 = v679; /*0x41ed2a*/
        sub_41BEB8(); /*0x41ed33*/
        sub_41BEB8(); /*0x41ed3e*/
        sub_41BEB8(); /*0x41ed49*/
        sub_41BEB8(); /*0x41ed54*/
        sub_4271F8(v87, v415, v558, v347, v560); /*0x41ed72*/
        goto LABEL_117; /*0x41ed77*/
      case 361:
        sub_41BEB8(); /*0x41ed88*/
        sub_427460(v556); /*0x41ed95*/
        goto LABEL_117; /*0x41ed9a*/
      case 362:
        sub_41BEB8(); /*0x41edfe*/
        sub_42769F(v413); /*0x41ee0b*/
        goto LABEL_117; /*0x41ee10*/
      case 363:
        v675 = 0; /*0x41ee15*/
        memset(&v629[6], 0, 0x80u); /*0x41ee27*/
        sub_41BEB8(); /*0x41ee3b*/
        v90 = &v629[6]; /*0x41ee40*/
        do /*0x41ee64*/
        {
          if ( *(_WORD *)*v678 == 0xFFF0 ) /*0x41ee50*/
            break; /*0x41ee50*/
          sub_41BEB8(); /*0x41ee55*/
          ++v675; /*0x41ee5a*/
          ++v90; /*0x41ee5d*/
        }
        while ( v675 <= 31 ); /*0x41ee64*/
        v91 = v679; /*0x41ee66*/
        if ( !sub_41921B(15) ) /*0x41ee6d*/
        {
          v92 = sub_413803(); /*0x41ee80*/
          v93 = Block; /*0x41ee85*/
          *(_DWORD *)(sub_41973D(v94, (int)Block) + 992) = v92; /*0x41ee91*/
          if ( *(_DWORD *)(sub_41973D(v96, v95) + 992) ) /*0x41ee9e*/
            funcs_418D99[*(_DWORD *)(*(_DWORD *)(v91 + 244) + 1376)](0, 0); /*0x41eeb4*/
          sub_427195(); /*0x41eebb*/
          if ( *(_DWORD *)(sub_41973D(v97, (int)v93) + 992) ) /*0x41eec7*/
            funcs_41C305[*(_DWORD *)(*(_DWORD *)(v91 + 244) + 1376)](0, 0); /*0x41eedd*/
          v284 = sub_41921B(15); /*0x41eeed*/
          v249 = v552; /*0x41eef7*/
          v98 = sub_40ED8B(); /*0x41ef02*/
          sub_40FB3D(v98, 591, v249, 0, 0, &v629[6], v284); /*0x41ef08*/
          v93[4604] = 0; /*0x41ef0d*/
        }
        goto LABEL_117; /*0x41ef13*/
      case 364:
        v99 = v679; /*0x41efa6*/
        sub_41BEB8(); /*0x41efaf*/
        sub_41BEB8(); /*0x41efba*/
        sub_41BEB8(); /*0x41efc5*/
        sub_41BEB8(); /*0x41efd0*/
        if ( !sub_41921B(15) ) /*0x41efdb*/
        {
          sub_427195(); /*0x41efe8*/
          v100 = sub_413803(); /*0x41eff3*/
          v101 = Block; /*0x41eff8*/
          *(_DWORD *)(sub_41973D(v102, (int)Block) + 992) = v100; /*0x41f004*/
          if ( *(_DWORD *)(sub_41973D(v104, v103) + 992) ) /*0x41f011*/
            funcs_418D99[*(_DWORD *)(*(_DWORD *)(v99 + 244) + 1376)](0, 0); /*0x41f027*/
          v285 = sub_41921B(15); /*0x41f037*/
          v250 = v333; /*0x41f041*/
          v105 = sub_40ED8B(); /*0x41f04c*/
          sub_40FB3D(v105, 591, v250, 0, 0, v306, v285); /*0x41f052*/
          v101[4604] = 0; /*0x41f057*/
        }
        goto LABEL_117; /*0x41f05d*/
      case 365:
        sub_41BEB8(); /*0x41f10b*/
        v111 = sub_41973D(v110, (int)Block); /*0x41f113*/
        *(_DWORD *)(v111 + 992) = v548; /*0x41f11e*/
        *(_DWORD *)(v112 + 18416) = 0; /*0x41f124*/
        goto LABEL_472; /*0x41f12b*/
      case 366:
        sub_41BEB8(); /*0x41ef6d*/
        sub_427803(v412); /*0x41ef78*/
        goto LABEL_117; /*0x41ef7d*/
      case 367:
        sub_41BEB8(); /*0x41ef8e*/
        sub_427848(v550); /*0x41ef99*/
        goto LABEL_117; /*0x41ef9e*/
      case 368:
        sub_41BEB8(); /*0x41ef4c*/
        sub_4277BE(v551); /*0x41ef57*/
        goto LABEL_117; /*0x41ef5c*/
      case 369:
        sub_41BEB8(); /*0x41f13c*/
        v286 = v410; /*0x41f141*/
        sub_40ED8B(); /*0x41f148*/
        sub_40F255(v286); /*0x41f150*/
        goto LABEL_117; /*0x41f155*/
      case 373:
        sub_41BEB8(); /*0x41f166*/
        sub_41BEB8(); /*0x41f171*/
        sub_41BEB8(); /*0x41f17c*/
        sub_41BEB8(); /*0x41f187*/
        sub_41BEB8(); /*0x41f192*/
        sub_41BEB8(); /*0x41f19d*/
        sub_41BEB8(); /*0x41f1a8*/
        sub_41BEB8(); /*0x41f1b3*/
        sub_41BEB8(); /*0x41f1be*/
        sub_41BEB8(); /*0x41f1c9*/
        v269 = v546; /*0x41f1d5*/
        v261 = v344; /*0x41f1db*/
        v256 = v544; /*0x41f1e1*/
        v251 = v408; /*0x41f1e7*/
        v245 = v542; /*0x41f1ed*/
        sub_40ED8B(); /*0x41f1f3*/
        sub_4113F5(v245, v251, v256, v261, v269, v305); /*0x41f200*/
        goto LABEL_117; /*0x41f205*/
      case 375:
        sub_41BEB8(); /*0x41f216*/
        sub_41BEB8(); /*0x41f221*/
        v287 = sub_41921B(15); /*0x41f22f*/
        v270 = v540; /*0x41f230*/
        v262 = v406; /*0x41f236*/
        v253 = v113; /*0x41f23c*/
        sub_40ED8B(); /*0x41f23d*/
        sub_411572(v262, v270, v287); /*0x41f245*/
        goto LABEL_117; /*0x41f24a*/
      case 376:
        sub_41BEB8(); /*0x41f25b*/
        sub_41BEB8(); /*0x41f266*/
        v114 = v538; /*0x41f26b*/
        sub_40ED8B(); /*0x41f277*/
        v266 = v114; /*0x41f27e*/
        v258 = 17; /*0x41f27f*/
        goto LABEL_142; /*0x41f27f*/
      case 377:
        v116 = v679; /*0x41f2c2*/
        sub_41BEB8(); /*0x41f2cb*/
        sub_41BEB8(); /*0x41f2d6*/
        sub_426E86(v116, v331, v534); /*0x41f2eb*/
        goto LABEL_117; /*0x41f2eb*/
      case 378:
        sub_41BEB8(); /*0x41f297*/
        sub_41BEB8(); /*0x41f2a2*/
        v115 = v536; /*0x41f2a7*/
        sub_40ED8B(); /*0x41f2b3*/
        v266 = v115; /*0x41f2ba*/
        v258 = 10; /*0x41f2bb*/
LABEL_142:
        sub_40F5C0(v266, 1); /*0x41e259*/
        goto LABEL_117; /*0x41e25e*/
      case 380:
        sub_41BEB8(); /*0x41f301*/
        sub_41BEB8(); /*0x41f30c*/
        sub_41BEB8(); /*0x41f317*/
        sub_41BEB8(); /*0x41f322*/
        v268 = sub_41921B(15); /*0x41f332*/
        v260 = v532; /*0x41f333*/
        v255 = v404; /*0x41f339*/
        v248 = v531; /*0x41f33f*/
        sub_40ED8B(); /*0x41f346*/
LABEL_167:
        sub_40FA51(v248, v255, v260, v268, 0); /*0x41ec79*/
        goto LABEL_117; /*0x41ec81*/
      case 381:
        v117 = (_WORD **)v678; /*0x41f358*/
        v674 = 0; /*0x41f35e*/
        sub_41BEB8(); /*0x41f365*/
        sub_41BEB8(); /*0x41f370*/
        sub_41BEB8(); /*0x41f37b*/
        sub_41BEB8(); /*0x41f386*/
        sub_41BEB8(); /*0x41f391*/
        sub_41BEB8(); /*0x41f399*/
        if ( **v117 != 0xFFF0 ) /*0x41f3a5*/
          sub_41BEB8(); /*0x41f3aa*/
        if ( (v666 & 2) != 0 ) /*0x41f3b3*/
        {
          v666 &= ~2u; /*0x41f3be*/
          sub_415B7B(); /*0x41f3c2*/
        }
        sub_40ED8B(); /*0x41f3cd*/
        sub_40FA09(600); /*0x41f3df*/
        v118 = v530; /*0x41f3e4*/
        sub_40ED8B(); /*0x41f3ed*/
        sub_40F5C0(v118, 1); /*0x41f3fc*/
        v119 = v402; /*0x41f401*/
        sub_40ED8B(); /*0x41f40a*/
        sub_40F5C0(v119, 1); /*0x41f419*/
        v271 = sub_41921B(15); /*0x41f42b*/
        v263 = v666; /*0x41f42c*/
        v257 = v529; /*0x41f42f*/
        v252 = v329; /*0x41f435*/
        sub_40ED8B(); /*0x41f43c*/
        sub_40FA51(v252, v257, v263, v271, 0); /*0x41f449*/
        v120 = Block; /*0x41f44e*/
        v122 = sub_41973D(v121, (int)Block); /*0x41f453*/
        v123 = v670; /*0x41f458*/
        *(_DWORD *)(v122 + 992) = v670; /*0x41f45b*/
        *(_DWORD *)(sub_41973D(v123, v124) + 996) = 0; /*0x41f466*/
        if ( !sub_41921B(15) ) /*0x41f471*/
        {
          v125 = sub_40335A(); /*0x41f47d*/
          v674 = v125; /*0x41f484*/
          if ( v125 <= 0 ) /*0x41f487*/
          {
            v125 = 0; /*0x41f489*/
            v674 = 0; /*0x41f48b*/
          }
          v676 = v125; /*0x41f491*/
          sub_40ED8B(); /*0x41f494*/
          sub_40F5C0(v676, 1); /*0x41f4a5*/
        }
        v126 = v671; /*0x41f4aa*/
        v120[4604] = 0; /*0x41f4ad*/
        v126[3] = 0; /*0x41f4b3*/
        goto LABEL_472; /*0x41f4b6*/
      case 383:
        std::string::string(&v683); /*0x41dfb5*/
        v686 = 11; /*0x41dfc6*/
        sub_41BEB8(); /*0x41dfcd*/
        sub_41BED9(&v683); /*0x41dfd8*/
        sub_41BEB8(); /*0x41dfe3*/
        v53 = v684[0]; /*0x41dfec*/
        if ( v685 < 0x10 ) /*0x41dfef*/
          v53 = (char *)v684; /*0x41dff1*/
        v54 = v623; /*0x41dff4*/
        v55 = v448; /*0x41dffa*/
        v56 = sub_40ED8B(); /*0x41e007*/
        if ( v55 >= 0 ) /*0x41e009*/
          sub_40F478(v53, v54); /*0x41e00f*/
        goto LABEL_130; /*0x41e00f*/
      case 385:
        sub_41BEB8(); /*0x41ef2b*/
        sub_427784(v345); /*0x41ef36*/
        goto LABEL_117; /*0x41ef3b*/
      case 386:
        v127 = sub_40ED8B(); /*0x41f4be*/
        sub_41100E(v127, 1); /*0x41f4c5*/
        goto LABEL_117; /*0x41f4ca*/
      case 387:
        sub_41BEB8(); /*0x41f4db*/
        sub_41BEB8(); /*0x41f4e6*/
        v288 = v528; /*0x41f4eb*/
        v128 = sub_40ED8B(); /*0x41f4f2*/
        sub_40F315(v128, v288); /*0x41f4ff*/
        goto LABEL_117; /*0x41f504*/
      case 388:
        std::string::string(&v683); /*0x41f50c*/
        v686 = 12; /*0x41f51b*/
        sub_41BED9(&v683); /*0x41f522*/
        sub_4256D1(&v683, 0, 0); /*0x41f52f*/
        goto LABEL_230; /*0x41f52f*/
      case 389:
        std::string::string(&v683); /*0x41f792*/
        v686 = 16; /*0x41f7a3*/
        sub_41BED9(&v683); /*0x41f7aa*/
        sub_41BEB8(); /*0x41f7b5*/
        sub_41BEB8(); /*0x41f7c0*/
        sub_41BEB8(); /*0x41f7cb*/
        sub_41BEB8(); /*0x41f7d6*/
        sub_425785(v519, v397); /*0x41f7ea*/
        goto LABEL_130; /*0x41f7ef*/
      case 390:
        std::string::string(&v683); /*0x41f545*/
        v129 = (_WORD **)v678; /*0x41f54d*/
        v686 = 13; /*0x41f553*/
        v639 = 0; /*0x41f55a*/
        v649 = 0; /*0x41f561*/
        sub_41BED9(&v683); /*0x41f56b*/
        sub_41BEB8(); /*0x41f576*/
        sub_41BEB8(); /*0x41f581*/
        sub_41BEB8(); /*0x41f58c*/
        sub_41BEB8(); /*0x41f597*/
        if ( **v129 != 0xFFF0 ) /*0x41f5a3*/
        {
          sub_41BEB8(); /*0x41f5ab*/
          sub_41BEB8(); /*0x41f5b6*/
        }
        sub_4256D1(&v683, v639, v649); /*0x41f5cb*/
        sub_4271F8(v679, v399, v525, v343, v527); /*0x41f5eb*/
        *(_DWORD *)(sub_41973D(v130, (int)Block) + 992) = 591; /*0x41f5f8*/
        *(_DWORD *)(sub_41973D(v132, v131) + 996) = 0; /*0x41f609*/
        v133 = v671; /*0x41f60f*/
        *(_DWORD *)(v134 + 18416) = 0; /*0x41f612*/
        v133[3] = 0; /*0x41f618*/
        goto LABEL_26; /*0x41f61c*/
      case 391:
        std::string::string(&v683); /*0x41f624*/
        v686 = 14; /*0x41f62c*/
        std::string::string(&v680); /*0x41f633*/
        LOBYTE(v686) = 15; /*0x41f63b*/
        v135 = (_WORD **)v678; /*0x41f63e*/
        v631 = 0; /*0x41f641*/
        v647 = 0; /*0x41f648*/
        sub_41BED9(&v683); /*0x41f655*/
        sub_41BED9(&v680); /*0x41f65e*/
        sub_41BEB8(); /*0x41f669*/
        sub_41BEB8(); /*0x41f674*/
        sub_41BEB8(); /*0x41f67f*/
        sub_41BEB8(); /*0x41f68a*/
        if ( **v135 != 0xFFF0 ) /*0x41f696*/
        {
          sub_41BEB8(); /*0x41f69e*/
          sub_41BEB8(); /*0x41f6a9*/
        }
        p_Source = Source; /*0x41f6b2*/
        if ( v682 < 0x10 ) /*0x41f6b5*/
          p_Source = (char *)&Source; /*0x41f6b7*/
        sub_40ED8B(); /*0x41f6ba*/
        if ( !sub_40F478(p_Source, 5) ) /*0x41f6c7*/
        {
          v137 = Source; /*0x41f6d6*/
          if ( v682 < 0x10 ) /*0x41f6d9*/
            v137 = &Source; /*0x41f6db*/
          sub_427103(&unk_48C8F8, v137); /*0x41f6e7*/
        }
        v676 = v523; /*0x41f711*/
        sub_40ED8B(); /*0x41f714*/
        sub_40F5C0(v676, 1); /*0x41f725*/
        sub_4256D1(&v683, v631, v647); /*0x41f73a*/
        sub_4271F8(v679, v645, v521, v327, 0); /*0x41f755*/
        *(_DWORD *)(sub_41973D(v138, (int)Block) + 992) = 591; /*0x41f762*/
        *(_DWORD *)(sub_41973D(v140, v139) + 996) = 0; /*0x41f76d*/
        v141 = v671; /*0x41f773*/
        *(_DWORD *)(v142 + 18416) = 0; /*0x41f777*/
        v141[3] = 0; /*0x41f782*/
        std::string::_Tidy(1, 0); /*0x41f785*/
        goto LABEL_25; /*0x41f78a*/
      case 392:
        std::string::string(&v683); /*0x41f7f7*/
        v686 = 17; /*0x41f808*/
        sub_41BEB8(); /*0x41f80f*/
        sub_41BED9(&v683); /*0x41f81a*/
        sub_41BEB8(); /*0x41f825*/
        sub_42587D(v517, v342); /*0x41f839*/
        goto LABEL_130; /*0x41f83e*/
      case 394:
        std::string::string(&v683); /*0x41f846*/
        v143 = v679; /*0x41f84e*/
        v686 = 18; /*0x41f857*/
        sub_41BEB8(); /*0x41f85e*/
        sub_41BED9(&v683); /*0x41f869*/
        sub_41BEB8(); /*0x41f874*/
        sub_41BEB8(); /*0x41f87f*/
        sub_41BEB8(); /*0x41f88a*/
        sub_41BEB8(); /*0x41f895*/
        sub_425904(v143, v394, &v683, v514, v325, v515, v396); /*0x41f8bd*/
        goto LABEL_130; /*0x41f8c2*/
      case 395:
        std::string::string(&v683); /*0x41f8ca*/
        v144 = v679; /*0x41f8d2*/
        v686 = 19; /*0x41f8db*/
        sub_41BEB8(); /*0x41f8e2*/
        sub_41BED9(&v683); /*0x41f8ed*/
        sub_41BEB8(); /*0x41f8f8*/
        sub_41BEB8(); /*0x41f903*/
        sub_41BEB8(); /*0x41f90e*/
        sub_41BEB8(); /*0x41f919*/
        sub_425EA1(v144, &v683, v392, v510, v340, v512); /*0x41f941*/
        goto LABEL_130; /*0x41f946*/
      case 396:
        std::string::string(&v683); /*0x41f94e*/
        v686 = 20; /*0x41f95f*/
        sub_41BEB8(); /*0x41f966*/
        sub_41BED9(&v683); /*0x41f971*/
        sub_41BEB8(); /*0x41f97c*/
        sub_41BEB8(); /*0x41f987*/
        sub_41BEB8(); /*0x41f992*/
        sub_41BEB8(); /*0x41f99d*/
        sub_4260D5(&v683, v509, v323); /*0x41f9b8*/
        goto LABEL_130; /*0x41f9bd*/
      case 397:
        std::string::string(&v683); /*0x41f9c5*/
        v145 = v679; /*0x41f9cd*/
        v686 = 21; /*0x41f9d6*/
        sub_41BEB8(); /*0x41f9dd*/
        sub_41BED9(&v683); /*0x41f9e8*/
        sub_41BEB8(); /*0x41f9f3*/
        sub_41BEB8(); /*0x41f9fe*/
        sub_41BEB8(); /*0x41fa09*/
        sub_41BEB8(); /*0x41fa14*/
        sub_426325(v145, &v683, v389, v505, v338, v507); /*0x41fa3c*/
        goto LABEL_130; /*0x41fa41*/
      case 401:
        std::string::string(&v683); /*0x41fa49*/
        v146 = v679; /*0x41fa51*/
        v686 = 22; /*0x41fa5a*/
        sub_41BEB8(); /*0x41fa61*/
        sub_41BED9(&v683); /*0x41fa6c*/
        sub_41BEB8(); /*0x41fa77*/
        sub_41BEB8(); /*0x41fa82*/
        sub_41BEB8(); /*0x41fa8d*/
        sub_41BEB8(); /*0x41fa98*/
        if ( sub_426325(v146, &v683, v502, v388, v503, v321) == 1 ) /*0x41fac8*/
        {
          v147 = sub_41973D(v56, (int)Block); /*0x41fad1*/
          v56 = v637; /*0x41fad6*/
          *(_DWORD *)(v147 + 992) = v637; /*0x41fadc*/
          v671[3] = 0; /*0x41fae5*/
          *(_DWORD *)(v148 + 18416) = 0; /*0x41fae9*/
        }
        goto LABEL_130; /*0x41faf0*/
      case 402:
      case 403:
      case 404:
      case 405:
        sub_41BEB8(); /*0x41fba9*/
        v154 = sub_41973D(v153, (int)Block); /*0x41fbb1*/
        v8 = v319; /*0x41fbb6*/
        goto LABEL_253; /*0x41fbb6*/
      case 410:
        v156 = v679; /*0x41fbda*/
        sub_41BEB8(); /*0x41fbe3*/
        sub_41BEB8(); /*0x41fbee*/
        sub_41BEB8(); /*0x41fbf9*/
        sub_41BEB8(); /*0x41fc04*/
        sub_4267F4(v156, v495[1], v384, v497); /*0x41fc22*/
        goto LABEL_117; /*0x41fc27*/
      case 411:
        v157 = v679; /*0x41fc2f*/
        sub_41BEB8(); /*0x41fc38*/
        sub_41BEB8(); /*0x41fc43*/
        sub_41BEB8(); /*0x41fc4e*/
        sub_41BEB8(); /*0x41fc59*/
        sub_4267F4(v157, v492, v382, v494); /*0x41fc77*/
        v154 = sub_41973D(v158, (int)Block); /*0x41fc7f*/
        v8 = v656; /*0x41fc84*/
        goto LABEL_253; /*0x41fc8a*/
      case 412:
        sub_41BEB8(); /*0x41fc9b*/
        sub_41BEB8(); /*0x41fca6*/
        sub_4269B2(v334); /*0x41fcb7*/
        v154 = sub_41973D(v159, (int)Block); /*0x41fcbf*/
        v8 = v655; /*0x41fcc4*/
LABEL_253:
        *(_DWORD *)(v154 + 992) = v8; /*0x41fbbc*/
        v671[3] = 0; /*0x41fbc5*/
        *(_DWORD *)(v155 + 18416) = 0; /*0x41fbc9*/
        goto LABEL_117; /*0x41fbc9*/
      case 413:
        sub_41BEB8(); /*0x41fcdb*/
        sub_426A27(v490); /*0x41fce6*/
        goto LABEL_117; /*0x41fceb*/
      case 414:
        std::string::string(&v683); /*0x41fd37*/
        v686 = 24; /*0x41fd3f*/
        v161 = v679; /*0x41fd42*/
        sub_41BEB8(); /*0x41fd4b*/
        sub_41BEB8(); /*0x41fd56*/
        sub_41BEB8(); /*0x41fd61*/
        sub_41BED9(&v683); /*0x41fd6c*/
        sub_41BEB8(); /*0x41fd77*/
        sub_41BEB8(); /*0x41fd82*/
        sub_426C6D(v161, v484, v378, v486); /*0x41fda3*/
        goto LABEL_130; /*0x41fda8*/
      case 415:
      case 472:
      case 495:
        goto LABEL_117;
      case 416:
        v162 = v679; /*0x41fdb0*/
        sub_41BEB8(); /*0x41fdb9*/
        sub_41BEB8(); /*0x41fdc4*/
        if ( v482 < 0x20 ) /*0x41fdd1*/
        {
          v8 = (_DWORD *)v162; /*0x41fde3*/
          *(_DWORD *)(68 * v482 + v162 + 1548) |= 0x80000000; /*0x41fdec*/
        }
        goto LABEL_117; /*0x41fdf2*/
      case 417:
        sub_41BEB8(); /*0x41ff6d*/
        sub_41BEB8(); /*0x41ff78*/
        sub_425836(v308, v467); /*0x41ff8b*/
        goto LABEL_117; /*0x41ff90*/
      case 418:
        v160 = v679; /*0x41fcf3*/
        sub_41BEB8(); /*0x41fcfc*/
        sub_41BEB8(); /*0x41fd07*/
        sub_41BEB8(); /*0x41fd12*/
        sub_426B0C(v160, v488, v380); /*0x41fd2a*/
        goto LABEL_117; /*0x41fd2f*/
      case 420:
        sub_41BEB8(); /*0x41fe03*/
        sub_41BEB8(); /*0x41fe0e*/
        sub_41BEB8(); /*0x41fe19*/
        sub_41BEB8(); /*0x41fe24*/
        sub_41BEB8(); /*0x41fe2f*/
        sub_41BEB8(); /*0x41fe3a*/
        sub_41BEB8(); /*0x41fe45*/
        sub_41BEB8(); /*0x41fe50*/
        sub_41BEB8(); /*0x41fe5b*/
        sub_427876(v332, v476, v375, v478, v310, v480, v376); /*0x41fe96*/
        goto LABEL_117; /*0x41fe9b*/
      case 421:
        std::string::string(&v683); /*0x41fea3*/
        v686 = 25; /*0x41feb4*/
        sub_41BEB8(); /*0x41febb*/
        sub_41BEB8(); /*0x41fec6*/
        sub_41BEB8(); /*0x41fed1*/
        sub_41BEB8(); /*0x41fedc*/
        sub_41BEB8(); /*0x41fee7*/
        sub_41BED9(&v683); /*0x41fef2*/
        sub_427923(v372, v472, v314, v474); /*0x41ff18*/
        goto LABEL_130; /*0x41ff1d*/
      case 424:
      case 426:
        v23 = v679; /*0x41d69d*/
        if ( sub_413803() ) /*0x41d6a6*/
        {
          memset((void *)(v23 + 832), 0, 0x18u); /*0x41d703*/
          v653 = 0; /*0x41d708*/
          v685 = 15; /*0x41d717*/
          std::string::_Eos(0); /*0x41d71a*/
          v686 = 4; /*0x41d71f*/
          v682 = 15; /*0x41d72b*/
          std::string::_Eos(0); /*0x41d72e*/
          LOBYTE(v686) = 5; /*0x41d73d*/
          memset((void *)(v23 + 996), 0, 0x18u); /*0x41d741*/
          v26 = (_WORD **)v678; /*0x41d746*/
          v27 = v679; /*0x41d749*/
          sub_41BEB8(); /*0x41d755*/
          sub_41BED9(&v683); /*0x41d760*/
          if ( **v26 != 0xFFF0 ) /*0x41d76c*/
          {
            *(_DWORD *)(v27 + 1016) = 1; /*0x41d772*/
            sub_41BED9(&v680); /*0x41d77c*/
            v28 = Source; /*0x41d785*/
            if ( v682 < 0x10 ) /*0x41d788*/
              v28 = (char *)&Source; /*0x41d78a*/
            sub_422810(3, v28, 0, 0); /*0x41d7a0*/
            v27 = v679; /*0x41d7a5*/
          }
          *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v27 + 244) + 20) + 16) = v653; /*0x41d7bb*/
          ((void (__cdecl *)(int))funcs_41D7CA[*(_DWORD *)(*(_DWORD *)(v27 + 244) + 1376)])(v294); /*0x41d7ca*/
          sub_414DC9(&v680, 0, 0, 0); /*0x41d7e3*/
          v29 = v679; /*0x41d7e8*/
          if ( ((int (__cdecl *)(int))funcs_41D7FC[*(_DWORD *)(*(_DWORD *)(v679 + 244) + 1376)])(256) == 1 ) /*0x41d808*/
          {
            if ( (*(_BYTE *)(v29 + 1028) & 0xF) == 0 && *(_DWORD *)(v29 + 1016) == 1 ) /*0x41d819*/
              sub_42298A(0); /*0x41d826*/
            *((_DWORD *)Block + 4604) = 0; /*0x41d82e*/
          }
          else
          {
            *((_DWORD *)Block + 4601) += *(unsigned __int16 *)(*((_DWORD *)Block + 4601) + 2); /*0x41d84b*/
            sub_427103(&unk_48C898, v294); /*0x41d851*/
          }
          *(_DWORD *)(v29 + 1256) = 1; /*0x41d861*/
          *(_DWORD *)(v29 + 1248) = 0; /*0x41d867*/
          std::string::_Tidy(1, 0); /*0x41d86d*/
          v686 = -1; /*0x41d872*/
          std::string::_Tidy(1, 0); /*0x41d87b*/
        }
        else
        {
          v24 = 1; /*0x41d6b1*/
          if ( (*(_BYTE *)(v23 + 1028) & 0xF) != 0 || !*(_DWORD *)(sub_40CDA9() + 236) ) /*0x41d6bf*/
            v24 = 0; /*0x41d6c8*/
          funcs_41C305[*(_DWORD *)(*(_DWORD *)(v23 + 244) + 1376)](v24, 0); /*0x41d6d9*/
          *((_DWORD *)Block + 4604) = 0; /*0x41d6e3*/
          sub_4197C5(607); /*0x41d6ef*/
        }
        if ( sub_4197A3(v25, (int)Block) == 426 ) /*0x41d88c*/
          sub_415227(); /*0x41d89e*/
        goto LABEL_472; /*0x41d8a3*/
      case 425:
        v30 = v679; /*0x41d8a8*/
        if ( !sub_413803() ) /*0x41d8b1*/
        {
          v31 = 1; /*0x41d8bc*/
          if ( (*(_BYTE *)(v30 + 1028) & 0xF) != 0 || !*(_DWORD *)(sub_40CDA9() + 236) ) /*0x41d8ca*/
            v31 = 0; /*0x41d8d3*/
          funcs_41C305[*(_DWORD *)(*(_DWORD *)(v30 + 244) + 1376)](v31, 0); /*0x41d8e4*/
          *((_DWORD *)Block + 4604) = 0; /*0x41d8ee*/
          sub_4197C5(607); /*0x41d8fa*/
          goto LABEL_472; /*0x41d8fa*/
        }
        memset((void *)(v30 + 832), 0, 0x18u); /*0x41d909*/
        v633 = 0; /*0x41d90e*/
        v685 = 15; /*0x41d91d*/
        std::string::_Eos(0); /*0x41d920*/
        v686 = 6; /*0x41d925*/
        v682 = 15; /*0x41d931*/
        std::string::_Eos(0); /*0x41d934*/
        LOBYTE(v686) = 7; /*0x41d942*/
        v672 = v30 + 996; /*0x41d947*/
        memset((void *)(v30 + 996), 0, 0x18u); /*0x41d94a*/
        v32 = v679; /*0x41d952*/
        *(_DWORD *)(v30 + 1016) = 1; /*0x41d955*/
        sub_41BEB8(); /*0x41d968*/
        sub_41BED9(&v683); /*0x41d973*/
        sub_41BED9(&v680); /*0x41d97c*/
        sub_41BEB8(); /*0x41d984*/
        v675 = v32 + 1004; /*0x41d98f*/
        sub_41BEB8(); /*0x41d992*/
        v676 = v32 + 1008; /*0x41d99d*/
        sub_41BEB8(); /*0x41d9a0*/
        v674 = v32 + 1012; /*0x41d9ab*/
        sub_41BEB8(); /*0x41d9ae*/
        v33 = Source; /*0x41d9bc*/
        if ( v682 < 0x10 ) /*0x41d9bf*/
          v33 = (char *)&Source; /*0x41d9c1*/
        v34 = v679; /*0x41d9c7*/
        sub_422810(3, v33, *(_DWORD *)v674, 0); /*0x41d9e1*/
        if ( *(_DWORD *)v674 ) /*0x41d9e9*/
        {
          v35 = v682 < 0x10; /*0x41d9ee*/
          v36 = Source; /*0x41d9f2*/
          *(_DWORD *)(v34 + 1000) = 33; /*0x41d9f8*/
          if ( v35 ) /*0x41d9fe*/
            v36 = (char *)&Source; /*0x41da00*/
          sub_422810(3, v36, 0, 0); /*0x41da15*/
        }
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v34 + 244) + 20) + 16) = v633; /*0x41da29*/
        sub_414DC9(&v680, *(_DWORD *)v672, *(_DWORD *)v675, *(_DWORD *)v674); /*0x41da48*/
        v37 = v679; /*0x41da4d*/
        funcs_41D7CA[*(_DWORD *)(*(_DWORD *)(v679 + 244) + 1376)](); /*0x41da5c*/
        if ( ((int (__cdecl *)(int))funcs_41D7FC[*(_DWORD *)(*(_DWORD *)(v37 + 244) + 1376)])(256) == 1 ) /*0x41da7e*/
        {
          if ( (*(_BYTE *)(v37 + 1028) & 0xF) == 0 ) /*0x41da87*/
          {
            v38 = (_DWORD *)v672; /*0x41da89*/
            sub_428D85(v37, *(_DWORD *)v672); /*0x41da8f*/
            sub_42298A(*v38); /*0x41da9f*/
            if ( *(_DWORD *)v674 ) /*0x41daa7*/
              sub_42298A(*(_DWORD *)(v37 + 1000)); /*0x41dabb*/
            sub_422B24(*v38); /*0x41dac8*/
          }
          *((_DWORD *)Block + 4604) = 0; /*0x41dad0*/
        }
        else
        {
          *((_DWORD *)Block + 4601) += *(unsigned __int16 *)(*((_DWORD *)Block + 4601) + 2); /*0x41daed*/
          sub_427103(&unk_48C8B4, v294); /*0x41daf3*/
        }
        *(_DWORD *)(v37 + 1256) = 1; /*0x41db03*/
        *(_DWORD *)(v37 + 1248) = 0; /*0x41db09*/
        std::string::_Tidy(1, 0); /*0x41db0f*/
        goto LABEL_27; /*0x41db16*/
      case 430:
        if ( (*(_BYTE *)(v679 + 1028) & 0xF) != 0 || !sub_413803() ) /*0x41d68b*/
        {
LABEL_7:
          v10 = (_DWORD *)v7; /*0x41d25b*/
          goto LABEL_8; /*0x41d25b*/
        }
LABEL_6:
        v9 = (_DWORD *)v7; /*0x41d254*/
LABEL_471:
        v9[4604] = 0; /*0x42213d*/
        goto LABEL_472; /*0x42213d*/
      case 431:
        sub_415B7B(); /*0x41db24*/
        goto LABEL_86; /*0x41db24*/
      case 432:
        v39 = (_DWORD *)v679; /*0x41db34*/
        sub_41BEB8(); /*0x41db3d*/
        sub_41BEB8(); /*0x41db48*/
        if ( sub_413803() == 1 ) /*0x41db5b*/
        {
          if ( !v657 ) /*0x41db65*/
          {
            v40 = (v39[257] & 0xF) == 0; /*0x41db7a*/
            if ( !v664 || !*(_DWORD *)(sub_40CDA9() + 236) ) /*0x41db83*/
              v40 = 0; /*0x41db8b*/
            funcs_418D99[*(_DWORD *)(v39[61] + 1376)](v40, 0); /*0x41db9b*/
            sub_4169BD(v40); /*0x41dba9*/
            if ( v664 ) /*0x41dbb4*/
            {
              *((_DWORD *)Block + 4604) = 0; /*0x41dbbd*/
LABEL_100:
              ++v39[266]; /*0x41dc30*/
            }
          }
        }
        else if ( v657 ) /*0x41dbcc*/
        {
          v41 = (v39[257] & 0xF) == 0; /*0x41dbe7*/
          if ( !v664 || !*(_DWORD *)(sub_40CDA9() + 236) ) /*0x41dbf0*/
            v41 = 0; /*0x41dbf8*/
          funcs_41C305[*(_DWORD *)(v39[61] + 1376)](v41, 0); /*0x41dc08*/
          sub_416978(v41); /*0x41dc16*/
          if ( v664 ) /*0x41dc21*/
          {
            *((_DWORD *)Block + 4604) = 0; /*0x41dc2a*/
            goto LABEL_100; /*0x41dc2a*/
          }
        }
LABEL_86:
        v10 = Block; /*0x41db29*/
LABEL_8:
        v10[4601] += *(unsigned __int16 *)(v10[4601] + 2); /*0x41d25d*/
        goto LABEL_472; /*0x41d26f*/
      case 434:
        v675 = 0; /*0x41dc41*/
        sub_41BEB8(); /*0x41dc48*/
        sub_419101(4, 90, v675); /*0x41dc58*/
        sub_41348A(); /*0x41dc63*/
        goto LABEL_86; /*0x41dc68*/
      case 435:
        v42 = (_DWORD *)v679; /*0x41dc70*/
        v676 = 0; /*0x41dc73*/
        sub_41BEB8(); /*0x41dc7a*/
        sub_4190DB(4, 95); /*0x41dc8f*/
        sub_4190DB(4, 96); /*0x41dc9f*/
        sub_4190DB(4, 97); /*0x41dcaf*/
        sub_4190DB(4, 98); /*0x41dcbf*/
        sub_4190DB(4, 90); /*0x41dccf*/
        sub_4190DB(4, 94); /*0x41dcdf*/
        v43 = v654 != 1; /*0x41dced*/
        v44 = v654 == 0; /*0x41dcf0*/
        v42[926] = v43; /*0x41dcf7*/
        if ( !v44 ) /*0x41dcfd*/
          sub_4149E9(1, 0, v43); /*0x41dd0a*/
        sub_41348A(); /*0x41dd15*/
        sub_4190DB(4, 93); /*0x41dd25*/
        if ( v363 ) /*0x41dd31*/
        {
          sub_414CC8(1); /*0x41dd3b*/
          sub_414D4E(); /*0x41dd46*/
        }
        if ( ((_DWORD (__stdcall *)(int, int))funcs_41DD57[*(_DWORD *)(v42[61] + 1376)])(v294, v295) == 1 ) /*0x41dd61*/
        {
          funcs_41C305[*(_DWORD *)(v42[61] + 1376)](1, 0); /*0x41dd77*/
          v14 = Block; /*0x41dd7e*/
          *((_DWORD *)Block + 4604) = 0; /*0x41dd81*/
          ++v42[266]; /*0x41dd88*/
        }
        else
        {
LABEL_13:
          v14 = Block; /*0x41d2c0*/
        }
        v14[4601] += *(unsigned __int16 *)(v14[4601] + 2); /*0x41d2cf*/
        goto LABEL_472; /*0x41d2d5*/
      case 436:
        v682 = 15; /*0x41ddd2*/
        std::string::_Eos(0); /*0x41ddd5*/
        v45 = v679; /*0x41dddd*/
        v686 = 8; /*0x41dde4*/
        sub_41BED9(&v680); /*0x41ddeb*/
        if ( !sub_414D0C(*(_DWORD *)(v45 + 244)) ) /*0x41ddf9*/
        {
          v46 = Source; /*0x41de06*/
          if ( v682 < 0x10 ) /*0x41de09*/
            v46 = &Source; /*0x41de0b*/
          sub_427103(&unk_48C8D4, v46); /*0x41de16*/
        }
        v651 = 0; /*0x41de2b*/
        sub_4190DB(4, 93); /*0x41de31*/
        if ( !v651 ) /*0x41de3c*/
        {
          sub_414CC8(1); /*0x41de46*/
          sub_419101(4, 93, 1); /*0x41de53*/
        }
        sub_41980B(v47); /*0x41de5b*/
        goto LABEL_27; /*0x41de61*/
      case 437:
        sub_41BEB8(); /*0x41dd9f*/
        sub_414CC8(v641); /*0x41ddb2*/
        sub_419101(4, 93, v641); /*0x41ddc3*/
        goto LABEL_86; /*0x41ddc8*/
      case 445:
        std::string::string(&v683); /*0x421ab1*/
        v207 = v679; /*0x421ab9*/
        v686 = 38; /*0x421ac0*/
        if ( !sub_41BED9(&v683) ) /*0x421ad1*/
        {
          ((void (*)(void))sub_41980B)(); /*0x42215f*/
          sub_427103(&unk_48C97C, v294); /*0x42216b*/
          goto LABEL_475; /*0x42216b*/
        }
        ((void (*)(void))sub_41980B)(); /*0x421ad7*/
        v208 = *(_DWORD *)(v207 + 180); /*0x421adc*/
        v638 = 0; /*0x421aee*/
        if ( !(*(int (__thiscall **)(int, int *, int *))(*(_DWORD *)v208 + 100))(v208, &v683, &v638) ) /*0x421afc*/
        {
          v264 = unknown_libname_2(&v683); /*0x422189*/
          sub_427103(&unk_48C9A0, v264); /*0x422191*/
          goto LABEL_478; /*0x422191*/
        }
        v209 = v638; /*0x421b02*/
        goto LABEL_428; /*0x421b02*/
      case 446:
        v676 = 0; /*0x421b1b*/
        if ( !sub_41BE97() ) /*0x421b29*/
        {
          ((void (*)(void))sub_41980B)(); /*0x42219e*/
          sub_427103(&unk_48C9C8, v294); /*0x4221aa*/
          return 0; /*0x4221b0*/
        }
        if ( !v676 ) /*0x421b34*/
        {
LABEL_117:
          sub_41980B(v8); /*0x41de7e*/
          goto LABEL_472; /*0x41de83*/
        }
        std::string::string(&v683); /*0x421b3d*/
        v210 = v679; /*0x421b42*/
        v686 = 39; /*0x421b49*/
        if ( !sub_41BED9(&v683) ) /*0x421b5a*/
        {
          ((void (*)(void))sub_41980B)(); /*0x4221b2*/
          sub_427103(&unk_48C9DC, v294); /*0x4221be*/
LABEL_478:
          std::string::_Tidy(1, 0); /*0x422197*/
          return 0; /*0x422199*/
        }
        ((void (*)(void))sub_41980B)(); /*0x421b60*/
        v211 = *(_DWORD *)(v210 + 180); /*0x421b65*/
        v636 = 0; /*0x421b75*/
        if ( !(*(int (__thiscall **)(int, int *, int *))(*(_DWORD *)v211 + 100))(v211, &v683, &v636) ) /*0x421b83*/
        {
          v265 = unknown_libname_2(&v683); /*0x4221cd*/
          sub_427103(&unk_48CA00, v265); /*0x4221d3*/
          goto LABEL_478; /*0x4221d3*/
        }
        v209 = v636; /*0x421b89*/
LABEL_428:
        sub_419834(v209, Block); /*0x421b08*/
LABEL_25:
        v253 = 0; /*0x41d499*/
        goto LABEL_26; /*0x41d499*/
      case 447:
        sub_41A082(); /*0x42195d*/
        v201 = *v678; /*0x421965*/
        v202 = v679; /*0x421967*/
        v640 = 0; /*0x42196a*/
        v675 = v201; /*0x421971*/
        *v678 = v201 + 16; /*0x42197d*/
        sub_41BE97(); /*0x42197f*/
        if ( v640 == 1 ) /*0x42198b*/
          goto LABEL_410; /*0x42198b*/
        v676 = 0; /*0x42199c*/
        v274 = *(_DWORD *)(v675 + 8); /*0x4219a7*/
        if ( !(*(int (__thiscall **)(_DWORD))(**(_DWORD **)(v202 + 180) + 104))(*(_DWORD *)(v202 + 180)) ) /*0x4219b4*/
          sub_427103(&unk_48C918, v274); /*0x4219c0*/
        sub_41981E(v676); /*0x4219ce*/
        v258 = 0; /*0x4219d3*/
        sub_41A16B(&v676); /*0x4219d5*/
        goto LABEL_472; /*0x4219da*/
      case 448:
        v203 = *v678; /*0x4219e2*/
        v204 = v679; /*0x4219e4*/
        v676 = 0; /*0x4219e7*/
        v675 = v203; /*0x4219eb*/
        *v678 = v203 + 16; /*0x4219f4*/
        sub_41BE97(); /*0x4219f6*/
        if ( sub_41A1C1() != 1 && v676 ) /*0x421a0e*/
        {
LABEL_410:
          ((void (*)(void))sub_41980B)(); /*0x42198d*/
          sub_41A16B(1); /*0x42199a*/
        }
        else
        {
          v673 = 0; /*0x421a1d*/
          v275 = *(_DWORD *)(v675 + 8); /*0x421a28*/
          if ( !(*(int (__thiscall **)(_DWORD))(**(_DWORD **)(v204 + 180) + 104))(*(_DWORD *)(v204 + 180)) ) /*0x421a35*/
            sub_427103(&unk_48C938, v275); /*0x421a41*/
          sub_41981E(v673); /*0x421a4c*/
        }
        goto LABEL_472; /*0x421a51*/
      case 449:
        v205 = (_WORD *)*v678; /*0x421a59*/
        if ( sub_41A1C1() != 1 ) /*0x421a63*/
        {
          sub_41A16B(1); /*0x421a9a*/
          goto LABEL_117; /*0x421a9f*/
        }
        v206 = *(_DWORD *)(v679 + 180); /*0x421a68*/
        v676 = 0; /*0x421a6e*/
        v276 = *((_DWORD *)v205 + 2); /*0x421a78*/
        if ( !(*(int (__thiscall **)(int))(*(_DWORD *)v206 + 104))(v206) ) /*0x421a7b*/
          sub_427103(&unk_48C95C, v276); /*0x421a87*/
        sub_41981E(v676); /*0x421a93*/
        goto LABEL_472; /*0x421a93*/
      case 450:
        sub_41A0D0(); /*0x421aa4*/
        goto LABEL_117; /*0x421aa9*/
      case 451:
        std::string::string(&v683); /*0x421b97*/
        v686 = 40; /*0x421ba6*/
        if ( !sub_41BED9(&v683) ) /*0x421bb4*/
        {
          ((void (*)(void))sub_41980B)(); /*0x4221d8*/
          sub_427103(&unk_48CA28, v294); /*0x4221e2*/
          goto LABEL_475; /*0x4221e2*/
        }
        ((void (*)(void))sub_41980B)(); /*0x421bbf*/
        v212 = unknown_libname_2(&v683); /*0x421bc9*/
        if ( !sub_4194ED(v212, 1) ) /*0x421bd9*/
        {
          v293 = (int *)unknown_libname_2(&v683); /*0x4221e9*/
          v277 = (int *)&unk_48CA44; /*0x4221ea*/
          goto LABEL_484; /*0x4221ea*/
        }
        goto LABEL_27; /*0x421bd9*/
      case 452:
        std::string::string(&v683); /*0x421beb*/
        v686 = 41; /*0x421bfa*/
        if ( !sub_41BED9(&v683) ) /*0x421c08*/
        {
          ((void (*)(void))sub_41980B)(); /*0x4221ff*/
          sub_427103(&unk_48CA60, v294); /*0x422209*/
          goto LABEL_475; /*0x422209*/
        }
        v213 = Block; /*0x421c0e*/
        ((void (*)(void))sub_41980B)(); /*0x421c13*/
        sub_419ABF(v213); /*0x421c1a*/
        v214 = unknown_libname_2(&v683); /*0x421c24*/
        if ( !sub_4194ED(v214, 1) ) /*0x421c2a*/
        {
          v292 = unknown_libname_2(&v683); /*0x421c3e*/
          sub_427103(&unk_48CA7C, v292); /*0x421c44*/
          goto LABEL_475; /*0x421c44*/
        }
        goto LABEL_27; /*0x421c34*/
      case 454:
        ((void (*)(void))sub_41980B)(); /*0x421c4b*/
        sub_419BEF(); /*0x421c53*/
        goto LABEL_472; /*0x421c58*/
      case 455:
        *(_DWORD *)(v7 + 17556) = 0; /*0x4217a6*/
        sub_41A10C(); /*0x4217af*/
        goto LABEL_117; /*0x4217b4*/
      case 456:
        sub_42E4B8(); /*0x4217b9*/
        sub_42E5BD(); /*0x4217c0*/
        sub_418C67(v679, 1); /*0x4217cd*/
        sub_4177A2(); /*0x4217db*/
        *((_DWORD *)Block + 4604) = 1; /*0x4217e3*/
        goto LABEL_117; /*0x4217e9*/
      case 457:
        std::string::string(&v683); /*0x421ceb*/
        v686 = 43; /*0x421cfa*/
        sub_41BED9(&v683); /*0x421d01*/
        sub_419761(); /*0x421d0c*/
        goto LABEL_130; /*0x421d11*/
      case 460:
        sub_419173(); /*0x41de6b*/
        sub_416788(); /*0x41de76*/
        goto LABEL_117; /*0x41de76*/
      case 461:
        v50 = (_DWORD *)v679; /*0x41df0c*/
        v51 = sub_41921B(15); /*0x41df17*/
        v52 = sub_40CDA9(); /*0x41df19*/
        if ( *(int *)(v50[61] + 23096) > 0 ) /*0x41df2b*/
          sub_416A0B(v51 | (*(_DWORD *)(v52 + 236) == 0), v297); /*0x41df42*/
        v50[313] = 0; /*0x41df47*/
        ++v50[268]; /*0x41df4e*/
        ++v50[272]; /*0x41df54*/
        ++v50[266]; /*0x41df5a*/
        if ( *(_DWORD *)(sub_40CDA9() + 308) && sub_4018C4(*(_DWORD *)(dword_4EA94C + 24)) ) /*0x41df7a*/
        {
          sub_40183E((int)v297, 1500); /*0x41df9b*/
          sub_4197C5(552); /*0x41dfa8*/
        }
        goto LABEL_470; /*0x41dfad*/
      case 462:
        std::string::string(&v680); /*0x41de8b*/
        v686 = 9; /*0x41de93*/
        std::string::string(&v683); /*0x41de9a*/
        v48 = (_WORD **)v678; /*0x41dea2*/
        LOBYTE(v686) = 10; /*0x41dea8*/
        v635 = -1; /*0x41deac*/
        sub_41BED9(&v680); /*0x41deb6*/
        sub_41BED9(&v683); /*0x41debf*/
        if ( **v48 != 0xFFF0 ) /*0x41decb*/
          sub_41BEB8(); /*0x41ded3*/
        sub_416801(&v680, &v683, v635); /*0x41deee*/
        sub_41980B(v49); /*0x41def6*/
        std::string::_Tidy(1, 0); /*0x41df02*/
        goto LABEL_27; /*0x41df07*/
      case 463:
        std::string::string(&v683); /*0x421c60*/
        v215 = v679; /*0x421c65*/
        v686 = 42; /*0x421c71*/
        sub_41BED9(&v683); /*0x421c78*/
        v216 = Block; /*0x421c7d*/
        ((void (*)(void))sub_41980B)(); /*0x421c82*/
        sub_419CEE(); /*0x421c87*/
        v217 = *(_DWORD *)(v215 + 180); /*0x421c8c*/
        v634 = 0; /*0x421c92*/
        v293 = &v634; /*0x421ca1*/
        v277 = &v683; /*0x421ca5*/
        if ( (*(int (__thiscall **)(int))(*(_DWORD *)v217 + 100))(v217) ) /*0x421ca6*/
        {
          sub_419834(v634, v216); /*0x421cb9*/
LABEL_26:
          v246 = 1; /*0x41d49a*/
LABEL_27:
          v686 = -1; /*0x41d49f*/
          std::string::_Tidy(v246, v253); /*0x41d4a3*/
LABEL_472:
          v3 = Block; /*0x422144*/
          if ( !*((_DWORD *)Block + 4604) ) /*0x422147*/
            return 1; /*0x42214e*/
          continue; /*0x42214e*/
        }
        v258 = unknown_libname_2(&v683); /*0x422216*/
LABEL_484:
        sub_427103(v277, v293); /*0x4221f1*/
LABEL_475:
        std::string::_Tidy(1, v258); /*0x422170*/
        return 0;
      case 464:
        v218 = v7; /*0x421cc3*/
        ((void (*)(void))sub_41980B)(); /*0x421cc7*/
        sub_419DA5(v218); /*0x421ccd*/
        sub_41A10C(); /*0x421cde*/
        goto LABEL_472; /*0x421ce3*/
      case 465:
        v675 = 0; /*0x420c99*/
        v673 = 0; /*0x420c9c*/
        v672 = 1; /*0x420c9f*/
        v674 = 0; /*0x420ca6*/
        v676 = 0; /*0x420ca9*/
        std::string::string(&v680); /*0x420cac*/
        v171 = (_WORD **)v678; /*0x420cb1*/
        v686 = 29; /*0x420cba*/
        sub_41BEB8(); /*0x420cc1*/
        sub_41BED9(&v680); /*0x420ccc*/
        if ( **v171 != 0xFFF0 ) /*0x420cd8*/
        {
          sub_41BEB8(); /*0x420cdd*/
          sub_41BEB8(); /*0x420ce5*/
          sub_41BEB8(); /*0x420ced*/
          sub_41BEB8(); /*0x420cf5*/
          if ( **v171 != 0xFFF0 ) /*0x420d03*/
            sub_41BEB8(); /*0x420d08*/
        }
        v172 = Source; /*0x420d0d*/
        if ( v676 ) /*0x420d15*/
          goto LABEL_322; /*0x420d15*/
        if ( v682 < 0x10 ) /*0x420d1b*/
          v172 = (char *)&Source; /*0x420d1d*/
        if ( !sub_422885(v172, v675, v673, v672, v674) ) /*0x420d36*/
        {
          v172 = Source; /*0x420d3f*/
LABEL_322:
          if ( v682 < 0x10 ) /*0x420d46*/
            v172 = (char *)&Source; /*0x420d48*/
          sub_422810(0, v172, v672, v674); /*0x420d62*/
          sub_42298A(v669); /*0x420d75*/
        }
        ((void (*)(void))sub_41980B)(); /*0x420d7d*/
        goto LABEL_27; /*0x420d83*/
      case 466:
        sub_41BEB8(); /*0x420d94*/
        v173 = v445; /*0x420da9*/
        if ( sub_42292D() ) /*0x420dab*/
          goto LABEL_327; /*0x420db2*/
        goto LABEL_117; /*0x420db2*/
      case 467:
        v676 = 0; /*0x420dc9*/
        sub_41BEB8(); /*0x420dd0*/
        sub_41BEB8(); /*0x420ddb*/
        sub_41BEB8(); /*0x420de6*/
        sub_41BEB8(); /*0x420df1*/
        sub_41BEB8(); /*0x420dfc*/
        sub_42329E(0, v440, v441, nDenominator); /*0x420e27*/
        goto LABEL_117; /*0x420e27*/
      case 469:
        std::string::string(&v683); /*0x420e34*/
        v174 = v679; /*0x420e39*/
        v686 = 30; /*0x420e45*/
        sub_41BED9(&v683); /*0x420e4c*/
        sub_41BEB8(); /*0x420e57*/
        sub_41BEB8(); /*0x420e62*/
        sub_41BEB8(); /*0x420e6d*/
        sub_41BEB8(); /*0x420e78*/
        sub_41BEB8(); /*0x420e83*/
        sub_41BEB8(); /*0x420e8e*/
        sub_41BEB8(); /*0x420e99*/
        sub_41BEB8(); /*0x420ea4*/
        sub_428E63(v174, (int)&v683, v426, v428, v430, v432, v434, v436, v438); /*0x420ed8*/
        goto LABEL_130; /*0x420edd*/
      case 470:
        sub_41BEB8(); /*0x420eee*/
        sub_41BEB8(); /*0x420ef9*/
        sub_4290BC(v423, v425); /*0x420f0c*/
        goto LABEL_117; /*0x420f11*/
      case 471:
        v175 = v679; /*0x420f19*/
        sub_41BEB8(); /*0x420f22*/
        sub_429147(v175, v422); /*0x420f2e*/
        goto LABEL_117; /*0x420f33*/
      case 473:
        v674 = 0; /*0x420f3d*/
        v673 = 0; /*0x420f40*/
        v675 = 0; /*0x420f43*/
        v676 = 0; /*0x420f46*/
        std::string::string(&v683); /*0x420f49*/
        v176 = (_WORD **)v678; /*0x420f4e*/
        v686 = 31; /*0x420f5a*/
        sub_41BEB8(); /*0x420f61*/
        sub_41BED9(&v683); /*0x420f6c*/
        if ( **v176 != 0xFFF0 ) /*0x420f78*/
        {
          sub_41BEB8(); /*0x420f7d*/
          sub_41BEB8(); /*0x420f85*/
          sub_41BEB8(); /*0x420f8d*/
          sub_41BEB8(); /*0x420f95*/
        }
        v177 = v684[0]; /*0x420f9e*/
        if ( v685 < 0x10 ) /*0x420fa1*/
          v177 = (char *)v684; /*0x420fa3*/
        sub_422810(1, v177, v675, v676); /*0x420fc4*/
        v289 = v648; /*0x420fd2*/
        goto LABEL_338; /*0x420fd2*/
      case 474:
        sub_41BEB8(); /*0x420ff1*/
        v178 = v420; /*0x420ffe*/
        goto LABEL_340; /*0x420ffe*/
      case 476:
      case 482:
      case 488:
        sub_41BEB8(); /*0x421646*/
        goto LABEL_384; /*0x42164b*/
      case 477:
        v676 = 0; /*0x421021*/
        sub_41BEB8(); /*0x421028*/
        sub_41BEB8(); /*0x421033*/
        sub_41BEB8(); /*0x42103e*/
        sub_41BEB8(); /*0x421049*/
        sub_41BEB8(); /*0x421054*/
        sub_42329E(1, v414, v416, v418); /*0x421073*/
        goto LABEL_117; /*0x421073*/
      case 478:
        v190 = v679; /*0x421650*/
        sub_41BEB8(); /*0x421659*/
        sub_41BEB8(); /*0x421664*/
        v191 = v387; /*0x421669*/
        sub_42CCF1(); /*0x42166f*/
        v291 = sub_42D79E(v191); /*0x42167f*/
        v273 = v385; /*0x421680*/
        goto LABEL_387; /*0x421680*/
      case 479:
        v674 = 0; /*0x42107d*/
        v673 = 0; /*0x421080*/
        v675 = 0; /*0x421083*/
        v676 = 0; /*0x421086*/
        std::string::string(&v683); /*0x421089*/
        v179 = (_WORD **)v678; /*0x42108e*/
        v686 = 32; /*0x42109a*/
        sub_41BEB8(); /*0x4210a1*/
        sub_41BED9(&v683); /*0x4210ac*/
        if ( **v179 != 0xFFF0 ) /*0x4210b8*/
        {
          sub_41BEB8(); /*0x4210bd*/
          sub_41BEB8(); /*0x4210c5*/
          sub_41BEB8(); /*0x4210cd*/
          sub_41BEB8(); /*0x4210d5*/
        }
        v180 = v661; /*0x4210e9*/
        if ( sub_42292D() ) /*0x4210eb*/
          sub_422B07(v180); /*0x4210f5*/
        if ( sub_41921B(15) && v675 != 1 ) /*0x42110b*/
          goto LABEL_130; /*0x42110b*/
        v181 = v684[0]; /*0x421115*/
        if ( v685 < 0x10 ) /*0x421118*/
          v181 = (char *)v684; /*0x42111a*/
        sub_422810(2, v181, v675, v676); /*0x421137*/
        v289 = v661; /*0x42113c*/
        goto LABEL_338; /*0x42114e*/
      case 480:
        sub_41BEB8(); /*0x42115f*/
        v178 = v411; /*0x42116c*/
        goto LABEL_340; /*0x42116c*/
      case 483:
        v676 = 0; /*0x421180*/
        sub_41BEB8(); /*0x421187*/
        sub_41BEB8(); /*0x421192*/
        sub_41BEB8(); /*0x42119d*/
        sub_41BEB8(); /*0x4211a8*/
        sub_41BEB8(); /*0x4211b3*/
        sub_42329E(2, v405, v407, v409); /*0x4211d2*/
        goto LABEL_117; /*0x4211d2*/
      case 484:
        v190 = v679; /*0x42169d*/
        sub_41BEB8(); /*0x4216a6*/
        sub_41BEB8(); /*0x4216b1*/
        v192 = v383; /*0x4216b6*/
        sub_42CCF1(); /*0x4216bc*/
        v291 = sub_42D79E(v192); /*0x4216cc*/
        v273 = v381; /*0x4216cd*/
        goto LABEL_387; /*0x4216d3*/
      case 485:
        v674 = 0; /*0x421384*/
        v673 = 0; /*0x421387*/
        v675 = 0; /*0x42138a*/
        v676 = 0; /*0x42138d*/
        std::string::string(&v683); /*0x421390*/
        v184 = (_WORD **)v678; /*0x421395*/
        v686 = 35; /*0x4213a1*/
        sub_41BEB8(); /*0x4213a8*/
        sub_41BED9(&v683); /*0x4213b3*/
        if ( **v184 != 0xFFF0 ) /*0x4213bf*/
        {
          sub_41BEB8(); /*0x4213c4*/
          sub_41BEB8(); /*0x4213cc*/
          sub_41BEB8(); /*0x4213d4*/
          sub_41BEB8(); /*0x4213dc*/
        }
        if ( sub_41921B(15) && v675 != 1 ) /*0x4213f5*/
          goto LABEL_130; /*0x4213f5*/
        v185 = v684[0]; /*0x4213ff*/
        if ( v685 < 0x10 ) /*0x421402*/
          v185 = (char *)v684; /*0x421404*/
        sub_422810(3, v185, v675, v676); /*0x421422*/
        v289 = v642; /*0x421427*/
LABEL_338:
        sub_42298A(v289); /*0x420fdb*/
        goto LABEL_130; /*0x420fe0*/
      case 486:
        sub_41BEB8(); /*0x421440*/
        v178 = v403; /*0x42144d*/
        goto LABEL_340; /*0x421455*/
      case 489:
        v676 = 0; /*0x421460*/
        sub_41BEB8(); /*0x421467*/
        sub_41BEB8(); /*0x421472*/
        sub_41BEB8(); /*0x42147d*/
        sub_41BEB8(); /*0x421488*/
        sub_41BEB8(); /*0x421493*/
        sub_42329E(3, v398, v400, v401); /*0x4214b2*/
        goto LABEL_117; /*0x4214b2*/
      case 490:
        v190 = v679; /*0x4216d8*/
        sub_41BEB8(); /*0x4216e1*/
        sub_41BEB8(); /*0x4216ec*/
        v193 = v379; /*0x4216f1*/
        sub_42CCF1(); /*0x4216f7*/
        v291 = sub_42D79E(v193); /*0x421707*/
        v273 = v377; /*0x421708*/
LABEL_387:
        (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(v190 + 180) + 36))( /*0x421686*/
          *(_DWORD *)(v190 + 180),
          4,
          v273,
          v291);
        goto LABEL_117; /*0x421695*/
      case 491:
        v673 = 0; /*0x4211dc*/
        v675 = 0; /*0x4211df*/
        v676 = 0; /*0x4211e2*/
        std::string::string(&v683); /*0x4211e5*/
        v686 = 33; /*0x4211f6*/
        sub_41BEB8(); /*0x4211fd*/
        sub_41BED9(&v683); /*0x421208*/
        sub_41BEB8(); /*0x421210*/
        sub_41BEB8(); /*0x421218*/
        sub_41BEB8(); /*0x421220*/
        v182 = v684[0]; /*0x421229*/
        if ( v685 < 0x10 ) /*0x42122c*/
          v182 = (char *)v684; /*0x42122e*/
        sub_422810(2, v182, v676 | 0x10000000, 0); /*0x421254*/
        sub_4229F5(v646); /*0x421268*/
        goto LABEL_130; /*0x42126d*/
      case 492:
        v676 = 0; /*0x421307*/
        sub_41BEB8(); /*0x42130e*/
        if ( !v671[3] && !sub_41921B(15) ) /*0x421326*/
          goto LABEL_363; /*0x42132d*/
        goto LABEL_117; /*0x42132d*/
      case 493:
        v673 = 0; /*0x421277*/
        v675 = 0; /*0x42127a*/
        v676 = 0; /*0x42127d*/
        std::string::string(&v683); /*0x421280*/
        v686 = 34; /*0x421291*/
        sub_41BEB8(); /*0x421298*/
        sub_41BED9(&v683); /*0x4212a3*/
        sub_41BEB8(); /*0x4212ab*/
        sub_41BEB8(); /*0x4212b3*/
        sub_41BEB8(); /*0x4212bb*/
        v183 = v684[0]; /*0x4212c4*/
        if ( v685 < 0x10 ) /*0x4212c7*/
          v183 = (char *)v684; /*0x4212c9*/
        sub_422810(3, v183, v676 | 0x10000000, 0); /*0x4212ef*/
        sub_4229F5(v644); /*0x4212fc*/
        goto LABEL_130; /*0x4212fc*/
      case 494:
        v676 = 0; /*0x42134f*/
        sub_41BEB8(); /*0x421356*/
        if ( !v671[3] && !sub_41921B(15) ) /*0x42136e*/
LABEL_363:
          sub_422A72(v8, v8[46]); /*0x421335*/
        goto LABEL_117; /*0x421344*/
      case 498:
        sub_4196DC(); /*0x42005e*/
        sub_41BEB8(); /*0x42006f*/
        sub_41BEB8(); /*0x42007a*/
        sub_40BBB5(v456, v366); /*0x420094*/
        goto LABEL_117; /*0x420094*/
      case 499:
        sub_41970E(); /*0x4200a2*/
        goto LABEL_117; /*0x4200a7*/
      case 500:
        sub_41BEB8(); /*0x4200b5*/
        sub_41BEB8(); /*0x4200c0*/
        v167 = Block; /*0x4200c5*/
        sub_40BC07(v326); /*0x4200da*/
        v167[4604] = 0; /*0x4200df*/
        ((void (*)(void))sub_41980B)(); /*0x4200e8*/
        if ( (v652 & 2) != 0 /*0x420132*/
          && *(_DWORD *)(sub_40CDA9() + 308)
          && sub_4018C4(*(_DWORD *)(dword_4EA94C + 24))
          && sub_40C8D7(v298) )
        {
          sub_40183E((int)v298, 1500); /*0x420153*/
          sub_4197C5(552); /*0x42015f*/
        }
        goto LABEL_472; /*0x420164*/
      case 501:
        std::string::string(&v683); /*0x4201a7*/
        v686 = 26; /*0x4201b8*/
        sub_41BEB8(); /*0x4201bf*/
        sub_41BEB8(); /*0x4201ca*/
        sub_41BED9(&v683); /*0x4201d5*/
        sub_40BDF0(v452, &v683); /*0x4201f3*/
        goto LABEL_130; /*0x4201f3*/
      case 502:
        sub_40C66B(); /*0x4207c3*/
        goto LABEL_117; /*0x4207c8*/
      case 503:
        sub_41BEB8(); /*0x4207d9*/
        sub_41BEB8(); /*0x4207e4*/
        sub_41BEB8(); /*0x4207ef*/
        if ( (unsigned int)(v518 - 1) <= 0x15 ) /*0x4207fe*/
          sub_40C971(v516); /*0x420819*/
        goto LABEL_117; /*0x42081e*/
      case 504:
        sub_41BEB8(); /*0x4208d9*/
        sub_41BEB8(); /*0x4208e4*/
        sub_41BEB8(); /*0x4208ef*/
        sub_41BEB8(); /*0x4208fa*/
        sub_40C2BE(v504, v506); /*0x420920*/
        goto LABEL_117; /*0x420925*/
      case 505:
        sub_41BEB8(); /*0x42020b*/
        sub_41BEB8(); /*0x420216*/
        sub_41BEB8(); /*0x420221*/
        sub_41BEB8(); /*0x42022c*/
        sub_41BEB8(); /*0x420237*/
        sub_41BEB8(); /*0x420242*/
        sub_41BEB8(); /*0x42024d*/
        sub_41BEB8(); /*0x420258*/
        sub_41BEB8(); /*0x420263*/
        sub_40BE5E(v617, v619, v621, v622, v624, v626, v628); /*0x4202a7*/
        goto LABEL_117; /*0x4202ac*/
      case 509:
        sub_41BEB8(); /*0x420711*/
        sub_41BEB8(); /*0x42071c*/
        sub_41BEB8(); /*0x420727*/
        sub_41BEB8(); /*0x420732*/
        sub_41BEB8(); /*0x42073d*/
        sub_40C63A(v526); /*0x420757*/
        goto LABEL_117; /*0x420757*/
      case 510:
        sub_41BEB8(); /*0x4209f5*/
        sub_41BEB8(); /*0x420a00*/
        sub_41BEB8(); /*0x420a0b*/
        sub_41BEB8(); /*0x420a16*/
        sub_41BEB8(); /*0x420a21*/
        sub_41BEB8(); /*0x420a2c*/
        sub_41BEB8(); /*0x420a37*/
        sub_41BEB8(); /*0x420a42*/
        sub_41BEB8(); /*0x420a4d*/
        sub_41BEB8(); /*0x420a58*/
        sub_40C288(v475, v477, v479, v481, v483, v485, v487, v489, v491); /*0x420aa2*/
        goto LABEL_117; /*0x420aa7*/
      case 511:
        sub_41BEB8(); /*0x420ab8*/
        sub_41BEB8(); /*0x420ac3*/
        sub_41BEB8(); /*0x420ace*/
        sub_41BEB8(); /*0x420ad9*/
        sub_41BEB8(); /*0x420ae4*/
        if ( sub_40BD96(v473) ) /*0x420af8*/
          sub_40A825(v468, v470, v471); /*0x420b1f*/
        goto LABEL_117; /*0x420b24*/
      case 512:
        sub_41BEB8(); /*0x420b35*/
        sub_41BEB8(); /*0x420b40*/
        sub_41BEB8(); /*0x420b4b*/
        sub_41BEB8(); /*0x420b56*/
        sub_41BEB8(); /*0x420b61*/
        sub_41BEB8(); /*0x420b6c*/
        sub_41BEB8(); /*0x420b77*/
        sub_41BEB8(); /*0x420b82*/
        sub_41BEB8(); /*0x420b8d*/
        sub_41BEB8(); /*0x420b98*/
        v301 = v465; /*0x420bae*/
        v303 = v465 + v463; /*0x420bba*/
        v302 = v461; /*0x420bc8*/
        v304 = v461 + v459; /*0x420bd4*/
        v8 = (_DWORD *)sub_40BD96(v457); /*0x420be5*/
        if ( v8 ) /*0x420be9*/
          sub_40AA01(v449, v451, v453, v455); /*0x420c13*/
        goto LABEL_117; /*0x420c18*/
      case 514:
        sub_41BEB8(); /*0x42076f*/
        sub_41BEB8(); /*0x42077a*/
        sub_41BEB8(); /*0x420785*/
        sub_40C32A(v520, v522, v524); /*0x4207a5*/
        goto LABEL_117; /*0x4207aa*/
      case 516:
        sub_40BB4A(); /*0x4207b4*/
        goto LABEL_117; /*0x4207b9*/
      case 517:
        sub_41BEB8(); /*0x420c29*/
        v8 = (_DWORD *)*((_DWORD *)Block + 4606); /*0x420c31*/
        v170 = v446; /*0x420c37*/
        v8[12] = 2; /*0x420c3d*/
        v8[13] = v170; /*0x420c44*/
        goto LABEL_117; /*0x420c47*/
      case 518:
        std::string::string(&v683); /*0x420c4f*/
        v686 = 28; /*0x420c5e*/
        sub_41BED9(&v683); /*0x420c65*/
        *(_DWORD *)(*((_DWORD *)Block + 4606) + 48) = 1; /*0x420c7d*/
        unknown_libname_1(&v683); /*0x420c80*/
        ((void (*)(void))sub_41980B)(); /*0x420c87*/
        goto LABEL_27; /*0x420c8f*/
      case 519:
        v168 = v679; /*0x420979*/
        sub_41BEB8(); /*0x420982*/
        sub_41BEB8(); /*0x42098d*/
        sub_41BEB8(); /*0x420998*/
        v8 = (_DWORD *)v496; /*0x42099d*/
        if ( v496 < 0 ) /*0x4209a5*/
          v169 = 0; /*0x4209be*/
        else
          v169 = sub_40C902(v495); /*0x4209b7*/
        if ( v169 == 1 ) /*0x4209c3*/
          (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(**(_DWORD **)(v168 + 180) + 36))( /*0x4209e1*/
            *(_DWORD *)(v168 + 180),
            4,
            v493,
            v495[0]);
        goto LABEL_117; /*0x4209e4*/
      case 520:
        v675 = 0; /*0x420864*/
        sub_41BEB8(); /*0x42086e*/
        sub_41BEB8(); /*0x420879*/
        sub_41BEB8(); /*0x420884*/
        if ( sub_40CC26(*((_DWORD *)Block + 4606)) == 1 ) /*0x4208a9*/
          (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(v679 + 180) + 36))( /*0x4208c5*/
            *(_DWORD *)(v679 + 180),
            4,
            v508,
            v675);
        goto LABEL_117; /*0x4208c8*/
      case 521:
        sub_41BEB8(); /*0x420936*/
        sub_41BEB8(); /*0x420941*/
        sub_41BEB8(); /*0x42094c*/
        sub_40C2DE(v499, v501); /*0x42096c*/
        goto LABEL_117; /*0x420971*/
      case 522:
        sub_41BEB8(); /*0x42082f*/
        sub_41BEB8(); /*0x42083a*/
        sub_40CBF1(v511, v513); /*0x420854*/
        goto LABEL_117; /*0x420859*/
      case 523:
        std::string::string(&v683); /*0x4206ad*/
        v686 = 27; /*0x4206be*/
        sub_41BEB8(); /*0x4206c5*/
        sub_41BEB8(); /*0x4206d0*/
        sub_41BED9(&v683); /*0x4206db*/
        sub_40CC64(&v683); /*0x4206f9*/
        goto LABEL_130; /*0x420700*/
      case 524:
        sub_41BEB8(); /*0x4204fd*/
        sub_41BEB8(); /*0x420508*/
        sub_41BEB8(); /*0x420513*/
        sub_41BEB8(); /*0x42051e*/
        sub_41BEB8(); /*0x420529*/
        sub_41BEB8(); /*0x420534*/
        sub_41BEB8(); /*0x42053f*/
        sub_41BEB8(); /*0x42054a*/
        sub_41BEB8(); /*0x420555*/
        sub_41BEB8(); /*0x420560*/
        sub_41BEB8(); /*0x42056b*/
        sub_40C099(v553, v555, v557, v559, v561, v563, v565, v567, v569); /*0x4205bb*/
        goto LABEL_117; /*0x4205c0*/
      case 526:
        sub_41BEB8(); /*0x4205d1*/
        sub_41BEB8(); /*0x4205dc*/
        sub_41BEB8(); /*0x4205e7*/
        sub_41BEB8(); /*0x4205f2*/
        sub_41BEB8(); /*0x4205fd*/
        sub_41BEB8(); /*0x420608*/
        sub_41BEB8(); /*0x420613*/
        sub_41BEB8(); /*0x42061e*/
        sub_41BEB8(); /*0x420629*/
        sub_41BEB8(); /*0x420634*/
        sub_41BEB8(); /*0x42063f*/
        sub_41BEB8(); /*0x42064a*/
        sub_40C180(v533, v535, v537, v539, v541, v543, v545, v547, v549); /*0x4206a0*/
        goto LABEL_117; /*0x4206a5*/
      case 527:
        sub_41BEB8(); /*0x4202bd*/
        sub_41BEB8(); /*0x4202c8*/
        sub_41BEB8(); /*0x4202d3*/
        sub_41BEB8(); /*0x4202de*/
        sub_41BEB8(); /*0x4202e9*/
        sub_41BEB8(); /*0x4202f4*/
        sub_41BEB8(); /*0x4202ff*/
        sub_41BEB8(); /*0x42030a*/
        sub_41BEB8(); /*0x420315*/
        sub_41BEB8(); /*0x420320*/
        sub_41BEB8(); /*0x42032b*/
        sub_41BEB8(); /*0x420336*/
        sub_41BEB8(); /*0x420341*/
        sub_40BF1D(v598, v600, v601, v603, v605, v607, v609, v611, v612, v613, v614); /*0x42039d*/
        goto LABEL_117; /*0x4203a2*/
      case 528:
        sub_41BEB8(); /*0x4203b3*/
        sub_41BEB8(); /*0x4203be*/
        sub_41BEB8(); /*0x4203c9*/
        sub_41BEB8(); /*0x4203d4*/
        sub_41BEB8(); /*0x4203df*/
        sub_41BEB8(); /*0x4203ea*/
        sub_40BFEF(v587, v589, v591, v593, v595); /*0x42041c*/
        goto LABEL_117; /*0x420421*/
      case 529:
        sub_41BEB8(); /*0x420432*/
        sub_41BEB8(); /*0x42043d*/
        sub_41BEB8(); /*0x420448*/
        sub_41BEB8(); /*0x420453*/
        sub_40C02F(v580, v582, v584); /*0x420479*/
        goto LABEL_117; /*0x42047e*/
      case 530:
        sub_41BEB8(); /*0x42048f*/
        sub_41BEB8(); /*0x42049a*/
        sub_41BEB8(); /*0x4204a5*/
        sub_41BEB8(); /*0x4204b0*/
        sub_41BEB8(); /*0x4204bb*/
        sub_40C05C(v573, v575, v577); /*0x4204e7*/
        goto LABEL_117; /*0x4204ec*/
      case 531:
        sub_41BEB8(); /*0x420175*/
        sub_41BEB8(); /*0x420180*/
        sub_40BC07(v454); /*0x42019a*/
        goto LABEL_117; /*0x42019f*/
      case 543:
        v76 = v679; /*0x41e905*/
        sub_41BEB8(); /*0x41e90e*/
        sub_41BEB8(); /*0x41e919*/
        sub_41BEB8(); /*0x41e924*/
        sub_41BEB8(); /*0x41e92f*/
        sub_41BEB8(); /*0x41e93a*/
        sub_41BEB8(); /*0x41e945*/
        sub_41BEB8(); /*0x41e950*/
        sub_41BEB8(); /*0x41e95b*/
        sub_41BEB8(); /*0x41e966*/
        sub_41BEB8(); /*0x41e971*/
        sub_41BEB8(); /*0x41e97c*/
        sub_4254F7(v76, v576, v311, v578); /*0x41e9a0*/
        goto LABEL_117; /*0x41e9a5*/
      case 544:
        v74 = v679; /*0x41e7f7*/
        sub_41BEB8(); /*0x41e800*/
        sub_41BEB8(); /*0x41e80b*/
        sub_41BEB8(); /*0x41e816*/
        sub_41BEB8(); /*0x41e821*/
        sub_41BEB8(); /*0x41e82c*/
        sub_41BEB8(); /*0x41e837*/
        sub_41BEB8(); /*0x41e842*/
        sub_41BEB8(); /*0x41e84d*/
        sub_41BEB8(); /*0x41e858*/
        sub_41BEB8(); /*0x41e863*/
        sub_41BEB8(); /*0x41e86e*/
        sub_425457(v74, v583, v318, v585); /*0x41e892*/
        goto LABEL_117; /*0x41e897*/
      case 545:
        v71 = v679; /*0x41e544*/
        sub_41BEB8(); /*0x41e54d*/
        sub_41BEB8(); /*0x41e555*/
        sub_41BEB8(); /*0x41e55d*/
        sub_41BEB8(); /*0x41e565*/
        sub_41BEB8(); /*0x41e56d*/
        sub_41BEB8(); /*0x41e575*/
        sub_41BEB8(); /*0x41e57d*/
        sub_41BEB8(); /*0x41e588*/
        sub_4252A3(v71, v435, v596); /*0x41e59d*/
        goto LABEL_117; /*0x41e5a2*/
      case 546:
        sub_41BEB8(); /*0x41e1a1*/
        sub_41BEB8(); /*0x41e1ac*/
        sub_41BEB8(); /*0x41e1b7*/
        sub_41BEB8(); /*0x41e1c2*/
        v66 = v360; /*0x41e1cd*/
        v676 = v442; /*0x41e1df*/
        v67 = sub_40ED8B(); /*0x41e1e2*/
        if ( sub_40F2AA(v67) ) /*0x41e1eb*/
          sub_410146(v676, v66); /*0x41e1fe*/
        goto LABEL_117; /*0x41e203*/
      case 547:
        std::string::string(&v683); /*0x421eb4*/
        v221 = v679; /*0x421ebc*/
        v686 = 44; /*0x421ec3*/
        sub_41BED9(&v683); /*0x421eca*/
        ((void (*)(void))sub_41980B)(); /*0x421ed2*/
        sub_424240(v221, (int)&v683); /*0x421edb*/
        goto LABEL_26; /*0x421ee0*/
      case 548:
        v219 = v679; /*0x421e1f*/
        sub_41BEB8(); /*0x421e25*/
        sub_41BEB8(); /*0x421e30*/
        if ( v668 >= 2 ) /*0x421e39*/
          v668 = 0; /*0x421e41*/
        v8 = (_DWORD *)v219; /*0x421e4e*/
        *(_DWORD *)(v219 + 4 * v668 + 792) = v350; /*0x421e50*/
        goto LABEL_117; /*0x421e57*/
      case 549:
        v220 = v679; /*0x421e5f*/
        sub_41BEB8(); /*0x421e68*/
        sub_41BEB8(); /*0x421e73*/
        if ( v665 >= 2 ) /*0x421e7f*/
          v665 = 0; /*0x421e8a*/
        (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(**(_DWORD **)(v220 + 180) + 36))( /*0x421eac*/
          *(_DWORD *)(v220 + 180),
          4,
          v348,
          *(_DWORD *)(v220 + 4 * v665 + 792));
        goto LABEL_117; /*0x421eac*/
      case 554:
        v223 = v679; /*0x421f3c*/
        sub_41BEB8(); /*0x421f45*/
        v224 = Block; /*0x421f4a*/
        ((void (*)(void))sub_41980B)(); /*0x421f4f*/
        v224[4604] = 0; /*0x421f5a*/
        sub_423FC1(v223); /*0x421f63*/
        goto LABEL_472; /*0x421f68*/
      case 555:
        ((void (*)(void))sub_41980B)(); /*0x42192f*/
        if ( *(_DWORD *)(*(_DWORD *)(dword_4EA94C + 24) + 380) ) /*0x42193c*/
        {
          *((_DWORD *)Block + 4604) = 0; /*0x42194c*/
          sub_4197C5(555); /*0x421958*/
        }
        goto LABEL_472; /*0x421958*/
      case 609:
        sub_41BEB8(); /*0x421f76*/
        sub_41BEB8(); /*0x421f7e*/
        sub_41BEB8(); /*0x421f86*/
        sub_41BEB8(); /*0x421f8e*/
        sub_41BEB8(); /*0x421f96*/
        sub_41BEB8(); /*0x421f9e*/
        sub_427B37(Source); /*0x421fb1*/
        v225 = Block; /*0x421fb6*/
        ((void (*)(void))sub_41980B)(); /*0x421fbb*/
        v225[4604] = 0; /*0x421fc0*/
        goto LABEL_472; /*0x421fc7*/
      case 651:
      case 652:
      case 653:
      case 654:
      case 655:
      case 656:
      case 657:
      case 658:
      case 659:
      case 660:
        v238 = sub_4197A3((int)v8, v7); /*0x422103*/
        ((void (__thiscall *)(int, int))dword_4A39FC[v238])(v679, v239); /*0x42210f*/
        goto LABEL_472; /*0x422116*/
      case 661:
        v189 = (_DWORD *)(v679 + 1264); /*0x421612*/
        sub_41BEB8(); /*0x421618*/
        if ( *v189 == -1 ) /*0x421620*/
          sub_428DD4(v189); /*0x421623*/
LABEL_384:
        *((_DWORD *)Block + 4604) = 0; /*0x421628*/
        goto LABEL_117; /*0x421632*/
      case 662:
        v674 = 0; /*0x4214bc*/
        v673 = 0; /*0x4214bf*/
        v675 = 0; /*0x4214c2*/
        v676 = 0; /*0x4214c5*/
        std::string::string(&v683); /*0x4214c8*/
        v186 = (_WORD **)v678; /*0x4214cd*/
        v686 = 36; /*0x4214d9*/
        sub_41BEB8(); /*0x4214e0*/
        sub_41BED9(&v683); /*0x4214eb*/
        if ( **v186 != 0xFFF0 ) /*0x4214f7*/
        {
          sub_41BEB8(); /*0x4214fc*/
          sub_41BEB8(); /*0x421504*/
          sub_41BEB8(); /*0x42150c*/
          sub_41BEB8(); /*0x421514*/
        }
        v290 = v676; /*0x421519*/
        v272 = v675; /*0x42151f*/
        v187 = (char *)unknown_libname_2(&v683); /*0x42152b*/
        sub_422810(5, v187, v272, v290); /*0x421541*/
        sub_42298A(v659); /*0x421558*/
        v188 = v659; /*0x42156c*/
        if ( sub_42292D() ) /*0x42156e*/
          sub_422B07(v188); /*0x42157c*/
LABEL_130:
        sub_41980B(v56); /*0x41e017*/
        goto LABEL_26; /*0x41e017*/
      case 663:
        sub_41BEB8(); /*0x421592*/
        v178 = v395; /*0x42159f*/
LABEL_340:
        v173 = v178; /*0x421007*/
        if ( sub_42292D() ) /*0x421009*/
LABEL_327:
          sub_422B07(v173); /*0x420db8*/
        goto LABEL_117; /*0x420dbe*/
      case 666:
        v676 = 0; /*0x4215b2*/
        sub_41BEB8(); /*0x4215b9*/
        sub_41BEB8(); /*0x4215c4*/
        sub_41BEB8(); /*0x4215cf*/
        sub_41BEB8(); /*0x4215da*/
        sub_41BEB8(); /*0x4215e5*/
        sub_42329E(5, v390, v391, v393); /*0x421604*/
        goto LABEL_117; /*0x421604*/
      case 668:
        v106 = v679; /*0x41f065*/
        sub_41BEB8(); /*0x41f06b*/
        v107 = v106; /*0x41f070*/
        v109 = sub_413803(); /*0x41f07f*/
        if ( v109 && (v667 & 4) == 0 ) /*0x41f08b*/
          funcs_418D99[*(_DWORD *)(v108 + 1376)](0, 0); /*0x41f095*/
        sub_427195(); /*0x41f09c*/
        if ( v109 && (v667 & 1) == 0 ) /*0x41f0a9*/
          funcs_41C305[*(_DWORD *)(*(_DWORD *)(v107 + 244) + 1376)](0, 0); /*0x41f0b9*/
        if ( (v667 & 2) != 0 ) /*0x41f0c4*/
          sub_415B7B(); /*0x41f0cc*/
        if ( (v667 & 1) != 0 ) /*0x41f0d5*/
          funcs_418D99[*(_DWORD *)(*(_DWORD *)(v107 + 244) + 1376)](0, 0); /*0x41f0e9*/
        goto LABEL_117; /*0x41f0f0*/
      case 669:
        sub_4271D3(); /*0x41f0f5*/
        goto LABEL_117; /*0x41f0fa*/
      case 676:
        sub_41BEB8(); /*0x41e02f*/
        sub_41BEB8(); /*0x41e03a*/
        sub_41BEB8(); /*0x41e045*/
        v57 = sub_40ED8B(); /*0x41e04a*/
        v58 = sub_40F41F(v57); /*0x41e057*/
        (*(void (__thiscall **)(int, int, int, int))(*(_DWORD *)v58 + 56))(v58, v620, v324, 32); /*0x41e06e*/
        goto LABEL_117; /*0x41e071*/
      case 677:
        sub_41BEB8(); /*0x41edab*/
        sub_41BEB8(); /*0x41edb6*/
        v88 = v335; /*0x41edbb*/
        v8 = (_DWORD *)sub_40ED8B(); /*0x41edc8*/
        if ( v88 < 0 ) /*0x41edca*/
          v89 = 0; /*0x41edd5*/
        else
          v89 = sub_40F450(v8); /*0x41edce*/
        if ( v89 ) /*0x41edd9*/
          sub_4275DA(v89, v554); /*0x41ede8*/
        goto LABEL_117; /*0x41eded*/
      case 678:
        std::string::string(&v683); /*0x41faf8*/
        v149 = v679; /*0x41fb00*/
        v686 = 23; /*0x41fb09*/
        sub_41BEB8(); /*0x41fb10*/
        sub_41BED9(&v683); /*0x41fb1b*/
        sub_41BEB8(); /*0x41fb26*/
        sub_41BEB8(); /*0x41fb31*/
        sub_41BEB8(); /*0x41fb3c*/
        sub_41BEB8(); /*0x41fb47*/
        sub_426325(v149, &v683, v498, v386, v500, v336); /*0x41fb6f*/
        v151 = sub_41973D(v150, (int)Block); /*0x41fb77*/
        *(_DWORD *)(v151 + 992) = v643; /*0x41fb82*/
        v671[3] = 0; /*0x41fb8d*/
        *(_DWORD *)(v152 + 18416) = 0; /*0x41fb90*/
LABEL_230:
        ((void (*)(void))sub_41980B)(); /*0x41f537*/
        goto LABEL_26; /*0x41f53d*/
      default:
        sub_4197A3((int)v8, v7); /*0x422118*/
        v242 = sub_4197A3(v241, v240); /*0x422121*/
        sub_427103(&unk_48CAC4, v242); /*0x422132*/
LABEL_470:
        v9 = Block; /*0x42213a*/
        goto LABEL_471; /*0x42213a*/
    }
  }
}
