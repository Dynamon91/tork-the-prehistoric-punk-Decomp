Tork focused Ghidra decompilation
Program: default.xbe
Image base: 00010000

/* Requested address: 000113d6 */
/* No Ghidra function covers this address. */

/* Requested address: 0001143f */
/* Function: FUN_000113f0 @ 000113f0 */

undefined4 FUN_000113f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  XAPILIB::XGetLaunchInfo(&DAT_0022a6c0,&DAT_00229ac0);
  FUN_00057f60(0);
  DAT_002411d0 = (undefined4 *)FUN_00057f60(0x9c);
  if (DAT_002411d0 == (undefined4 *)0x0) {
    DAT_002411d0 = (undefined4 *)0x0;
  }
  else {
    puVar2 = DAT_002411d0;
    for (iVar1 = 0x27; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  _sprintf(&DAT_00241a10,"/bgl D:\\TORK.bgl",DAT_00222f00);
  FUN_00011480();
  FUN_00058010();
  return 0;
}



/* Requested address: 000116b7 */
/* Function: FUN_00011690 @ 00011690 */

void FUN_00011690(void)

{
  char *pcVar1;
  int iVar2;
  int unaff_ESI;
  
  pcVar1 = (char *)FUN_00134a00();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "/bgl D:\\TORK.bgl";
  }
  FUN_00134a86(pcVar1,"/bgl%s",unaff_ESI + 0xc);
  iVar2 = FUN_00134a00();
  if (iVar2 != 0) {
    *(undefined1 *)(unaff_ESI + 0x96) = 1;
  }
  iVar2 = FUN_00134a00();
  if (iVar2 != 0) {
    *(undefined1 *)(unaff_ESI + 0x97) = 1;
  }
  iVar2 = FUN_00134a00();
  if (iVar2 != 0) {
    *(undefined1 *)(unaff_ESI + 0x98) = 1;
  }
  return;
}



/* Requested address: 00012240 */
/* Function: FUN_00012240 @ 00012240 */

void FUN_00012240(undefined4 param_1,undefined4 param_2,undefined *param_3,undefined2 param_4,
                 undefined *param_5,undefined2 param_6,undefined1 *param_7,undefined2 param_8,
                 undefined1 *param_9,undefined2 param_10,undefined4 param_11,undefined2 param_12,
                 undefined4 param_13,undefined2 param_14,undefined *param_15,undefined2 param_16,
                 undefined1 *param_17,undefined2 param_18,undefined *param_19,undefined2 param_20,
                 undefined1 *param_21,undefined2 param_22,undefined1 *param_23,undefined2 param_24,
                 undefined1 *param_25,undefined2 param_26,undefined1 *param_27,undefined2 param_28,
                 undefined1 *param_29,undefined2 param_30,undefined1 *param_31,undefined2 param_32,
                 undefined1 *param_33,undefined2 param_34,undefined1 *param_35,undefined2 param_36,
                 undefined1 *param_37,undefined2 param_38,undefined1 *param_39,undefined2 param_40,
                 undefined1 *param_41,undefined2 param_42,undefined *param_43,undefined2 param_44,
                 undefined1 *param_45,undefined2 param_46,undefined1 *param_47,undefined2 param_48,
                 undefined1 *param_49,undefined2 param_50,undefined1 *param_51,undefined2 param_52,
                 undefined1 *param_53,undefined2 param_54,undefined1 *param_55,undefined2 param_56,
                 undefined1 *param_57,undefined2 param_58,undefined1 *param_59,undefined2 param_60,
                 undefined1 *param_61,undefined2 param_62,undefined1 *param_63,undefined2 param_64,
                 undefined1 *param_65,undefined2 param_66,undefined1 *param_67,undefined2 param_68,
                 undefined1 *param_69,undefined2 param_70,undefined1 *param_71,undefined2 param_72,
                 undefined1 *param_73,undefined2 param_74,undefined1 *param_75,undefined2 param_76,
                 undefined1 *param_77,undefined2 param_78,undefined1 *param_79,undefined2 param_80,
                 undefined1 *param_81,undefined2 param_82,undefined1 *param_83,undefined2 param_84,
                 undefined1 *param_85,undefined2 param_86,undefined1 *param_87,undefined2 param_88,
                 undefined1 *param_89,undefined2 param_90,undefined1 *param_91,undefined2 param_92,
                 undefined1 *param_93,undefined2 param_94,undefined1 *param_95,undefined2 param_96,
                 undefined1 *param_97,undefined2 param_98,undefined1 *param_99,undefined2 param_100,
                 undefined1 *param_101,undefined2 param_102,undefined1 *param_103,
                 undefined2 param_104,undefined1 *param_105,undefined2 param_106,
                 undefined1 *param_107,undefined2 param_108,undefined1 *param_109,
                 undefined2 param_110,undefined1 *param_111,undefined2 param_112,
                 undefined1 *param_113,undefined2 param_114,undefined1 *param_115,
                 undefined2 param_116,undefined1 *param_117,undefined2 param_118,
                 undefined1 *param_119,undefined2 param_120,undefined1 *param_121,
                 undefined2 param_122,undefined1 *param_123,undefined2 param_124,
                 undefined1 *param_125)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_EDX;
  
  FUN_00134d30();
  param_3 = &DAT_0001ff10;
  param_4 = 0xc;
  param_5 = &DAT_0001ff20;
  param_6 = 0xd;
  param_7 = &LAB_0001ff30;
  param_8 = 0xe;
  param_9 = &LAB_0001ff90;
  param_10 = 0xf;
  param_11 = 0x1fff0;
  param_12 = 0x10;
  param_13 = 0x20000;
  param_14 = 0x11;
  param_15 = &DAT_00020030;
  param_16 = 0x12;
  param_17 = &LAB_00020040;
  param_18 = 0x13;
  param_19 = &DAT_00020050;
  param_20 = 0x14;
  param_21 = &LAB_00020060;
  param_22 = 0x15;
  param_23 = &LAB_00020070;
  param_24 = 0x16;
  param_25 = &LAB_00020090;
  param_26 = 0x17;
  param_27 = &LAB_000200a0;
  param_28 = 0x18;
  param_29 = &LAB_000200b0;
  param_30 = 0x19;
  param_31 = &LAB_00020020;
  param_32 = 0x1a;
  param_33 = &LAB_00020010;
  param_34 = 0x7d1;
  param_35 = &LAB_00020110;
  param_36 = 0x7d2;
  param_37 = &LAB_00020130;
  param_38 = 0x7d3;
  param_39 = &LAB_00020140;
  param_40 = 0x7d4;
  param_41 = &LAB_00020160;
  param_42 = 0x7d5;
  param_43 = &DAT_00020170;
  param_44 = 0x7d6;
  param_45 = &LAB_00020180;
  param_46 = 0x1e;
  param_47 = &LAB_000202f0;
  param_48 = 0x1f;
  param_49 = &LAB_00020360;
  param_50 = 0x20;
  param_51 = &LAB_000203a0;
  param_52 = 0x21;
  param_53 = &LAB_000203e0;
  param_54 = 0x22;
  param_55 = &LAB_00020440;
  param_56 = 0x23;
  param_57 = &LAB_00020470;
  param_58 = 0x24;
  param_59 = &LAB_000204d0;
  param_60 = 0x25;
  param_61 = &LAB_00020540;
  param_62 = 0x26;
  param_63 = &LAB_00020550;
  param_64 = 0x27;
  param_65 = &LAB_00020570;
  param_66 = 0x28;
  param_67 = &LAB_00020590;
  param_68 = 0x29;
  param_69 = &LAB_000204b0;
  param_70 = 0x2a;
  param_71 = &LAB_00020620;
  param_72 = 0x2b;
  param_73 = &LAB_00020630;
  param_74 = 0x2d;
  param_75 = &LAB_00020660;
  param_76 = 0x2e;
  param_77 = &LAB_00020690;
  param_78 = 0x2f;
  param_79 = &LAB_000206c0;
  param_80 = 0x30;
  param_81 = &LAB_00020720;
  param_82 = 0x32;
  param_83 = &LAB_00020950;
  param_84 = 0x33;
  param_85 = &LAB_000209b0;
  param_86 = 0x34;
  param_87 = &LAB_00020a10;
  param_88 = 0x35;
  param_89 = &LAB_00020a70;
  param_90 = 0x36;
  param_91 = &LAB_00020ad0;
  param_92 = 0x37;
  param_93 = &LAB_00020b30;
  param_94 = 0x38;
  param_95 = &LAB_00020b90;
  param_96 = 0x39;
  param_97 = &LAB_00020d50;
  param_98 = 0x3a;
  param_99 = &LAB_00020da0;
  param_100 = 0x3b;
  param_101 = &LAB_00020df0;
  param_102 = 0x3c;
  param_103 = &LAB_00020e40;
  param_104 = 0x3d;
  param_105 = &LAB_00020e90;
  param_106 = 0x3e;
  param_107 = &LAB_00020eb0;
  param_108 = 0x3f;
  param_109 = &LAB_00020ef0;
  param_110 = 0x40;
  param_111 = &LAB_00020f20;
  param_112 = 0x41;
  param_113 = &LAB_00020f50;
  param_114 = 0x42;
  param_115 = &LAB_00020f80;
  param_116 = 0x43;
  param_117 = &LAB_00020fb0;
  param_118 = 0x44;
  param_119 = &LAB_00020fe0;
  param_120 = 0x45;
  param_121 = &LAB_00021010;
  param_122 = 0x46;
  param_123 = &LAB_00021060;
  param_124 = 0x47;
  param_125 = &LAB_00021120;
  puVar3 = (undefined4 *)(extraout_EDX + 0x44);
  for (iVar4 = 0x815; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &param_3;
  iVar4 = 0xe2;
  do {
    *(undefined4 *)(extraout_EDX + 0x44 + (uint)*(ushort *)(puVar3 + -3) * 4) = puVar3[-2];
    *(undefined4 *)(extraout_EDX + 0x44 + (uint)*(ushort *)(puVar3 + -1) * 4) = *puVar3;
    *(undefined4 *)(extraout_EDX + 0x44 + (uint)*(ushort *)(puVar3 + 1) * 4) = puVar3[2];
    *(undefined4 *)(extraout_EDX + 0x44 + (uint)*(ushort *)(puVar3 + 3) * 4) = puVar3[4];
    puVar1 = (ushort *)(puVar3 + 5);
    puVar2 = puVar3 + 6;
    puVar3 = puVar3 + 10;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(extraout_EDX + 0x44 + (uint)*puVar1 * 4) = *puVar2;
  } while (iVar4 != 0);
  return;
}



/* Requested address: 00011480 */
/* Function: FUN_00011480 @ 00011480 */

void __fastcall FUN_00011480(undefined4 *param_1)

{
  char cVar1;
  undefined4 in_EAX;
  
  *param_1 = in_EAX;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x8f) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  DAT_00241214 = &UNK_000119c0;
  FUN_00011690();
  FUN_000115b0();
  XAPILIB::GetTickCount();
  cVar1 = *(char *)((int)param_1 + 0x8e);
  while (cVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x99) == '\x01') {
      DAT_00241820 = DAT_00241820 | 0x1000000;
      XAPILIB::WaitForSingleObject(*(undefined4 *)(DAT_00241470 + 0x30),0xffffffff);
      FUN_0008ec40(DAT_0022ddcc,0);
      FUN_00080980();
      XAPILIB::ReleaseMutex(*(undefined4 *)(DAT_00241470 + 0x30));
    }
    else {
      FUN_000d8e60(*(undefined1 *)(param_1 + 0x23),0);
      if (*(int *)(DAT_002414b0 + 0xc) != -1) {
        FUN_000d7f10(*(int *)(DAT_002414b0 + 0xc),*(undefined1 *)(DAT_002414b0 + 0x10));
        *(undefined4 *)(DAT_002414b0 + 0xc) = 0xffffffff;
        *(undefined1 *)(DAT_002414b0 + 0x10) = 0;
      }
    }
    cVar1 = *(char *)((int)param_1 + 0x8e);
  }
  FUN_00011910(param_1);
  return;
}



/* Requested address: 000115b0 */
/* Function: FUN_000115b0 @ 000115b0 */

void FUN_000115b0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  
  FUN_00060b10(*unaff_EBX,*(undefined1 *)((int)unaff_EBX + 0x96));
  FUN_00011b20();
  FUN_000d8f50();
  FUN_000823e0(0);
  uVar3 = FUN_00082620();
  unaff_EBX[2] = uVar3;
  FUN_00082740((undefined2)DAT_0022dc90);
  FUN_0008edb0(DAT_0022ddcc,*(undefined4 *)(unaff_EBX[2] + 8));
  FUN_00061010();
  DAT_002387ec = FUN_000bf600();
  if (*(char *)(unaff_EBX + 3) == '\0') {
    bVar1 = false;
  }
  else {
    cVar2 = FUN_0005bfd0(DAT_0022d4c0,unaff_EBX + 3);
    bVar1 = false;
    if (cVar2 != '\0') {
      if (*(char *)(unaff_EBX + 0x26) != '\0') {
        cVar2 = FUN_0005c8b0();
        bVar1 = false;
        if (cVar2 == '\0') goto LAB_00011650;
      }
      bVar1 = true;
    }
  }
LAB_00011650:
  *(bool *)((int)unaff_EBX + 0x99) = !bVar1;
  DAT_002414b0 = FUN_000d7750();
  FUN_00118a60();
  if (*(int *)(DAT_00241220 + 0x104) == 0) {
    *(undefined1 *)((int)unaff_EBX + 0x99) = 1;
  }
  FUN_000117a0();
  return;
}



/* Requested address: 0005c1bb */
/* Function: FUN_0005bfd0 @ 0005bfd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0005bfd0(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  void *__base;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  ushort uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  uint local_220;
  int local_21c;
  undefined4 local_218;
  int local_214;
  uint local_210;
  undefined4 local_20c;
  char local_208 [260];
  undefined1 local_104 [16];
  undefined4 local_f4;
  undefined1 local_84 [16];
  int local_74;
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  param_1[0x281c] = '\0';
  param_1[0x281d] = '\0';
  param_1[0x281e] = '\0';
  param_1[0x281f] = '\0';
  param_1[0x2828] = '\x02';
  param_1[0x2829] = '\0';
  param_1[0x282a] = '\0';
  param_1[0x282b] = '\0';
  param_1[0x2834] = '\x02';
  param_1[0x2835] = '\0';
  param_1[0x2836] = '\0';
  param_1[0x2837] = '\0';
  param_1[0x282c] = '\0';
  param_1[0x282d] = '\0';
  param_1[0x282e] = '\0';
  param_1[0x282f] = '\0';
  param_1[0x2830] = '\0';
  param_1[0x2831] = '\0';
  param_1[0x2832] = '\0';
  param_1[0x2833] = '\0';
  param_1[0x2840] = '\0';
  param_1[0x2841] = '\0';
  param_1[0x2838] = '\0';
  param_1[0x2839] = '\0';
  param_1[0x283a] = '\0';
  param_1[0x283b] = '\0';
  param_1[0x283c] = '\0';
  param_1[0x283d] = '\0';
  param_1[0x283e] = '\0';
  param_1[0x283f] = '\0';
  param_1[1] = '\0';
  param_1[0x2818] = ' ';
  param_1[0x2819] = '\0';
  param_1[0x281a] = '\0';
  param_1[0x281b] = '\0';
  param_1[0x2814] = '\0';
  param_1[0x2815] = '\0';
  param_1[0x2816] = '\0';
  param_1[0x2817] = '\0';
  param_1[0x2810] = '\0';
  param_1[0x2811] = '\0';
  param_1[0x2812] = '\0';
  param_1[0x2813] = '\0';
  param_1[0x280c] = '\0';
  param_1[0x280d] = '\0';
  param_1[0x280e] = '\0';
  param_1[0x280f] = '\0';
  uVar2 = FUN_00057f60(0x80);
  *(undefined4 *)(param_1 + 0x2808) = uVar2;
  XAPILIB::XMountUtilityDrive(0);
  *param_1 = '\x01';
  pcVar6 = param_1 + 0x180c;
  pcVar3 = param_1 + 0xc;
  iVar10 = 0x100;
  do {
    pcVar3[-0xffffffff00000004] = -1;
    pcVar3[-0xffffffff00000003] = -1;
    pcVar3[-0xffffffff00000002] = -1;
    pcVar3[-0xffffffff00000001] = -1;
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar6[-0xffffffff00000004] = -1;
    pcVar6[-0xffffffff00000003] = -1;
    pcVar6[-0xffffffff00000002] = -1;
    pcVar6[-0xffffffff00000001] = -1;
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6[8] = '\0';
    pcVar6[9] = '\0';
    pcVar6[10] = '\0';
    pcVar6[0xb] = '\0';
    pcVar3 = pcVar3 + 0x18;
    pcVar6 = pcVar6 + 0x10;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  param_1[0x2824] = '\0';
  param_1[0x2825] = '\0';
  param_1[0x2826] = '\x04';
  param_1[0x2827] = '\0';
  uVar2 = FUN_00057f60(0x40000);
  *(undefined4 *)(param_1 + 0x2820) = uVar2;
  puVar4 = (undefined4 *)FUN_00057f60(0x14);
  *puVar4 = 0xffffffff;
  puVar4[1] = 0;
  *(undefined2 *)(puVar4 + 2) = 0;
  *(undefined2 *)((int)puVar4 + 10) = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  *(undefined4 **)(param_1 + 4) = puVar4;
  cVar1 = FUN_0005a730();
  if (cVar1 != '\0') {
    FUN_0005c8f0(param_1);
    local_218 = FUN_00057f60(0x80);
    local_220 = 0;
    if (*(short *)(*(int *)(param_1 + 4) + 10) != 0) {
      local_20c = local_208 + -(int)(param_1 + 0x2842);
      do {
        pcVar3 = local_20c;
        iVar10 = *(int *)(param_1 + 4);
        if ((int)local_220 < (int)(uint)*(ushort *)(iVar10 + 10)) {
          uVar11 = *(ushort *)(*(int *)(*(int *)(iVar10 + 4) + (local_220 & 0xffff) * 4) + 2);
        }
        else {
          uVar11 = 0xffff;
        }
        if ((int)local_220 < (int)(uint)*(ushort *)(iVar10 + 10)) {
          iVar10 = *(int *)(*(int *)(iVar10 + 4) + (local_220 & 0xffff) * 4);
        }
        else {
          iVar10 = 0;
        }
        pcVar5 = (char *)FUN_00057f60(0x104);
        uVar7 = (uint)uVar11;
        *(char **)(param_1 + uVar7 * 0x18 + 0x14) = pcVar5;
        pcVar6 = (char *)(iVar10 + 0xc);
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        puVar4 = (undefined4 *)(*(int *)(param_1 + uVar7 * 0x18 + 0x14) + -1);
        do {
          puVar14 = puVar4;
          puVar4 = (undefined4 *)((int)puVar14 + 1);
        } while (*(char *)((int)puVar14 + 1) != '\0');
        *(undefined4 *)((int)puVar14 + 1) = DAT_00208888;
        *(undefined1 *)((int)puVar14 + 5) = DAT_0020888c;
        pcVar6 = param_1 + 0x2842;
        do {
          cVar1 = *pcVar6;
          pcVar6[(int)pcVar3] = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar3 = *(char **)(param_1 + uVar7 * 0x18 + 0x14);
        pcVar6 = pcVar3;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar5 = (char *)((int)&local_20c + 3);
        do {
          pcVar13 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar13 != '\0');
        pcVar13 = pcVar3;
        for (uVar8 = (uint)((int)pcVar6 - (int)pcVar3) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar8 = (int)pcVar6 - (int)pcVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar5 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar5 = pcVar5 + 1;
        }
        local_210 = uVar7;
        iVar10 = FUN_0012d2c2(local_208,0x80000000,0,0,3,0x8000001,0);
        *(int *)(param_1 + uVar7 * 0x18 + 8) = iVar10;
        if (iVar10 == -1) {
          pcVar3 = param_1 + uVar7 * 0x18 + 0x18;
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          param_1[0x2840] = '\x01';
        }
        else {
          iVar10 = XAPILIB::GetFileSize(iVar10,0);
          if (iVar10 == -1) {
            pcVar3 = param_1 + uVar7 * 0x18 + 0x18;
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
          }
          else {
            *(int *)(param_1 + uVar7 * 0x18 + 0x18) = iVar10;
            iVar10 = XAPILIB::ReadFile(*(undefined4 *)(param_1 + uVar7 * 0x18 + 8),local_104,0x80,
                                       &local_214,0);
            if ((iVar10 != 0) && (local_214 == 0x80)) {
              *(undefined4 *)(param_1 + uVar7 * 0x18 + 0x1c) = local_f4;
            }
          }
        }
        if (*param_1 != '\0') {
          builtin_strncpy(local_208,"Z:\\",4);
          pcVar3 = *(char **)(param_1 + uVar7 * 0x18 + 0x14);
          pcVar6 = pcVar3;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          pcVar5 = (char *)((int)&local_20c + 3);
          do {
            pcVar13 = pcVar5 + 1;
            pcVar5 = pcVar5 + 1;
          } while (*pcVar13 != '\0');
          pcVar13 = pcVar3;
          for (uVar8 = (uint)((int)pcVar6 - (int)pcVar3) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar5 = pcVar5 + 4;
          }
          for (uVar8 = (int)pcVar6 - (int)pcVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar5 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar5 = pcVar5 + 1;
          }
          uVar2 = FUN_0012d2c2(local_208,0xc0000000,0,0,3,0x8000000,0);
          uVar8 = local_210;
          *(undefined4 *)(param_1 + local_210 * 0x10 + 0x1808) = uVar2;
          iVar10 = XAPILIB::GetFileSize(uVar2,0);
          iVar15 = (uVar8 + 0x181) * 0x10;
          if (iVar10 == -1) {
            pcVar3 = param_1 + iVar15;
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
          }
          else {
            uVar2 = *(undefined4 *)(param_1 + 0x2828);
            *(int *)(param_1 + iVar15) = iVar10;
            *(undefined4 *)(param_1 + uVar8 * 0x10 + 0x180c) = uVar2;
            iVar10 = XAPILIB::ReadFile(*(undefined4 *)(param_1 + uVar8 * 0x10 + 0x1808),local_84,
                                       0x80,&local_21c,0);
            if (((iVar10 != 0) && (local_21c == 0x80)) &&
               (iVar10 = *(int *)(param_1 + uVar7 * 0x18 + 0x1c),
               *(int *)(param_1 + uVar8 * 0x10 + 0x1814) = local_74, local_74 != iVar10)) {
              XAPILIB::CloseHandle(*(undefined4 *)(param_1 + uVar8 * 0x10 + 0x1808));
              FUN_0013391b(local_208);
              uVar2 = *(undefined4 *)(param_1 + uVar7 * 0x18 + 0x1c);
              pcVar3 = param_1 + uVar8 * 0x10 + 0x180c;
              pcVar3[0] = '\0';
              pcVar3[1] = '\0';
              pcVar3[2] = '\0';
              pcVar3[3] = '\0';
              pcVar3 = param_1 + uVar8 * 0x10 + 0x1808;
              pcVar3[0] = -1;
              pcVar3[1] = -1;
              pcVar3[2] = -1;
              pcVar3[3] = -1;
              *(int *)(param_1 + iVar15) = 0;
              *(undefined4 *)(param_1 + uVar8 * 0x10 + 0x1814) = uVar2;
            }
          }
        }
        local_220 = local_220 + 1;
      } while ((int)local_220 < (int)(uint)*(ushort *)(*(int *)(param_1 + 4) + 10));
    }
    __base = (void *)FUN_00057f60(0xc00);
    iVar10 = 0;
    piVar9 = (int *)((int)__base + 8);
    piVar12 = (int *)(param_1 + 0x1808);
    do {
      if (*piVar12 == -1) {
        *piVar9 = -1;
        piVar9[-1] = -1;
      }
      else {
        *piVar9 = iVar10;
        XAPILIB::GetFileTime(*piVar12,0,piVar9 + -2,0);
      }
      iVar10 = iVar10 + 1;
      piVar12 = piVar12 + 4;
      piVar9 = piVar9 + 3;
    } while (iVar10 < 0x100);
    _qsort(__base,0x100,0xc,(__compar_fn_t)&LAB_0005c470);
    piVar9 = (int *)((int)__base + 8);
    iVar10 = 0x100;
    do {
      if (*piVar9 != -1) {
        *(undefined4 *)(param_1 + *piVar9 * 0x10 + 0x180c) = *(undefined4 *)(param_1 + 0x2828);
        *(int *)(param_1 + 0x2828) = *(int *)(param_1 + 0x2828) + 1;
      }
      piVar9 = piVar9 + 3;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    FUN_00058010();
    FUN_00058010();
    return 1;
  }
  FUN_0005c4c0(param_1);
  return 0;
}



/* Requested address: 0005c6fb */
/* Function: FUN_0005c680 @ 0005c680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_0005c680(char *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  int local_110;
  undefined1 local_10c [4];
  byte local_108 [260];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  FUN_00133712(param_1,0x80);
  uVar2 = FUN_0012d2c2(param_1,0xc0000000,0,0,3,0x8000001,0);
  uVar3 = uVar2;
  if (((uVar2 == 0xffffffff) ||
      (uVar3 = XAPILIB::ReadFile(uVar2,local_10c,4,&local_110,0), uVar3 == 0)) || (local_110 != 4))
  {
    return uVar3 & 0xffffff00;
  }
  XAPILIB::CloseHandle(uVar2);
  pcVar4 = _strrchr(param_1,0x5c);
  iVar5 = FUN_00134a00(param_1,&DAT_00208888);
  uVar3 = 0;
  if (iVar5 != 0) {
    __n = iVar5 - (int)(pcVar4 + 1);
    _strncpy((char *)local_108,pcVar4 + 1,__n);
    iVar5 = *(int *)(param_2 + 4);
    local_108[__n] = 0;
    uVar2 = 0;
    uVar3 = param_2;
    if (*(ushort *)(iVar5 + 10) != 0) {
      do {
        if ((int)uVar2 < (int)(uint)*(ushort *)(iVar5 + 10)) {
          iVar6 = *(int *)(*(int *)(iVar5 + 4) + (uVar2 & 0xffff) * 4);
        }
        else {
          iVar6 = 0;
        }
        pbVar8 = (byte *)(iVar6 + 0xc);
        pbVar7 = local_108;
        do {
          bVar1 = *pbVar7;
          bVar9 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_0005c784:
            uVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0005c789;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar9 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_0005c784;
          pbVar7 = pbVar7 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_0005c789:
        if (uVar3 == 0) {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < (int)(uint)*(ushort *)(iVar5 + 10));
    }
  }
  return uVar3 & 0xffffff00;
}



/* Requested address: 0005a730 */
/* Function: FUN_0005a730 @ 0005a730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0005a730(undefined4 param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int *unaff_EBX;
  ushort local_40c [2];
  int local_408;
  char local_404 [1024];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  iVar4 = FID_conflict___open(param_1,0x8000,0x100);
  *unaff_EBX = iVar4;
  if (iVar4 != -1) {
    __read(iVar4,local_40c,2);
    uVar2 = local_40c[0];
    unaff_EBX[1] = 0;
    *(undefined2 *)(unaff_EBX + 2) = 0;
    *(undefined2 *)((int)unaff_EBX + 10) = 0;
    if (uVar2 != 0) {
      iVar4 = FUN_00058070();
      unaff_EBX[1] = iVar4;
      *(ushort *)(unaff_EBX + 2) = uVar2;
      uVar3 = *(ushort *)((int)unaff_EBX + 10);
      if (uVar2 <= *(ushort *)((int)unaff_EBX + 10)) {
        uVar3 = uVar2;
      }
      *(ushort *)((int)unaff_EBX + 10) = uVar3;
    }
    local_408 = 0;
    if (local_40c[0] != 0) {
      do {
        iVar4 = FUN_00057f60(0x48);
        *(undefined2 *)(iVar4 + 2) = 0xffff;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined2 *)(iVar4 + 8) = 0;
        *(undefined2 *)(iVar4 + 10) = 0;
        FUN_0005ae80(*unaff_EBX);
        uVar2 = *(ushort *)(unaff_EBX + 2);
        uVar3 = *(short *)((int)unaff_EBX + 10) + 1;
        if (uVar2 < uVar3) {
          uVar1 = uVar2 * 2;
          if (uVar2 == 0) {
            uVar1 = uVar3;
          }
          for (; uVar1 < uVar3; uVar1 = uVar1 << 1) {
          }
          iVar5 = FUN_00058070();
          unaff_EBX[1] = iVar5;
          *(ushort *)(unaff_EBX + 2) = uVar1;
          uVar2 = *(ushort *)((int)unaff_EBX + 10);
          if (uVar1 <= *(ushort *)((int)unaff_EBX + 10)) {
            uVar2 = uVar1;
          }
          *(ushort *)((int)unaff_EBX + 10) = uVar2;
        }
        *(int *)(unaff_EBX[1] + (uint)*(ushort *)((int)unaff_EBX + 10) * 4) = iVar4;
        *(short *)((int)unaff_EBX + 10) = *(short *)((int)unaff_EBX + 10) + 1;
        local_408 = local_408 + 1;
      } while ((ushort)local_408 < local_40c[0]);
    }
    return 1;
  }
  _sprintf(local_404,"BGL %s not found\n",param_1);
  return 0;
}



/* Requested address: 00049500 */
/* Function: FUN_00049500 @ 00049500 */

undefined4 FUN_00049500(void)

{
  return *(undefined4 *)(DAT_002414b0 + 0x14);
}



/* Requested address: 000495e0 */
/* Function: FUN_000495e0 @ 000495e0 */

void FUN_000495e0(undefined4 param_1,undefined4 param_2)

{
  FUN_000485a0(param_2);
  return;
}



/* Requested address: 00049600 */
/* Function: FUN_00049600 @ 00049600 */

uint FUN_00049600(void)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  
  pcVar1 = DAT_0022d4c0;
  if (*DAT_0022d4c0 != '\0') {
    in_EAX = FUN_0005aba0();
    if (in_EAX != 0xffffffff) {
      iVar2 = (in_EAX >> 0x17) * 0x10;
      return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(pcVar1 + iVar2 + 0x180c) == -1);
    }
  }
  return in_EAX & 0xffffff00;
}



/* Requested address: 00049640 */
/* Function: FUN_00049640 @ 00049640 */

void FUN_00049640(void)

{
  FUN_00048640();
  return;
}



/* Requested address: 00049650 */
/* Function: BIG_HasArchiveError @ 00049650 */

undefined4 BIG_HasArchiveError(void)

{
  return CONCAT31((int3)((uint)DAT_0022d4c0 >> 8),*(undefined1 *)(DAT_0022d4c0 + 0x2840));
}



/* Requested address: 000485a0 */
/* Function: FUN_000485a0 @ 000485a0 */

void FUN_000485a0(char param_1)

{
  char *pcVar1;
  int iVar2;
  char *unaff_ESI;
  uint local_4;
  
  if ((*unaff_ESI != '\0') && (local_4 = FUN_0005aba0(), local_4 != 0xffffffff)) {
    local_4 = local_4 >> 0x17;
    iVar2 = local_4 * 0x10;
    if (param_1 != '\0') {
      if (*(int *)(unaff_ESI + iVar2 + 0x1808) == -1) {
        FUN_00049ab0(&local_4);
      }
      pcVar1 = unaff_ESI + iVar2 + 0x180c;
      pcVar1[0] = -1;
      pcVar1[1] = -1;
      pcVar1[2] = -1;
      pcVar1[3] = -1;
      return;
    }
    if (*(int *)(unaff_ESI + iVar2 + 0x1808) != -1) {
      *(undefined4 *)(unaff_ESI + iVar2 + 0x180c) = *(undefined4 *)(unaff_ESI + 0x2828);
    }
  }
  return;
}



/* Requested address: 00048640 */
/* Function: FUN_00048640 @ 00048640 */

int FUN_00048640(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *unaff_EBX;
  ushort uVar4;
  int iVar5;
  
  if (*unaff_EBX == '\0') {
    return 0;
  }
  iVar1 = *(int *)(unaff_EBX + 4);
  iVar2 = 0;
  uVar3 = 0;
  if (*(ushort *)(iVar1 + 10) != 0) {
    do {
      if ((int)uVar3 < (int)(uint)*(ushort *)(iVar1 + 10)) {
        uVar4 = *(ushort *)(*(int *)(*(int *)(iVar1 + 4) + (uVar3 & 0xffff) * 4) + 2);
      }
      else {
        uVar4 = 0xffff;
      }
      if (*(int *)(unaff_EBX + (uint)uVar4 * 0x10 + 0x180c) == -1) {
        if ((int)uVar3 < (int)(uint)*(ushort *)(iVar1 + 10)) {
          iVar5 = *(int *)(*(int *)(iVar1 + 4) + (uVar3 & 0xffff) * 4);
        }
        else {
          iVar5 = 0;
        }
        iVar2 = iVar2 + (uint)*(ushort *)(iVar5 + 10);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(uint)*(ushort *)(iVar1 + 10));
  }
  return iVar2;
}



/* Requested address: 0005aba0 */
/* Function: FUN_0005aba0 @ 0005aba0 */

int FUN_0005aba0(void)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  ushort uVar3;
  int unaff_EBX;
  ushort uVar4;
  
  uVar4 = 0;
  if (*(ushort *)(in_EAX + 10) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(in_EAX + 4) + (uint)uVar4 * 4);
      uVar1 = *(ushort *)(iVar2 + 10);
      uVar3 = 0;
      if (uVar1 != 0) {
        iVar2 = *(int *)(iVar2 + 4);
        do {
          if (*(int *)(iVar2 + (uint)uVar3 * 0xc) == unaff_EBX) {
            iVar2 = *(int *)(iVar2 + (uint)uVar3 * 0xc + 4);
            if (iVar2 != -1) {
              return iVar2;
            }
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(in_EAX + 10));
  }
  return -1;
}



/* Requested address: 0005ae80 */
/* Function: FUN_0005ae80 @ 0005ae80 */

void FUN_0005ae80(uint param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  int unaff_EDI;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  if (param_1 != 0xffffffff) {
    __read(param_1,&param_1,2);
    __read(uVar3,unaff_EDI + 0xc,param_1 & 0xffff);
    __read(uVar3);
    __read(uVar3,unaff_EDI + 2,2);
    __read(uVar3,&local_14,2);
    uVar4 = (ushort)local_14;
    *(undefined4 *)(unaff_EDI + 4) = 0;
    *(undefined2 *)(unaff_EDI + 8) = 0;
    *(undefined2 *)(unaff_EDI + 10) = 0;
    sVar5 = 0;
    if (uVar4 != 0) {
      uVar7 = FUN_00058070();
      *(undefined4 *)(unaff_EDI + 4) = uVar7;
      *(ushort *)(unaff_EDI + 8) = uVar4;
      uVar6 = *(ushort *)(unaff_EDI + 10);
      if (uVar4 <= *(ushort *)(unaff_EDI + 10)) {
        uVar6 = uVar4;
      }
      *(ushort *)(unaff_EDI + 10) = uVar6;
      sVar5 = (short)local_14;
    }
    local_10 = 0;
    if (sVar5 != 0) {
      do {
        __read(uVar3,&local_c,0xc);
        uVar4 = *(ushort *)(unaff_EDI + 8);
        uVar6 = *(short *)(unaff_EDI + 10) + 1;
        if (uVar4 < uVar6) {
          uVar2 = uVar4 * 2;
          if (uVar4 == 0) {
            uVar2 = uVar6;
          }
          for (; uVar2 < uVar6; uVar2 = uVar2 << 1) {
          }
          uVar7 = FUN_00058070();
          *(undefined4 *)(unaff_EDI + 4) = uVar7;
          *(ushort *)(unaff_EDI + 8) = uVar2;
          uVar4 = *(ushort *)(unaff_EDI + 10);
          if (uVar2 <= *(ushort *)(unaff_EDI + 10)) {
            uVar4 = uVar2;
          }
          *(ushort *)(unaff_EDI + 10) = uVar4;
        }
        puVar1 = (undefined4 *)(*(int *)(unaff_EDI + 4) + (uint)*(ushort *)(unaff_EDI + 10) * 0xc);
        *puVar1 = local_c;
        puVar1[1] = local_8;
        puVar1[2] = local_4;
        *(short *)(unaff_EDI + 10) = *(short *)(unaff_EDI + 10) + 1;
        local_10 = local_10 + 1;
      } while (local_10 < (int)(local_14 & 0xffff));
    }
  }
  return;
}



/* Requested address: 0005c8f0 */
/* Function: FUN_0005c8f0 @ 0005c8f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_0005c8f0(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char acStack_248 [260];
  byte abStack_144 [44];
  char acStack_118 [276];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  iVar3 = FUN_0012d2c2("Z:\\dummy",0x40000000,0,0,2,0x80,0);
  if (iVar3 == -1) {
    return '\0';
  }
  XAPILIB::CloseHandle(iVar3);
  FUN_0013391b("Z:\\dummy");
  iVar3 = FUN_0013fa63(&DAT_00208760,abStack_144);
  bVar1 = true;
  if (iVar3 != -1) {
    do {
      if ((abStack_144[0] & 0x10) == 0) {
        builtin_strncpy(acStack_248,"Z:\\",4);
        pcVar4 = acStack_118;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        uVar5 = (int)pcVar4 - (int)acStack_118;
        pcVar4 = &stack0xfffffdb7;
        do {
          pcVar8 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar8 != '\0');
        pcVar8 = acStack_118;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar4 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar4 = pcVar4 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar4 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar4 = pcVar4 + 1;
        }
        cVar2 = FUN_0005c680(param_1);
        if (cVar2 != '\0') {
          bVar1 = false;
          break;
        }
      }
      iVar6 = FUN_0013fb70(iVar3,abStack_144);
    } while (iVar6 != 0);
    XAPILIB::CloseHandle(iVar3);
    if (!bVar1) {
      iVar3 = FUN_0013fa63(&DAT_00208760,abStack_144);
      if (iVar3 != -1) {
        do {
          if ((abStack_144[0] & 0x10) != 0) {
            FUN_0005c7d0(acStack_118);
          }
          builtin_strncpy(acStack_248,"Z:\\",4);
          pcVar4 = acStack_118;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          uVar5 = (int)pcVar4 - (int)acStack_118;
          pcVar4 = &stack0xfffffdb7;
          do {
            pcVar8 = pcVar4 + 1;
            pcVar4 = pcVar4 + 1;
          } while (*pcVar8 != '\0');
          pcVar8 = acStack_118;
          for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar4 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar4 = pcVar4 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar4 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar4 = pcVar4 + 1;
          }
          cVar2 = FUN_0005c680(param_1);
          if (cVar2 == '\0') {
            FUN_00133712(acStack_248,0x80);
            FUN_0013391b(acStack_248);
          }
          iVar6 = FUN_0013fb70(iVar3,abStack_144);
        } while (iVar6 != 0);
        XAPILIB::CloseHandle(iVar3);
      }
      return '\x01';
    }
  }
  iVar3 = XAPILIB::XFormatUtilityDrive();
  return '\x01' - (iVar3 != 1);
}



/* Requested address: 0005c7d0 */
/* Function: FUN_0005c7d0 @ 0005c7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0005c7d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  byte local_248 [44];
  undefined1 local_21c [275];
  undefined2 uStack_109;
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)&uStack_109 + (1 - (int)param_1)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar5 = &uStack_109;
  do {
    pcVar2 = (char *)((int)puVar5 + 1);
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (*pcVar2 != '\0');
  *puVar5 = DAT_00208774;
  iVar3 = FUN_0013fa63((int)&uStack_109 + 1,local_248);
  if (iVar3 != -1) {
    do {
      if ((local_248[0] & 0x10) == 0) {
        FUN_00133712(local_21c,0x80);
        FUN_0013391b(local_21c);
      }
      else {
        FUN_0005c7d0(local_21c);
      }
      iVar4 = FUN_0013fb70(iVar3,local_248);
    } while (iVar4 != 0);
    XAPILIB::CloseHandle(iVar3);
  }
  FUN_0013391b(param_1);
  return;
}



/* Requested address: 0005c470 */
/* No Ghidra function covers this address. */

/* Requested address: 0005c4c0 */
/* Function: FUN_0005c4c0 @ 0005c4c0 */

void FUN_0005c4c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = (int *)(param_1 + 0x1808);
  piVar1 = (int *)(param_1 + 0xc);
  local_4 = 0x100;
  do {
    if (piVar1[-1] != -1) {
      XAPILIB::CloseHandle(piVar1[-1]);
      piVar1[-1] = -1;
    }
    if (*piVar1 != 0) {
      FUN_00063150();
      FUN_00058010();
      *piVar1 = 0;
    }
    if (piVar1[2] != 0) {
      FUN_00058010();
    }
    if (*piVar2 != -1) {
      XAPILIB::CloseHandle(*piVar2);
      *piVar2 = -1;
    }
    piVar1 = piVar1 + 6;
    piVar2 = piVar2 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_00058010();
  return;
}



/* Requested address: 0005ccf0 */
/* Function: FUN_0005ccf0 @ 0005ccf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0005ccf0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined *local_13c;
  int local_138;
  undefined1 local_134 [4];
  undefined4 local_130;
  undefined *local_12c;
  undefined4 local_128;
  uint local_124;
  undefined4 *local_120;
  undefined4 local_11c;
  char local_118 [268];
  undefined4 local_c;
  
  local_c = DAT_002264b0;
  if (((*param_1 != '\0') && (*(int *)(param_1 + 0x2814) != 0)) && (param_1[1] == '\0')) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x2808) + *(int *)(param_1 + 0x280c) * 4);
    pcVar1 = param_1 + iVar3 * 0x10;
    puVar7 = *(undefined **)(param_1 + iVar3 * 0x18 + 0x18);
    local_11c = pcVar1;
    if (*(int *)(pcVar1 + 0x1808) == -1) {
      FUN_0012ed27(&DAT_0020882c,&local_13c,0,0);
      while ((local_138 == 0 && (local_13c < puVar7))) {
        FUN_0005cae0();
        FUN_0012ed27(&DAT_0020882c,&local_13c,0,0);
      }
      pcVar1 = *(char **)(param_1 + iVar3 * 0x18 + 0x14);
      builtin_strncpy(local_118,"Z:\\",4);
      pcVar5 = pcVar1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      pcVar11 = (char *)((int)&local_11c + 3);
      do {
        pcVar10 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar10 != '\0');
      pcVar10 = pcVar1;
      for (uVar9 = (uint)((int)pcVar5 - (int)pcVar1) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar9 = (int)pcVar5 - (int)pcVar1 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = FUN_0012d2c2(local_118,0xc0000000,0,0,2,0x8000000,0);
      *(undefined4 *)(local_11c + 0x1808) = uVar6;
      FUN_00058c30();
      local_130 = *(undefined4 *)(param_1 + iVar3 * 0x18 + 8);
      local_12c = (undefined *)0x0;
      if ((undefined *)0x40000 < puVar7) {
        puVar7 = (undefined *)0x40000;
      }
      local_128 = *(undefined4 *)(param_1 + 0x2820);
      local_124 = (uint)puVar7 & 0xffffff;
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_134,0,0,0);
      local_120 = (undefined4 *)FUN_00059ab0();
      if (local_120 == (undefined4 *)0x0) {
        local_120 = (undefined4 *)0x0;
      }
      else {
        *local_120 = 0;
        local_120[1] = 0;
        local_120[2] = 0;
        local_120[3] = 0;
        local_120[4] = 0;
      }
      *local_120 = FUN_0005f1f0;
      local_120[1] = iVar3;
      local_120[2] = local_124 & 0xffffff;
      local_120[3] = local_12c;
      param_1[1] = '\x01';
      FUN_0005bb10(3);
      *(undefined4 *)(local_11c + 0x1814) = *(undefined4 *)(param_1 + iVar3 * 0x18 + 0x1c);
      param_1 = param_1 + (iVar3 + 0x181) * 0x10;
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      local_11c[0x180c] = '\x01';
      local_11c[0x180d] = '\0';
      local_11c[0x180e] = '\0';
      local_11c[0x180f] = '\0';
      return;
    }
    pcVar5 = param_1 + (iVar3 + 0x181) * 0x10;
    puVar4 = *(undefined **)pcVar5;
    if (puVar4 < puVar7) {
      puVar7 = puVar7 + -(int)puVar4;
      FUN_0012ed27(&DAT_0020882c,&local_13c,0,0);
      while ((local_138 == 0 && (local_13c < puVar7))) {
        FUN_0005cae0();
        FUN_0012ed27(&DAT_0020882c,&local_13c,0,0);
      }
      FUN_00058c30();
      local_130 = *(undefined4 *)(param_1 + iVar3 * 0x18 + 8);
      local_128 = *(undefined4 *)(param_1 + 0x2820);
      puVar8 = (undefined *)0x40000;
      if (puVar7 < &DAT_00040001) {
        puVar8 = puVar7;
      }
      local_124 = (uint)puVar8 & 0xffffff;
      local_12c = puVar4;
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_134,0,0,0);
      local_120 = (undefined4 *)FUN_00059ab0();
      if (local_120 == (undefined4 *)0x0) {
        local_120 = (undefined4 *)0x0;
      }
      else {
        *local_120 = 0;
        local_120[1] = 0;
        local_120[2] = 0;
        local_120[3] = 0;
        local_120[4] = 0;
      }
      *local_120 = FUN_0005f1f0;
      local_120[1] = iVar3;
      local_120[2] = local_124 & 0xffffff;
      local_120[3] = local_12c;
      param_1[1] = '\x01';
      FUN_0005bb10(3);
      *(undefined4 *)(local_11c + 0x1814) = *(undefined4 *)(param_1 + iVar3 * 0x18 + 0x1c);
      *(undefined **)pcVar5 = puVar4;
      local_11c[0x180c] = '\x01';
      local_11c[0x180d] = '\0';
      local_11c[0x180e] = '\0';
      local_11c[0x180f] = '\0';
      return;
    }
    FUN_00060360();
    if (*(int *)(pcVar1 + 0x180c) == 1) {
      *(undefined4 *)(pcVar1 + 0x180c) = *(undefined4 *)(param_1 + 0x2828);
    }
    uVar6 = *(undefined4 *)(param_1 + iVar3 * 0x18 + 0x18);
    *(undefined4 *)(pcVar1 + 0x1814) = *(undefined4 *)(param_1 + iVar3 * 0x18 + 0x1c);
    *(undefined4 *)pcVar5 = uVar6;
  }
  return;
}



/* Requested address: 0005f310 */
/* Function: BIG_ReadCompletion @ 0005f310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void BIG_ReadCompletion(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char acStack_108 [260];
  undefined4 uStack_4;
  
  uStack_4 = DAT_002264b0;
  if (param_4 == 0) {
    *(undefined1 *)(DAT_0022d4c0 + 1) = 0;
    piVar1 = (int *)((param_1 + 0x181) * 0x10 + DAT_0022d4c0);
    *piVar1 = *piVar1 + param_2;
    FUN_0005ccf0();
    *(undefined1 *)(DAT_0022d4c0 + 0x2841) = 0;
    return;
  }
  *(char *)(DAT_0022d4c0 + 0x2841) = *(char *)(DAT_0022d4c0 + 0x2841) + '\x01';
  if (*(byte *)(DAT_0022d4c0 + 0x2841) < 3) {
    FUN_0005f1f0(param_1,param_2,param_3,0);
    return;
  }
  FUN_0005bc90();
  builtin_strncpy(acStack_108,"Z:\\",4);
  pcVar3 = *(char **)(DAT_0022d4c0 + 0x14 + param_1 * 0x18);
  pcVar5 = pcVar3;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar8 = &stack0xfffffef7;
  do {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar3;
  for (uVar6 = (uint)((int)pcVar5 - (int)pcVar3) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = (int)pcVar5 - (int)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  FUN_0013391b(acStack_108);
  *(undefined1 *)(DAT_0022d4c0 + 0x2841) = 0;
  *(undefined1 *)(DAT_0022d4c0 + 1) = 0;
  iVar4 = DAT_0022d4c0;
  piVar1 = (int *)(DAT_0022d4c0 + 0x2818);
  iVar9 = *(int *)(DAT_0022d4c0 + 0x280c) + 1;
  *(int *)(DAT_0022d4c0 + 0x280c) = iVar9;
  if (*piVar1 <= iVar9) {
    *(int *)(iVar4 + 0x280c) = iVar9 - *piVar1;
  }
  piVar1 = (int *)(iVar4 + 0x2814);
  *piVar1 = *piVar1 + -1;
  FUN_0005ccf0();
  return;
}



/* Requested address: 0005f1f0 */
/* Function: FUN_0005f1f0 @ 0005f1f0 */

void FUN_0005f1f0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 *local_4;
  
  if (param_4 == 0) {
    FUN_00058c30();
    local_14 = *(undefined4 *)(param_1 * 0x10 + 0x1808 + DAT_0022d4c0);
    local_10 = param_3;
    local_c = *(undefined4 *)(DAT_0022d4c0 + 0x2820);
    local_8 = (local_8 ^ (local_8 ^ param_2) & 0xffffff) & 0xffffff | 0x4000000;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_18,0,0,0);
    if (DAT_0022aabc == (undefined4 *)0x0) {
      local_4 = (undefined4 *)FUN_00057f60(0x14);
    }
    else {
      local_4 = DAT_0022aabc;
      DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
    }
    if (local_4 == (undefined4 *)0x0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      *local_4 = 0;
      local_4[1] = 0;
      local_4[2] = 0;
      local_4[3] = 0;
      local_4[4] = 0;
    }
    *local_4 = BIG_ReadCompletion;
    local_4[1] = param_1;
    local_4[2] = param_2;
    local_4[3] = param_3;
    FUN_0005bb10(3);
    return;
  }
  *(undefined4 *)(DAT_0022d4c0 + 0x2838) = 0;
  *(undefined1 *)(DAT_0022d4c0 + 0x2840) = 1;
  return;
}



/* Requested address: 0005f620 */
/* Function: BIG_LoadDirectoryAsync @ 0005f620 */

void BIG_LoadDirectoryAsync(uint param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = param_1 >> 0x17;
  iVar7 = uVar8 * 0x18;
  FUN_00063a90();
  FUN_00058010();
  if (param_3 != 0) {
    FUN_0005be60();
  }
  iVar4 = (param_1 & 0x7fffff) * 0xc;
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 0x18) + iVar4) +
          *(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 8);
  if (*(int *)(DAT_0022d4c0 + iVar7 + 0x10) != -1) {
    *(undefined4 *)(DAT_0022d4c0 + iVar7 + 0x10) = *(undefined4 *)(DAT_0022d4c0 + 0x2834);
    *(int *)(DAT_0022d4c0 + 0x2834) = *(int *)(DAT_0022d4c0 + 0x2834) + 1;
  }
  *(int *)(DAT_0022d4c0 + 0x282c) = *(int *)(DAT_0022d4c0 + 0x282c) + 1;
  iVar3 = *(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 0x14);
  iVar2 = *(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 0x18);
  psVar6 = (short *)(iVar2 + -8 + iVar3 * 0xc);
  sVar1 = *(short *)(iVar2 + -8 + iVar3 * 0xc);
  while (sVar1 == 0) {
    psVar6 = psVar6 + -6;
    iVar3 = iVar3 + -1;
    sVar1 = *psVar6;
  }
  *(int *)(DAT_0022d4c0 + 0x2830) = *(int *)(DAT_0022d4c0 + 0x2830) + iVar3;
  iVar3 = 0;
  do {
    if (*(uint *)(DAT_0022d4c0 + 0x2830) < 0xa001) break;
    FUN_0005cc10(DAT_0022d4c0,uVar8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  if ((((*DAT_0022d4c0 != '\0') &&
       (iVar3 = uVar8 * 0x10, *(int *)(DAT_0022d4c0 + iVar3 + 0x1808) != -1)) &&
      (*(int *)(DAT_0022d4c0 + iVar3 + 0x1814) == *(int *)(DAT_0022d4c0 + iVar7 + 0x1c))) &&
     ((*(int *)(DAT_0022d4c0 + (uVar8 + 0x181) * 0x10) == *(int *)(DAT_0022d4c0 + iVar7 + 0x18) &&
      (*(int *)(DAT_0022d4c0 + iVar3 + 0x180c) != -1)))) {
    *(undefined4 *)(DAT_0022d4c0 + iVar3 + 0x180c) = *(undefined4 *)(DAT_0022d4c0 + 0x2828);
    *(int *)(DAT_0022d4c0 + 0x2828) = *(int *)(DAT_0022d4c0 + 0x2828) + 1;
  }
  if (param_3 != 0) {
    if (*(char *)(param_3 + 0x13) == '\x02') {
      *(int *)(param_3 + 8) = iVar5;
      FUN_0005bb10(2);
      *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
      *(undefined2 *)(*(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 0x18) + 6 + iVar4) = 1;
    }
    else if (*(char *)(param_3 + 0x13) == '\0') {
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + iVar5;
      FUN_0005bb10(1);
      *(undefined2 *)(*(int *)(*(int *)(DAT_0022d4c0 + iVar7 + 0xc) + 0x18) + 6 + iVar4) = 1;
    }
    FUN_00058010();
  }
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  return;
}



/* Requested address: 0005ef70 */
/* Function: BIG_ResolveSelector @ 0005ef70 */

void BIG_ResolveSelector(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  short *psVar7;
  
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  *(uint *)(DAT_0022d4c0 + 0x281c) = *param_3 >> 0x17;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(int **)(iVar2 + 0x24) = param_2;
  if (param_1 == 0) {
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  else {
    *(int *)(iVar2 + 0x1c) = param_1 + -4;
    iVar3 = *param_2;
    *(int **)(iVar2 + 0x28) = param_2 + iVar3 + 1;
    *(int **)(iVar2 + 0x68) = param_2 + iVar3 + 1;
    *(int **)(iVar2 + 0x2c) = param_2 + 1;
  }
  uVar5 = *param_3 >> 0x17;
  if ((*(int *)(DAT_0022d4c0 + 0xc + uVar5 * 0x18) == 0) ||
     (*(uint *)(DAT_0022d4c0 + uVar5 * 0x18 + 0x10) < 2)) {
    FUN_0005fe30(DAT_0022d4c0,*param_3);
  }
  pcVar6 = (code *)FUN_0005bf70(DAT_0022d4c8);
  psVar7 = (short *)(*pcVar6)(*param_3,param_3[1],0,0);
  if ((param_3[4] & 4) == 0) {
    if (psVar7 != (short *)0x0) {
      FUN_00063910(*(undefined4 *)(DAT_0022d4c0 + 0xc + (*param_3 >> 0x17) * 0x18),
                   *param_3 & 0x7fffff);
      goto LAB_0005f0c1;
    }
  }
  else if (psVar7 != (short *)0x0) {
    iVar2 = *(int *)(DAT_0022d4c0 + 0xc + (*param_3 >> 0x17) * 0x18);
    if (iVar2 != 0) {
      *(undefined2 *)(*(int *)(iVar2 + 0x18) + 6 + (*param_3 & 0x7fffff) * 0xc) = 2;
    }
    goto LAB_0005f0c1;
  }
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + (*param_3 >> 0x17) * 0x18);
  if (iVar2 != 0) {
    *(undefined2 *)(*(int *)(iVar2 + 0x18) + 6 + (*param_3 & 0x7fffff) * 0xc) = 0;
  }
LAB_0005f0c1:
  if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_3[2] = psVar7;
  }
  if (((param_3[4] & 2) != 0) && (psVar7 != (short *)0x0)) {
    *psVar7 = *psVar7 + 1;
  }
  if (param_3[3] != 0) {
    piVar1 = (int *)(param_3[3] + 4);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)param_3[3];
    if (puVar4[1] == 0) {
      (*(code *)*puVar4)(puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
      FUN_00058010();
    }
  }
  FUN_00058010();
  FUN_00058010();
  return;
}



/* Requested address: 0005bf70 */
/* Function: FUN_0005bf70 @ 0005bf70 */

undefined4 FUN_0005bf70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort unaff_SI;
  
  puVar1 = (undefined4 *)(param_1 + ((int)(unaff_SI & 0x3e0) >> 4 ^ unaff_SI & 0x1f) * 0x40);
  iVar2 = 0;
  while( true ) {
    if (*(ushort *)(puVar1 + 1) == unaff_SI) {
      return *puVar1;
    }
    if (*(ushort *)(puVar1 + 1) == 0) break;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 2;
    if (7 < iVar2) {
      return 0;
    }
  }
  return 0;
}



/* Requested address: 000612c0 */
/* Function: FUN_000612c0 @ 000612c0 */

void __fastcall FUN_000612c0(undefined4 param_1,ushort param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_3 + ((int)(param_2 & 0x3e0) >> 4 ^ param_2 & 0x1f) * 0x40);
  iVar2 = 0;
  do {
    if (*piVar1 == 0) {
      *piVar1 = param_4;
      *(ushort *)(piVar1 + 1) = param_2;
      return;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return;
}



/* Requested address: 00061310 */
/* Function: FUN_00061310 @ 00061310 */

void __fastcall FUN_00061310(undefined4 param_1,ushort param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_3 + (((int)(param_2 & 0x3e0) >> 4 ^ param_2 & 0x1f) + 0x80) * 0x40);
  iVar2 = 0;
  do {
    if (*piVar1 == 0) {
      *piVar1 = param_4;
      *(ushort *)(piVar1 + 1) = param_2;
      return;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return;
}



/* Requested address: 0005d0c0 */
/* Function: FUN_0005d0c0 @ 0005d0c0 */

void FUN_0005d0c0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 *local_4;
  
  if (param_2 == 0xffffffff) {
    if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
      *(undefined4 *)param_3[2] = 0;
    }
    puVar3 = (undefined4 *)param_3[3];
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)*puVar3)(puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
      FUN_00058010();
    }
    FUN_00058010();
    return;
  }
  iVar1 = param_1 + (param_2 >> 0x17) * 0x18;
  *param_3 = param_2;
  if ((*(int *)(iVar1 + 0xc) == 0) || (*(uint *)(iVar1 + 0x10) < 2)) {
    if (*(int *)(iVar1 + 0x10) == 1) {
      puVar3 = (undefined4 *)FUN_00057f60(0x18);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[4] = puVar3[4] & 0xff000000;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *(undefined1 *)((int)puVar3 + 0x13) = 0;
        puVar3[5] = 0;
      }
      *(undefined1 *)((int)puVar3 + 0x13) = 2;
      puVar3[4] = puVar3[4] ^ (param_3[4] >> 4 ^ puVar3[4]) & 0xffffff;
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar3,0,0,0);
      if (DAT_0022aabc == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00057f60(0x14);
      }
      else {
        puVar4 = DAT_0022aabc;
        DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
      }
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      puVar3[5] = puVar4;
      *puVar4 = BIG_ResolveSelector;
      *(undefined4 *)(puVar3[5] + 4) = 0;
      *(uint *)(puVar3[5] + 8) = param_3[2];
      *(uint **)(puVar3[5] + 0xc) = param_3;
      local_8 = 0x7000000;
      local_18 = 0;
      local_c = 0;
      local_4 = (undefined4 *)0x0;
      local_10 = 0xffffffff;
      local_14 = 0xffffffff;
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
      if (DAT_0022aabc == (undefined4 *)0x0) {
        local_4 = (undefined4 *)FUN_00057f60(0x14);
      }
      else {
        local_4 = DAT_0022aabc;
        DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
      }
      if (local_4 == (undefined4 *)0x0) {
        local_4 = (undefined4 *)0x0;
      }
      else {
        *local_4 = 0;
        local_4[1] = 0;
        local_4[2] = 0;
        local_4[3] = 0;
        local_4[4] = 0;
      }
      *local_4 = BIG_AsyncCompletion5F840;
      local_4[1] = param_2;
      local_4[2] = 0;
      local_4[3] = puVar3;
      FUN_0005bb10(0);
      *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
      return;
    }
    puVar3 = (undefined4 *)FUN_00057f60(0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[4] = puVar3[4] & 0xff000000;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined1 *)((int)puVar3 + 0x13) = 0;
      puVar3[5] = 0;
    }
    *(undefined1 *)((int)puVar3 + 0x13) = 2;
    puVar3[4] = puVar3[4] ^ (param_3[4] >> 4 ^ puVar3[4]) & 0xffffff;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar3,0,0,0);
    if (DAT_0022aabc == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00057f60(0x14);
    }
    else {
      puVar4 = DAT_0022aabc;
      DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
    }
    puVar3[5] = puVar4;
    *puVar4 = BIG_ResolveSelector;
    *(undefined4 *)(puVar3[5] + 4) = 0;
    *(uint *)(puVar3[5] + 8) = param_3[2];
    *(uint **)(puVar3[5] + 0xc) = param_3;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (undefined4 *)0x0;
    uVar5 = FUN_00057f60(0x80);
    FUN_0005be60();
    local_10 = 0;
    local_8 = 0x80;
    local_c = uVar5;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
    if (DAT_0022aabc == (undefined4 *)0x0) {
      local_4 = (undefined4 *)FUN_00057f60(0x14);
    }
    else {
      local_4 = DAT_0022aabc;
      DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
    }
    if (local_4 == (undefined4 *)0x0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      *local_4 = 0;
      local_4[1] = 0;
      local_4[2] = 0;
      local_4[3] = 0;
      local_4[4] = 0;
    }
    *local_4 = BIG_AsyncCompletion5F490;
    local_4[1] = param_2;
    local_4[2] = uVar5;
    local_4[3] = puVar3;
    FUN_0005bb10(0);
    *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    return;
  }
  iVar6 = *(int *)(param_1 + 0xc + (param_2 >> 0x17) * 0x18);
  iVar6 = *(int *)(*(int *)(iVar6 + 0x18) + (param_2 & 0x7fffff) * 0xc) + *(int *)(iVar6 + 8);
  if (*(int *)(iVar1 + 0x10) != -1) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x2834);
    *(int *)(param_1 + 0x2834) = *(int *)(param_1 + 0x2834) + 1;
  }
  *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
  iVar1 = *(int *)(param_1 + 0xc + (*param_3 >> 0x17) * 0x18);
  if (iVar1 != 0) {
    sVar2 = *(short *)(*(int *)(iVar1 + 0x18) + 6 + (*param_3 & 0x7fffff) * 0xc);
    if (sVar2 == 2) {
      FUN_0005edd0(0,param_3[2],param_3,0);
      return;
    }
    if (sVar2 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_c = 0;
      local_4 = (undefined4 *)0x0;
      local_8 = 0x7000000;
      local_10 = iVar6;
      FUN_0005be60();
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
      local_4 = (undefined4 *)FUN_00059ab0();
      if (local_4 == (undefined4 *)0x0) {
        local_4 = (undefined4 *)0x0;
      }
      else {
        *local_4 = 0;
        local_4[1] = 0;
        local_4[2] = 0;
        local_4[3] = 0;
        local_4[4] = 0;
      }
      *local_4 = FUN_0005edd0;
      local_4[1] = 0;
      local_4[2] = param_3[2];
      local_4[3] = param_3;
      FUN_0005bb10(2);
      return;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = (undefined4 *)0x0;
  FUN_0005be60();
  local_8 = (param_3[4] & 0xffffff0 | 0x20000000) >> 4;
  local_10 = iVar6;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
  local_4 = (undefined4 *)FUN_00059ab0();
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = 0;
    local_4[1] = 0;
    local_4[2] = 0;
    local_4[3] = 0;
    local_4[4] = 0;
  }
  *local_4 = BIG_ResolveSelector;
  local_4[1] = 0;
  local_4[2] = 0;
  local_4[3] = param_3;
  FUN_0005be00(1);
  FUN_0005bb10(2);
  return;
}



/* Requested address: 0005d660 */
/* Function: FUN_0005d660 @ 0005d660 */

void FUN_0005d660(void)

{
  int in_EAX;
  int unaff_EBX;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  uint local_8;
  undefined4 *local_4;
  
  FUN_00058c30();
  local_14 = FUN_000608d0();
  local_8 = (*(uint *)(in_EAX + 0x10) & 0xffffff0 | 0x30000000) >> 4;
  local_10 = 0;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_18,0,0,0);
  if (DAT_0022aabc == (undefined4 *)0x0) {
    local_4 = (undefined4 *)FUN_00057f60(0x14);
  }
  else {
    local_4 = DAT_0022aabc;
    DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
  }
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = 0;
    local_4[1] = 0;
    local_4[2] = 0;
    local_4[3] = 0;
    local_4[4] = 0;
  }
  *local_4 = BIG_AsyncCompletion5F120;
  local_4[1] = 0;
  local_4[2] = 0;
  local_4[3] = in_EAX;
  FUN_0005bb10(2);
  *(int *)(unaff_EBX + 0x2838) = *(int *)(unaff_EBX + 0x2838) + 1;
  return;
}



/* Requested address: 0005d810 */
/* Function: FUN_0005d810 @ 0005d810 */

void FUN_0005d810(int param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  iVar1 = param_1 + (param_2 >> 0x17) * 0x18;
  if ((*(int *)(iVar1 + 0xc) != 0) && (1 < *(uint *)(iVar1 + 0x10))) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    FUN_0005be60();
    iVar5 = *(int *)(param_1 + 0xc + (param_2 >> 0x17) * 0x18);
    iVar2 = *(int *)(iVar5 + 8);
    iVar5 = *(int *)(*(int *)(iVar5 + 0x18) + (param_2 & 0x7fffff) * 0xc);
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x2834);
      *(int *)(param_1 + 0x2834) = *(int *)(param_1 + 0x2834) + 1;
    }
    local_10 = iVar5 + iVar2 + 8 + param_4;
    local_c = param_3;
    local_8 = param_5 & 0xffffff;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
    if (param_6 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      if (DAT_0022aabc == (int *)0x0) {
        piVar3 = (int *)FUN_00057f60(0x14);
      }
      else {
        piVar3 = DAT_0022aabc;
        DAT_0022aabc = (int *)*DAT_0022aabc;
      }
      local_4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        local_4 = piVar3;
      }
      *local_4 = param_6;
      local_4[1] = param_7;
      local_4[2] = param_8;
      local_4[3] = param_9;
    }
    FUN_0005bb10(2);
    return;
  }
  if (*(uint *)(iVar1 + 0x10) != 1) {
    puVar4 = (undefined4 *)FUN_00057f60(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[4] = puVar4[4] & 0xff000000;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined1 *)((int)puVar4 + 0x13) = 0;
      puVar4[5] = 0;
    }
    puVar4[2] = param_4 + 8;
    puVar4[4] = puVar4[4] ^ (puVar4[4] ^ param_5) & 0xffffff;
    puVar4[3] = param_3;
    *(undefined1 *)((int)puVar4 + 0x13) = 0;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar4,0,0,0);
    if (param_6 == 0) {
      puVar4[5] = 0;
    }
    else {
      if (DAT_0022aabc == (int *)0x0) {
        piVar3 = (int *)FUN_00057f60(0x14);
      }
      else {
        piVar3 = DAT_0022aabc;
        DAT_0022aabc = (int *)*DAT_0022aabc;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
      }
      puVar4[5] = piVar3;
      *piVar3 = param_6;
      *(int *)(puVar4[5] + 4) = param_7;
      *(int *)(puVar4[5] + 8) = param_8;
      *(int *)(puVar4[5] + 0xc) = param_9;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    iVar5 = FUN_00057f60(0x80);
    FUN_0005be60();
    local_10 = 0;
    local_8 = 0x80;
    local_c = iVar5;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
    if (DAT_0022aabc == (int *)0x0) {
      local_4 = (int *)FUN_00057f60(0x14);
    }
    else {
      local_4 = DAT_0022aabc;
      DAT_0022aabc = (int *)*DAT_0022aabc;
    }
    if (local_4 == (int *)0x0) {
      local_4 = (int *)0x0;
    }
    else {
      *local_4 = 0;
      local_4[1] = 0;
      local_4[2] = 0;
      local_4[3] = 0;
      local_4[4] = 0;
    }
    *local_4 = (int)BIG_AsyncCompletion5F490;
    local_4[1] = param_2;
    local_4[2] = iVar5;
    local_4[3] = (int)puVar4;
    FUN_0005bb10(0);
    *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    return;
  }
  puVar4 = (undefined4 *)FUN_00057f60(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[4] = puVar4[4] & 0xff000000;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)((int)puVar4 + 0x13) = 0;
    puVar4[5] = 0;
  }
  puVar4[2] = param_4 + 8;
  puVar4[4] = puVar4[4] ^ (puVar4[4] ^ param_5) & 0xffffff;
  puVar4[3] = param_3;
  *(undefined1 *)((int)puVar4 + 0x13) = 0;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar4,0,0,0);
  if (param_6 == 0) {
    puVar4[5] = 0;
  }
  else {
    if (DAT_0022aabc == (int *)0x0) {
      piVar3 = (int *)FUN_00057f60(0x14);
    }
    else {
      piVar3 = DAT_0022aabc;
      DAT_0022aabc = (int *)*DAT_0022aabc;
    }
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
    }
    puVar4[5] = piVar3;
    *piVar3 = param_6;
    *(int *)(puVar4[5] + 4) = param_7;
    *(int *)(puVar4[5] + 8) = param_8;
    *(int *)(puVar4[5] + 0xc) = param_9;
  }
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  local_18 = 0;
  local_c = 0;
  local_4 = (int *)0x0;
  local_8 = 0x7000000;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
  if (DAT_0022aabc == (int *)0x0) {
    local_4 = (int *)FUN_00057f60(0x14);
  }
  else {
    local_4 = DAT_0022aabc;
    DAT_0022aabc = (int *)*DAT_0022aabc;
  }
  if (local_4 == (int *)0x0) {
    local_4 = (int *)0x0;
  }
  else {
    *local_4 = 0;
    local_4[1] = 0;
    local_4[2] = 0;
    local_4[3] = 0;
    local_4[4] = 0;
  }
  *local_4 = (int)BIG_AsyncCompletion5F840;
  local_4[1] = param_2;
  local_4[2] = 0;
  local_4[3] = (int)puVar4;
  FUN_0005bb10(0);
  *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
  return;
}



/* Requested address: 0005f120 */
/* Function: BIG_AsyncCompletion5F120 @ 0005f120 */

void BIG_AsyncCompletion5F120(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  short *psVar6;
  
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(int **)(iVar2 + 0x24) = param_2;
  if (param_1 == 0) {
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  else {
    *(int *)(iVar2 + 0x1c) = param_1 + -4;
    iVar3 = *param_2;
    *(int **)(iVar2 + 0x28) = param_2 + iVar3 + 1;
    *(int **)(iVar2 + 0x68) = param_2 + iVar3 + 1;
    *(int **)(iVar2 + 0x2c) = param_2 + 1;
  }
  pcVar5 = (code *)FUN_0005bf70(DAT_0022d4c8);
  psVar6 = (short *)(*pcVar5)(0xffffffff,*(undefined4 *)(param_3 + 4),0,0);
  if (*(undefined4 **)(param_3 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(param_3 + 8) = psVar6;
  }
  if (((*(byte *)(param_3 + 0x10) & 2) != 0) && (psVar6 != (short *)0x0)) {
    *psVar6 = *psVar6 + 1;
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    piVar1 = (int *)(*(int *)(param_3 + 0xc) + 4);
    *piVar1 = *piVar1 + -1;
    puVar4 = *(undefined4 **)(param_3 + 0xc);
    if (puVar4[1] == 0) {
      (*(code *)*puVar4)(puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
      FUN_00058010();
    }
  }
  FUN_00058010();
  FUN_00058010();
  return;
}



/* Requested address: 0005f490 */
/* Function: BIG_AsyncCompletion5F490 @ 0005f490 */

void BIG_AsyncCompletion5F490(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)FUN_00057f60(0x70);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[1] = 0;
    puVar1[5] = 0;
    puVar1[0x1b] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *puVar1 = 0xffffffff;
    RtlInitializeCriticalSection(puVar1 + 0x13);
    puVar2 = puVar1;
  }
  iVar4 = (param_1 >> 0x17) * 0x18;
  *(undefined4 **)(DAT_0022d4c0 + 0xc + iVar4) = puVar2;
  FUN_00063a40();
  FUN_00058010();
  uVar3 = FUN_00057f60(*(int *)(*(int *)(DAT_0022d4c0 + 0xc + iVar4) + 0x14) << 4);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  iStack_8 = 0;
  puStack_4 = (undefined4 *)0x0;
  FUN_0005be60();
  uStack_10 = *(undefined4 *)(*(int *)(DAT_0022d4c0 + 0xc + iVar4) + 4);
  iStack_8 = (*(uint *)(*(int *)(DAT_0022d4c0 + 0xc + iVar4) + 0x14) & 0xfffff) << 4;
  uStack_c = uVar3;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,&uStack_18,0,0,0);
  if (DAT_0022aabc == (undefined4 *)0x0) {
    puStack_4 = (undefined4 *)FUN_00057f60(0x14);
  }
  else {
    puStack_4 = DAT_0022aabc;
    DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
  }
  if (puStack_4 == (undefined4 *)0x0) {
    puStack_4 = (undefined4 *)0x0;
  }
  else {
    *puStack_4 = 0;
    puStack_4[1] = 0;
    puStack_4[2] = 0;
    puStack_4[3] = 0;
    puStack_4[4] = 0;
  }
  *puStack_4 = BIG_LoadDirectoryAsync;
  puStack_4[1] = param_1;
  puStack_4[2] = uVar3;
  puStack_4[3] = param_3;
  FUN_0005bb10(0);
  return;
}



/* Requested address: 0005f840 */
/* Function: BIG_AsyncCompletion5F840 @ 0005f840 */

void BIG_AsyncCompletion5F840(uint param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_8;
  undefined4 *puStack_4;
  
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  iVar5 = (param_1 >> 0x17) * 0x18;
  if (*(int *)(DAT_0022d4c0 + 0xc + iVar5) != 0) {
    uVar2 = *(uint *)(DAT_0022d4c0 + 0x10 + iVar5);
    if (1 < uVar2) {
      if (uVar2 != 0xffffffff) {
        *(undefined4 *)(DAT_0022d4c0 + 0x10 + iVar5) = *(undefined4 *)(DAT_0022d4c0 + 0x2834);
        *(int *)(DAT_0022d4c0 + 0x2834) = *(int *)(DAT_0022d4c0 + 0x2834) + 1;
      }
      if (*(char *)(param_3 + 0x13) != '\x02') {
        iVar5 = *(int *)(DAT_0022d4c0 + 0xc + iVar5);
        *(int *)(param_3 + 8) =
             *(int *)(param_3 + 8) +
             *(int *)(*(int *)(iVar5 + 0x18) + (param_1 & 0x7fffff) * 0xc) + *(int *)(iVar5 + 8);
        FUN_0005bb10(1);
        return;
      }
      iVar3 = *(int *)(*(int *)(DAT_0022d4c0 + 0xc + iVar5) + 0x18);
      iVar6 = (param_1 & 0x7fffff) * 0xc;
      sVar1 = *(short *)(iVar3 + 6 + iVar6);
      if (sVar1 == 2) {
        **(undefined4 **)(*(int *)(*(int *)(param_3 + 0x14) + 0xc) + 8) =
             *(undefined4 *)(iVar3 + iVar6 + 8);
        if (*(int *)(param_3 + 0x14) != 0) {
          FUN_00058c60();
          FUN_00059ad0();
        }
        FUN_00058010();
        return;
      }
      if (sVar1 == 0) {
        FUN_0005be60();
        iVar3 = *(int *)(DAT_0022d4c0 + 0xc + iVar5);
        *(int *)(param_3 + 8) = *(int *)(*(int *)(iVar3 + 0x18) + iVar6) + *(int *)(iVar3 + 8);
        FUN_0005bb10(2);
        *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
        *(undefined2 *)(*(int *)(*(int *)(DAT_0022d4c0 + 0xc + iVar5) + 0x18) + 6 + iVar6) = 1;
        FUN_00058010();
        return;
      }
      FUN_00058c30();
      puVar4 = *(uint **)(*(int *)(param_3 + 0x14) + 0xc);
      FUN_0005be60();
      uStack_8 = uStack_8 & 0xffffff | 0x7000000;
      iVar5 = *(int *)(DAT_0022d4c0 + 0xc + (*puVar4 >> 0x17) * 0x18);
      iStack_10 = *(int *)(*(int *)(iVar5 + 0x18) + (*puVar4 & 0x7fffff) * 0xc) +
                  *(int *)(iVar5 + 8);
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,auStack_18,0,0,0);
      puStack_4 = (undefined4 *)FUN_00059ab0();
      if (puStack_4 == (undefined4 *)0x0) {
        puStack_4 = (undefined4 *)0x0;
      }
      else {
        *puStack_4 = 0;
        puStack_4[1] = 0;
        puStack_4[2] = 0;
        puStack_4[3] = 0;
        puStack_4[4] = 0;
      }
      *puStack_4 = FUN_0005edd0;
      puStack_4[1] = 0;
      puStack_4[2] = puVar4[2];
      puStack_4[3] = puVar4;
      FUN_0005bb10(2);
      *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
      FUN_00058010();
      return;
    }
  }
  FUN_00058c30();
  uStack_8 = uStack_8 & 0xffffff | 0x7000000;
  iStack_10 = 0xffffffff;
  uStack_14 = 0xffffffff;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,auStack_18,0,0,0);
  if (DAT_0022aabc == (undefined4 *)0x0) {
    puStack_4 = (undefined4 *)FUN_00057f60(0x14);
  }
  else {
    puStack_4 = DAT_0022aabc;
    DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
  }
  if (puStack_4 == (undefined4 *)0x0) {
    puStack_4 = (undefined4 *)0x0;
  }
  else {
    *puStack_4 = 0;
    puStack_4[1] = 0;
    puStack_4[2] = 0;
    puStack_4[3] = 0;
    puStack_4[4] = 0;
  }
  *puStack_4 = BIG_AsyncCompletion5F840;
  puStack_4[1] = param_1;
  puStack_4[2] = param_2;
  puStack_4[3] = param_3;
  FUN_0005bb10(0);
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
  return;
}



/* Requested address: 0005bb10 */
/* Function: FUN_0005bb10 @ 0005bb10 */

void FUN_0005bb10(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  XAPILIB::WaitForSingleObject(*(undefined4 *)(unaff_ESI + 0x18),0xffffffff);
  if (*(short *)(unaff_ESI + 0xaa) == 0) {
    uVar2 = *(ushort *)(unaff_ESI + 0xa2);
    FUN_000607b0();
    *(short *)(unaff_ESI + 0xa2) = *(short *)(unaff_ESI + 0xa2) + 1;
  }
  else {
    uVar2 = *(ushort *)(*(int *)(unaff_ESI + 0xa4) + -2 + (uint)*(ushort *)(unaff_ESI + 0xaa) * 2);
    *(short *)(unaff_ESI + 0xaa) = *(short *)(unaff_ESI + 0xaa) + -1;
  }
  puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x9c) + (uint)uVar2 * 0x18);
  *puVar1 = *unaff_EDI;
  puVar1[1] = unaff_EDI[1];
  puVar1[2] = unaff_EDI[2];
  puVar1[3] = unaff_EDI[3];
  puVar1[4] = unaff_EDI[4];
  puVar1[5] = unaff_EDI[5];
  FUN_000601d0();
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x34) + 1;
  if (*(int *)(unaff_ESI + 0x34) == 1) {
    XAPILIB::SetEvent(*(undefined4 *)(unaff_ESI + 0x1c));
  }
  XAPILIB::ReleaseMutex(*(undefined4 *)(unaff_ESI + 0x18));
  return;
}



/* Requested address: 000601d0 */
/* Function: FUN_000601d0 @ 000601d0 */

void __fastcall FUN_000601d0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *in_EAX;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_1[3] == 0) {
    *(ushort *)(*param_1 + param_1[2] * 2) = *in_EAX;
    iVar4 = param_1[2] + 1;
    param_1[2] = iVar4;
    if (param_1[4] <= iVar4) {
      param_1[2] = iVar4 - param_1[4];
    }
    param_1[3] = param_1[3] + 1;
    return;
  }
  iVar4 = param_1[2];
  if (param_1[1] <= iVar4) {
    if (iVar4 == 0) {
      FUN_000606f0(param_1,param_1 + 1,in_EAX,param_2);
      return;
    }
    FUN_00060620(param_1,param_1 + 2,in_EAX,param_2);
    return;
  }
  uVar3 = (uint)*(ushort *)(*param_1 + -2 + param_1[4] * 2);
  uVar1 = *(uint *)(param_2 + 4 + uVar3 * 0x18);
  iVar4 = param_2 + (uint)*in_EAX * 0x18;
  uVar2 = *(uint *)(iVar4 + 4);
  bVar5 = uVar2 < uVar1;
  if (uVar2 == uVar1) {
    bVar5 = *(uint *)(iVar4 + 8) < *(uint *)(param_2 + uVar3 * 0x18 + 8);
  }
  if (bVar5) {
    FUN_000606f0(param_1,param_1 + 1,in_EAX,param_2);
    return;
  }
  FUN_00060620(param_1,param_1 + 2,in_EAX,param_2);
  return;
}



/* Requested address: 00076d60 */
/* Function: FUN_00076d60 @ 00076d60 */

undefined4 __fastcall
FUN_00076d60(uint param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int in_EAX;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 unaff_retaddr;
  
  RtlEnterCriticalSection(param_2 + 0x4008);
  puVar2 = (undefined2 *)FUN_00057f60(0x14);
  *puVar2 = param_3;
  *(undefined4 *)(puVar2 + 4) = param_5;
  uVar3 = in_EAX * 0x10;
  *(undefined4 *)(puVar2 + 2) = param_4;
  *(uint *)(puVar2 + 8) = param_1 & 0xf | uVar3;
  if (uVar3 != 0xfffffff0) {
    *(uint *)(puVar2 + 8) = uVar3 + 0x40 ^ param_1 & 0xf;
  }
  piVar1 = (int *)(param_2 + 0x4000);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(puVar2 + 6) = 0;
  }
  else {
    *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_2 + 0x4004);
    if (*(int *)(param_2 + 0x4000) != 0) goto LAB_00076de8;
  }
  *(undefined4 *)(param_2 + 0x4004) = 0;
LAB_00076de8:
  FUN_0005d660(unaff_retaddr);
  RtlLeaveCriticalSection(param_2 + 0x4008);
  return 1;
}



/* Requested address: 00076e10 */
/* Function: FUN_00076e10 @ 00076e10 */

void FUN_00076e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_EAX;
  undefined4 unaff_retaddr;
  
  RtlEnterCriticalSection(in_EAX + 0x4008);
  FUN_0005d810(DAT_0022d4c0,unaff_retaddr,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  RtlLeaveCriticalSection(in_EAX + 0x4008);
  return;
}



/* Requested address: 00077250 */
/* Function: FUN_00077250 @ 00077250 */

void FUN_00077250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 unaff_EBX;
  int iVar1;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  iVar1 = DAT_0022d4c8 + 0x4008;
  if (param_1 != 0) {
    RtlEnterCriticalSection(iVar1);
    FUN_0005d730(DAT_0022d4c0,unaff_retaddr,param_2,param_3,param_5,param_7,unaff_EBX,unaff_EDI);
    RtlLeaveCriticalSection(iVar1);
    return;
  }
  RtlEnterCriticalSection(iVar1);
  FUN_0005d810(DAT_0022d4c0,0,param_2,param_3,param_4,param_5,param_7,unaff_EBX,unaff_EDI);
  RtlLeaveCriticalSection(iVar1);
  return;
}



/* Requested address: 0007f280 */
/* Function: FUN_0007f280 @ 0007f280 */

void FUN_0007f280(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  uVar2 = FUN_00057f60(*(undefined4 *)(in_EAX + 0x18));
  *(undefined4 *)(in_EAX + 0x1c) = uVar2;
  *(int *)(DAT_0022d4c0 + 0x283c) = *(int *)(DAT_0022d4c0 + 0x283c) + 1;
  uVar2 = *(undefined4 *)(in_EAX + 0x18);
  uVar1 = *(undefined4 *)(in_EAX + 0x1c);
  iVar3 = DAT_0022d4c8 + 0x4008;
  if (param_2 != 0) {
    RtlEnterCriticalSection(iVar3);
    FUN_0005d730(DAT_0022d4c0,param_1,uVar1,0x20,&LAB_00076f20,param_3,0,0);
    RtlLeaveCriticalSection(iVar3);
    return;
  }
  RtlEnterCriticalSection(iVar3);
  FUN_0005d810(DAT_0022d4c0,unaff_retaddr,uVar1,0x20,uVar2,&LAB_00076f20,param_3,0,0);
  RtlLeaveCriticalSection(iVar3);
  return;
}



/* Requested address: 000775b0 */
/* Function: FUN_000775b0 @ 000775b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_000775b0(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_128;
  byte local_127;
  undefined1 local_126;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  char local_110 [260];
  undefined4 local_c;
  
  iVar4 = *(int *)(param_2 + 0x28);
  local_c = DAT_002264b0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  if ((*(int *)(iVar4 + 0x1c) != 0) && (*(int *)(iVar4 + 0x18) != 0)) {
    FUN_00058010();
  }
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  iVar4 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar4 = *(int *)(iVar4 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar4 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    uVar6 = 0;
    **(undefined4 **)(iVar4 + 0x24) = 0;
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x1c);
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar8 = *(undefined4 **)(iVar4 + 0x28);
  puVar10 = &local_130;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  *(uint *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + uVar6;
  bVar2 = local_127 & 6;
  if (bVar2 == 0) {
    bVar2 = (-(local_114 < 0x80000) & 0xfcU) + 6;
  }
  *(uint *)(param_2 + 0x20) = local_114;
  *(undefined2 *)(param_2 + 0x1c) = (undefined2)local_130;
  *(undefined1 *)(param_2 + 8) = local_130._2_1_;
  *(undefined4 *)(param_2 + 0xc) = local_12c;
  *(undefined1 *)(param_2 + 0x10) = local_128;
  *(byte *)(param_2 + 0x2d) = local_127;
  *(byte *)(param_2 + 0x2c) = local_127 & 0xf9 | bVar2;
  *(byte *)(param_2 + 0x11) = ~local_127 & 1;
  *(undefined1 *)(param_2 + 0x2e) = local_126;
  *(undefined4 *)(param_2 + 0x30) = local_124;
  *(undefined4 *)(param_2 + 0x34) = local_120;
  *(undefined4 *)(param_2 + 0x38) = local_11c;
  *(undefined4 *)(param_2 + 0x3c) = local_118;
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_00058010();
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_2 + 100) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x74) = 0xffffffff;
  pcVar3 = local_110;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00057f60(pcVar3 + (1 - (int)(local_110 + 1)));
  pcVar3 = local_110;
  iVar9 = iVar4 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar9] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_2 + 0x50) = iVar4;
  FUN_0007f1c0();
  uVar5 = FUN_00077d10();
  FUN_00076d60(uVar5,DAT_00241440,param_2,0);
  FUN_00058010();
  return param_2;
}



/* Requested address: 000777a0 */
/* Function: FUN_000777a0 @ 000777a0 */

int FUN_000777a0(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  byte local_3b;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int aiStack_24 [9];
  
  iVar2 = *(int *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  if ((*(int *)(iVar2 + 0x1c) != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
    FUN_00058010();
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  iVar2 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar2 = *(int *)(iVar2 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar2 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    iVar5 = 0;
    **(undefined4 **)(iVar2 + 0x24) = 0;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x1c);
  }
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  uVar6 = iVar5 + **(int **)(iVar2 + 0x24) * -4;
  puVar8 = *(undefined4 **)(iVar2 + 0x28);
  puVar9 = &local_44;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + uVar6;
  bVar4 = local_3b & 6;
  if (bVar4 == 0) {
    bVar4 = (-(local_28 < 0x80000) & 0xfcU) + 6;
  }
  *(uint *)(param_2 + 0x20) = local_28;
  *(undefined2 *)(param_2 + 0x1c) = (undefined2)local_44;
  *(undefined1 *)(param_2 + 8) = local_44._2_1_;
  *(undefined4 *)(param_2 + 0xc) = local_40;
  *(undefined1 *)(param_2 + 0x10) = local_3c;
  *(byte *)(param_2 + 0x2d) = local_3b;
  *(byte *)(param_2 + 0x2c) = local_3b & 0xf9 | bVar4;
  *(byte *)(param_2 + 0x11) = ~local_3b & 1;
  *(undefined1 *)(param_2 + 0x2e) = local_3a;
  *(undefined4 *)(param_2 + 0x30) = local_38;
  *(undefined4 *)(param_2 + 0x34) = local_34;
  *(undefined4 *)(param_2 + 0x38) = local_30;
  *(undefined4 *)(param_2 + 0x3c) = local_2c;
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_00058010();
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_2 + 100) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x74) = 0xffffffff;
  uVar6 = **(uint **)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) + 0x24);
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar8 = *(undefined4 **)(iVar2 + 0x2c);
      uVar3 = *puVar8;
      *(undefined4 **)(iVar2 + 0x2c) = puVar8 + 1;
      piVar1 = aiStack_24 + uVar7;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(param_2 + 0x50 + *piVar1 * 4) = uVar3;
    } while (uVar7 < uVar6);
  }
  FUN_0007f1c0();
  DAT_00222f3c = 1;
  FUN_000112c0(*(undefined4 *)(param_2 + 0x54),param_2,0);
  return param_2;
}



/* Requested address: 00078760 */
/* Function: FUN_00078760 @ 00078760 */

void FUN_00078760(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_001442a8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = (undefined4 *)FUN_00057f60(0x4024);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[0x1000] = 0;
    puVar1[0x1001] = 0;
    puVar3 = puVar1;
    for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = puVar1 + 0x800;
    for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    RtlInitializeCriticalSection(puVar1 + 0x1002);
  }
  DAT_0022d4c8 = puVar1;
  iVar2 = FUN_00057f60(0x59f8);
  uStack_4 = 0;
  if (iVar2 != 0) {
    DAT_0022d4c0 = FUN_00078660();
    *unaff_FS_OFFSET = uStack_c;
    return;
  }
  DAT_0022d4c0 = 0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* Requested address: 00060b10 */
/* Function: FUN_00060b10 @ 00060b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00060b10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_00078270();
  FUN_00078560();
  FUN_000616b0();
  FUN_00078760();
  FUN_00067920();
  FUN_00078970();
  FUN_000612c0(DAT_0022d4c8,FUN_00076f40);
  FUN_000612c0(DAT_0022d4c8,FUN_000775b0);
  FUN_000612c0(DAT_0022d4c8,FUN_000777a0);
  DAT_0022aabc = &DAT_0022aac0;
  puVar2 = &DAT_0022aac0;
  do {
    puVar1 = puVar2 + 5;
    *puVar2 = puVar1;
    puVar2 = puVar1;
  } while ((int)puVar1 < 0x22d2ac);
  _DAT_0022d2ac = 0;
  return;
}



/* Requested address: 00082200 */
/* Function: FUN_00082200 @ 00082200 */

void FUN_00082200(void)

{
  FUN_000612c0(DAT_0022d4c8,FUN_000bbb30);
  FUN_000612c0(DAT_0022d4c8,BIG_Type3434Decoder);
  FUN_000612c0(DAT_0022d4c8,FUN_000a6fc0);
  FUN_000612c0(DAT_0022d4c8,BIG_Type5313Decoder);
  FUN_000612c0(DAT_0022d4c8,&LAB_0009afc0);
  FUN_000612c0(DAT_0022d4c8,FUN_0009b880);
  FUN_000612c0(DAT_0022d4c8,FUN_000be540);
  FUN_000612c0(DAT_0022d4c8,&LAB_000be9e0);
  FUN_000612c0(DAT_0022d4c8,&LAB_000bf2e0);
  FUN_000612c0(DAT_0022d4c8,FUN_00094ba0);
  FUN_000a7c20();
  FUN_000bdab0();
  return;
}



/* Requested address: 0011fb20 */
/* Function: BIG_Type1C2FDecoder @ 0011fb20 */

short * BIG_Type1C2FDecoder(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char cVar11;
  byte bVar12;
  short *psVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 auStack_4c [19];
  
  iVar17 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar17 = *(int *)(iVar17 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar17 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar17 + 0x24) = 0;
    return (short *)0x0;
  }
  if ((*(int *)(iVar17 + 0x1c) == 0) ||
     (iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18),
     puVar4 = *(uint **)(iVar17 + 0x28), uVar5 = *puVar4, *(uint **)(iVar17 + 0x28) = puVar4 + 1,
     (~uVar5 & *(uint *)(DAT_002414b0 + 0x18)) == 0)) {
    return (short *)0x0;
  }
  iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar14 = *(undefined4 **)(iVar17 + 0x28);
  uVar16 = *puVar14;
  *(undefined4 **)(iVar17 + 0x28) = puVar14 + 1;
  iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar6 = *(ushort **)(iVar17 + 0x28);
  uVar3 = *puVar6;
  *(ushort **)(iVar17 + 0x28) = puVar6 + 1;
  if ((uVar3 & 0x8000) != 0) {
    return (short *)0x0;
  }
  psVar13 = (short *)FUN_000dd990();
  FUN_000dea30(uVar16);
  uVar5 = *(uint *)(psVar13 + 2);
  FUN_000dfc60();
  iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar7 = *(undefined1 **)(iVar17 + 0x28);
  uVar2 = *puVar7;
  *(undefined1 **)(iVar17 + 0x28) = puVar7 + 1;
  *(undefined1 *)((int)psVar13 + 0xb) = uVar2;
  *(undefined1 *)(psVar13 + 4) = 0;
  if ((uVar5 & 4) == 0) {
    if ((uVar5 & 1) != 0) {
      puVar14 = *(undefined4 **)(psVar13 + 8);
      if ((uVar5 & 2) == 0) {
        puVar14[2] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
      }
      else {
        FUN_0002a3a0();
      }
    }
  }
  else {
    if ((uVar5 & 2) == 0) {
      FUN_0001c8f0(*(int *)(psVar13 + 8) + 0xc);
      puVar14 = *(undefined4 **)(psVar13 + 8);
      *puVar14 = puVar14[3];
      puVar14[1] = puVar14[4];
      puVar14[2] = puVar14[5];
    }
    else {
      FUN_0001c8f0(*(int *)(psVar13 + 8) + 0x40);
      puVar14 = *(undefined4 **)(psVar13 + 8) + 0x10;
      puVar18 = *(undefined4 **)(psVar13 + 8);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      }
    }
    if ((*(uint *)(psVar13 + 2) >> 7 & 1) != 0) {
      puVar14 = (undefined4 *)func_0x00025110();
      iVar17 = *(int *)(psVar13 + 0xe);
      *(undefined4 *)(iVar17 + 8) = *puVar14;
      *(undefined4 *)(iVar17 + 0xc) = puVar14[1];
      *(undefined4 *)(iVar17 + 0x10) = puVar14[2];
      cVar11 = FUN_00028790();
      if (cVar11 != '\0') {
        FUN_000e47c0(**(uint **)(psVar13 + 0xe) | 0x800);
        FUN_000e3c40(*(undefined4 *)(*(int *)(psVar13 + 0xe) + 0x58));
      }
    }
  }
  if ((uVar5 & 8) != 0) {
    if ((uVar5 & 0x200) != 0) {
      *(undefined4 *)(*(int *)(psVar13 + 10) + 0xc) = *(undefined4 *)(psVar13 + 0x14);
    }
    uVar8 = *(uint *)(psVar13 + 2);
    if ((uVar8 >> 3 & 1) != 0) {
      if ((uVar8 >> 1 & 1) != 0) {
        puVar4 = *(uint **)(psVar13 + 10);
        uVar8 = *(uint *)(psVar13 + 8);
        *puVar4 = *puVar4 & 0xffefffff;
        puVar4[2] = uVar8;
        FUN_00093b00(param_1);
        goto code_r0x0011fd7c;
      }
      uVar15 = *(uint *)(psVar13 + 8);
      if ((uVar8 & 2) != 0) {
        uVar15 = uVar15 + 0x30;
      }
      puVar4 = *(uint **)(psVar13 + 10);
      *puVar4 = *puVar4 | 0x100000;
      puVar4[2] = uVar15;
    }
    FUN_00093b00(param_1);
  }
code_r0x0011fd7c:
  if ((uVar5 & 0x10) != 0) {
    func_0x0011b0d0();
  }
  if (((uVar5 & 0x4000) != 0) &&
     (FUN_000ca590(), (*(byte *)(**(int **)(psVar13 + 0x12) + 0x5e) & 2) == 0)) {
    *psVar13 = *psVar13 + 1;
    FUN_000de780();
    return (short *)0x0;
  }
  if ((uVar5 & 0x1000) != 0) {
    uVar16 = FUN_0001c400(param_1,psVar13);
    *(undefined4 *)(*(int *)(psVar13 + 0x12) + 4) = uVar16;
    if (*(int *)(*(int *)(psVar13 + 0x12) + 4) == 0) {
      FUN_000dea30(*(uint *)(psVar13 + 2) & 0xffffefff);
    }
  }
  if ((uVar5 & 0x20000) != 0) {
    func_0x00120d00();
  }
  if ((uVar5 & 0x800) != 0) {
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar14 = *(undefined4 **)(iVar17 + 0x2c);
    uVar16 = *puVar14;
    *(undefined4 **)(iVar17 + 0x2c) = puVar14 + 1;
    func_0x001201e0(uVar16);
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined2 *)(*(int *)(psVar13 + 0x12) + 0x20) = **(undefined2 **)(iVar17 + 0x28);
    *(int *)(iVar17 + 0x28) = *(int *)(iVar17 + 0x28) + 2;
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined2 *)(*(int *)(psVar13 + 0x12) + 0x22) = **(undefined2 **)(iVar17 + 0x28);
    piVar1 = (int *)(iVar17 + 0x28);
    *piVar1 = *piVar1 + 2;
  }
  if ((uVar5 & 0x20) != 0) {
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar14 = *(undefined4 **)(iVar17 + 0x2c);
    uVar16 = *puVar14;
    *(undefined4 **)(iVar17 + 0x2c) = puVar14 + 1;
    FUN_00120190(uVar16);
  }
  if (((uVar5 & 0x200) != 0) && ((uVar5 & 0x20000000) != 0)) {
    FUN_0001c8f0(*(int *)(psVar13 + 0x14) + 0x18);
    if ((*(uint *)(psVar13 + 2) >> 2 & 1) != 0) {
      func_0x00025110();
      func_0x00025110();
      func_0x0011f9a0();
    }
    FUN_00024ea0(0x3f000000);
    if ((uVar5 & 0x40000000) != 0) {
      FUN_00070090();
      FUN_0001c8f0(auStack_4c);
      puVar14 = auStack_4c;
      puVar18 = (undefined4 *)(*(int *)(psVar13 + 0x14) + 0x30);
      for (iVar17 = 0x13; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      }
    }
  }
  if ((uVar5 & 0x400) != 0) {
    func_0x0010c5d0();
  }
  if ((uVar5 & 0x2000) != 0) {
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    pcVar9 = *(char **)(iVar17 + 0x28);
    cVar11 = *pcVar9;
    *(char **)(iVar17 + 0x28) = pcVar9 + 1;
    if (cVar11 == '\0') {
      FUN_000dea30(*(uint *)(psVar13 + 2) & 0xffffdfff);
    }
    else {
      FUN_000e0a40(psVar13);
      bVar12 = 0;
      if (**(char **)(*(int *)(psVar13 + 0x12) + 0x2c) != '\0') {
        do {
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar14 = *(undefined4 **)(iVar17 + 0x2c);
          uVar16 = *puVar14;
          *(undefined4 **)(iVar17 + 0x2c) = puVar14 + 1;
          FUN_000112c0(uVar16,0,*(int *)(*(int *)(*(int *)(psVar13 + 0x12) + 0x2c) + 4) +
                                (uint)bVar12 * 4);
          bVar12 = bVar12 + 1;
        } while (bVar12 < **(byte **)(*(int *)(psVar13 + 0x12) + 0x2c));
      }
    }
  }
  if ((uVar5 & 0x400000) != 0) {
    iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar17 + 0x2c);
    iVar10 = *piVar1;
    *(int **)(iVar17 + 0x2c) = piVar1 + 1;
    if (iVar10 == -1) {
      *(undefined4 *)(*(int *)(psVar13 + 0x12) + 8) = 0;
      FUN_000dea30(*(uint *)(psVar13 + 2) & 0xffbfffff);
    }
    else {
      cVar11 = FUN_000112c0(iVar10,0,*(int *)(psVar13 + 0x12) + 8);
      if (cVar11 == '\0') {
        FUN_000dea30(*(uint *)(psVar13 + 2) & 0xffbfffff);
      }
    }
  }
  if ((uVar5 & 0x2000000) != 0) {
    uVar16 = func_0x0011a7f0();
    *(undefined4 *)(*(int *)(psVar13 + 0x12) + 0x30) = uVar16;
  }
  if ((uVar5 & 0x1000000) == 0) {
    psVar13[0x16] = 0;
    psVar13[0x17] = 0;
  }
  else {
    FUN_00123250();
  }
  iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)((int)psVar13 + 9) = **(undefined1 **)(iVar17 + 0x28);
  *(int *)(iVar17 + 0x28) = *(int *)(iVar17 + 0x28) + 1;
  if (((uVar5 & 0x10000000) != 0) &&
     (cVar11 = FUN_0009e8d0(*(undefined4 *)(*(int *)(psVar13 + 0x12) + 0xc)), cVar11 == '\0')) {
    FUN_000dea30(*(uint *)(psVar13 + 2) & 0xefffffff);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(psVar13 + 2);
  }
  return psVar13;
}



/* Requested address: 000bbb30 */
/* Function: FUN_000bbb30 @ 000bbb30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 * FUN_000bbb30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  int iVar9;
  uint *puVar10;
  undefined2 *puVar11;
  short *psVar12;
  undefined2 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  short *psVar20;
  short *local_18;
  short *local_14;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  undefined4 local_4;
  
  iVar6 = DAT_0022d4c0;
  local_4 = DAT_002264b0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar6 = *(int *)(iVar6 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar6 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar6 + 0x24) = 0;
    return (undefined2 *)0x0;
  }
  if (*(int *)(iVar6 + 0x1c) == 0) {
    return (undefined2 *)0x0;
  }
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar7 = *(byte **)(iVar6 + 0x28);
  bVar2 = *pbVar7;
  param_1 = (uint)bVar2;
  *(byte **)(iVar6 + 0x28) = pbVar7 + 1;
  puVar13 = (undefined2 *)FUN_00057f60((param_1 * 3 + -0x2fd) * 8 + 0x1820);
  *(undefined4 *)(puVar13 + 2) = 0;
  *puVar13 = 0;
  *(byte *)(puVar13 + 1) = bVar2;
  *(undefined1 *)(puVar13 + 0x1a) = 0xff;
  *(undefined1 *)((int)puVar13 + 3) = 0;
  *(undefined4 *)(puVar13 + 0x12) = 0;
  *(undefined4 *)(puVar13 + 0x14) = 0;
  *(undefined4 *)(puVar13 + 0x18) = 0;
  *(undefined4 *)(puVar13 + 0x16) = 0;
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(puVar13 + 0x10) = **(undefined4 **)(iVar6 + 0x28);
  *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(puVar13 + 2) = **(undefined4 **)(iVar6 + 0x28);
  *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
  if (bVar2 != 0) {
    puVar17 = (undefined4 *)(puVar13 + 0x22);
    do {
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *(undefined2 *)((int)puVar17 + -2) = 0xffff;
      *(undefined2 *)(puVar17 + -3) = 0;
      *(undefined2 *)((int)puVar17 + -10) = 0;
      puVar17[-2] = 0;
      *(undefined2 *)(puVar17 + -1) = 0;
      iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      *(undefined2 *)(puVar17 + -3) = **(undefined2 **)(iVar6 + 0x28);
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
      iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar8 = *(ushort **)(iVar6 + 0x28);
      uVar3 = *puVar8;
      *(ushort **)(iVar6 + 0x28) = puVar8 + 1;
      puVar17[-2] = (uint)uVar3;
      iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      *(undefined2 *)((int)puVar17 + -10) = **(undefined2 **)(iVar6 + 0x28);
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
      iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      *(undefined2 *)(puVar17 + -1) = **(undefined2 **)(iVar6 + 0x28);
      piVar1 = (int *)(iVar6 + 0x28);
      *piVar1 = *piVar1 + 2;
      if ((*(uint *)(puVar13 + 2) >> 1 & 1) == 0) {
        local_18 = (short *)FUN_0009bcf0();
        psVar20 = (short *)*puVar17;
        if (psVar20 != local_18) {
          if ((psVar20 != (short *)0x0) &&
             (*(char *)psVar20 = (char)*psVar20 + -1, (char)*psVar20 == '\0')) {
            FUN_00058010();
          }
          *puVar17 = local_18;
          if (local_18 != (short *)0x0) {
            *(char *)local_18 = (char)*local_18 + '\x01';
          }
        }
      }
      iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar1 = *(int **)(iVar6 + 0x2c);
      iVar9 = *piVar1;
      *(int **)(iVar6 + 0x2c) = piVar1 + 1;
      if (iVar9 == -1) {
        local_14 = DAT_0024147c;
        if (DAT_0024147c != (short *)puVar17[1]) {
          if ((short *)puVar17[1] != (short *)0x0) {
            FUN_000bd0f0();
          }
          puVar17[1] = local_14;
          if (local_14 != (short *)0x0) {
            *local_14 = *local_14 + 1;
          }
          if (local_14 != (short *)puVar17[2]) {
            if ((short *)puVar17[2] != (short *)0x0) {
              FUN_000bd0f0();
            }
            puVar17[2] = local_14;
            if (local_14 != (short *)0x0) {
              *local_14 = *local_14 + 1;
            }
          }
        }
      }
      else {
        FUN_0009be40(puVar17 + -3);
      }
      puVar17 = puVar17 + 6;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  local_8 = 0;
  local_10 = 0;
  local_c = 0xff;
  if ((*(uint *)(puVar13 + 2) >> 1 & 1) == 0) {
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar10 = *(uint **)(iVar6 + 0x28);
    local_8 = *puVar10;
    *(uint **)(iVar6 + 0x28) = puVar10 + 1;
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar11 = *(undefined2 **)(iVar6 + 0x28);
    uVar4 = *puVar11;
    *(undefined2 **)(iVar6 + 0x28) = puVar11 + 1;
    FUN_00099bb0(&local_14,uVar4);
  }
  psVar12 = local_14;
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  psVar20 = *(short **)(iVar6 + 0x28);
  sVar5 = *psVar20;
  *(short **)(iVar6 + 0x28) = psVar20 + 1;
  if ((*(uint *)(puVar13 + 2) >> 1 & 1) == 0) {
    if ((~*(byte *)(local_14 + 1) & 1) == 0) {
      FUN_00083800();
      FUN_00083800();
      local_18 = (short *)D3D::D3DVertexBuffer_Lock2(0);
    }
    else {
      local_18 = *(short **)(local_14 + 10);
    }
    uVar14 = FUN_00083800();
    uVar14 = (uVar14 & 0xff) * (uint)(ushort)psVar12[2];
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    pcVar18 = *(char **)(iVar6 + 0x28);
    psVar20 = local_18;
    for (uVar16 = uVar14 >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(undefined4 *)psVar20 = *(undefined4 *)pcVar18;
      pcVar18 = pcVar18 + 4;
      psVar20 = psVar20 + 2;
    }
    for (uVar16 = uVar14 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(char *)psVar20 = *pcVar18;
      pcVar18 = pcVar18 + 1;
      psVar20 = (short *)((int)psVar20 + 1);
    }
    piVar1 = (int *)(iVar6 + 0x28);
    *piVar1 = *piVar1 + uVar14;
    psVar20 = *(short **)(puVar13 + 0x12);
    if ((psVar20 != (short *)0x0) && (*psVar20 = *psVar20 + -1, *psVar20 == 0)) {
      FUN_000c66a0();
      FUN_00058010();
    }
    *(short **)(puVar13 + 0x12) = local_14;
    *local_14 = *local_14 + 1;
  }
  if (sVar5 != 0) {
    FUN_00099c70(&local_18);
    if ((~*(byte *)(local_18 + 1) & 1) == 0) {
      puVar17 = *(undefined4 **)(*(int *)(local_18 + 4) + 4);
    }
    else {
      puVar17 = *(undefined4 **)(local_18 + 4);
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    uVar14 = *(uint *)(local_18 + 2) * 2;
    puVar19 = *(undefined4 **)(iVar6 + 0x28);
    for (uVar16 = (*(uint *)(local_18 + 2) & 0x7fffffff) >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
      *puVar17 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar17 = puVar17 + 1;
    }
    for (uVar16 = uVar14 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(undefined1 *)puVar17 = *(undefined1 *)puVar19;
      puVar19 = (undefined4 *)((int)puVar19 + 1);
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    }
    piVar1 = (int *)(iVar6 + 0x28);
    *piVar1 = *piVar1 + uVar14;
    psVar20 = *(short **)(puVar13 + 0x14);
    if ((psVar20 != (short *)0x0) && (*psVar20 = *psVar20 + -1, *psVar20 == 0)) {
      FUN_000c69f0();
      FUN_00058010();
    }
    *(short **)(puVar13 + 0x14) = local_18;
    *local_18 = *local_18 + 1;
  }
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar17 = *(undefined4 **)(iVar6 + 0x28);
  *(undefined4 *)(puVar13 + 4) = *puVar17;
  *(undefined4 *)(puVar13 + 6) = puVar17[1];
  *(undefined4 *)(puVar13 + 8) = puVar17[2];
  *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 0xc;
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar17 = *(undefined4 **)(iVar6 + 0x28);
  *(undefined4 *)(puVar13 + 10) = *puVar17;
  *(undefined4 *)(puVar13 + 0xc) = puVar17[1];
  *(undefined4 *)(puVar13 + 0xe) = puVar17[2];
  piVar1 = (int *)(iVar6 + 0x28);
  *piVar1 = *piVar1 + 0xc;
  if (((*(uint *)(puVar13 + 2) >> 1 & 1) == 0) && ((*(uint *)(puVar13 + 2) >> 3 & 1) != 0)) {
    uVar15 = FUN_000ca410(param_4);
    *(undefined4 *)(puVar13 + 0x18) = uVar15;
  }
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)(puVar13 + 0x1a) = **(undefined1 **)(iVar6 + 0x28);
  piVar1 = (int *)(iVar6 + 0x28);
  *piVar1 = *piVar1 + 1;
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)((int)puVar13 + 3) = **(undefined1 **)(iVar6 + 0x28);
  piVar1 = (int *)(iVar6 + 0x28);
  *piVar1 = *piVar1 + 1;
  if (((*(uint *)(puVar13 + 2) >> 1 & 1) == 0) && ((local_8 >> 0x1b & 1) != 0)) {
    *(uint *)(puVar13 + 2) = *(uint *)(puVar13 + 2) | 0x10000;
  }
  return puVar13;
}



/* Requested address: 0001c850 */
/* Function: BIG_Type0536Decoder @ 0001c850 */

int BIG_Type0536Decoder(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar3 = *(int *)(iVar3 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar3 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar3 + 0x24) = 0;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    piVar2 = (int *)(param_2 + 0x38);
    iVar3 = 0;
    do {
      if (*piVar2 != 0) {
        iVar1 = FUN_0001d120(*piVar2);
        *piVar2 = iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(param_2 + 1));
  }
  return param_2 + 0x38;
}



/* Requested address: 000dd990 */
/* Function: FUN_000dd990 @ 000dd990 */

void FUN_000dd990(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_00057f60(0x38);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0xe) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0x12) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 0x16) = 0;
  *(undefined4 *)(puVar1 + 10) = 0;
  *(char *)(puVar1 + 0x19) = DAT_002419fc;
  *(undefined1 *)((int)puVar1 + 9) = 0x33;
  DAT_002419fc = DAT_002419fc + '\x01';
  return;
}



/* Requested address: 000dea30 */
/* Function: FUN_000dea30 @ 000dea30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_000dea30(int param_1,uint param_2)

{
  short *psVar1;
  char cVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  byte local_e9;
  uint local_e4;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0 [13];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_44;
  undefined4 local_40 [13];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 == *(uint *)(param_1 + 4)) {
    return;
  }
  if ((param_2 & 0x40080) != 0) {
    param_2 = param_2 | 3;
  }
  if ((char)(param_2 >> 8) < '\0') {
    if ((param_2 & 8) == 0) {
      param_2 = param_2 & 0xffff7fff;
    }
    else {
      param_2 = param_2 | 0x80200;
    }
  }
  if ((param_2 & 0x200) == 0) {
    param_2 = param_2 & 0xffdfffdf;
  }
  uVar14 = *(uint *)(param_1 + 4);
  uVar10 = param_2 & 2;
  uVar15 = uVar14 & 2;
  if (((uVar10 != uVar15) || (((uVar14 ^ param_2) & 4) != 0)) || ((param_2 & 1) != (uVar14 & 1))) {
    bVar9 = *(byte *)(param_1 + 4) & 1;
    if (bVar9 == 0) {
      local_c4 = 0;
      local_c8 = 0;
      local_cc = 0;
LAB_000deb4f:
      local_d0 = 0;
      local_d4 = 0;
      local_d8 = 0;
    }
    else {
      puVar6 = *(undefined4 **)(param_1 + 0x10);
      puVar11 = puVar6 + 0xc;
      if (uVar15 == 0) {
        puVar11 = puVar6;
      }
      local_cc = *puVar11;
      local_c8 = puVar11[1];
      local_c4 = puVar11[2];
      if ((uVar14 >> 2 & 1) == 0) goto LAB_000deb4f;
      puVar11 = puVar6 + 0x1c;
      if (uVar15 == 0) {
        puVar11 = puVar6 + 3;
      }
      local_d8 = *puVar11;
      local_d4 = puVar11[1];
      local_d0 = puVar11[2];
    }
    if ((uVar14 >> 1 & 1) == 0) {
      local_c0[10] = 1.0;
      local_c0[5] = 1.0;
      local_c0[0] = 1.0;
      local_84 = 0x3f800000;
      local_40[10] = 0x3f800000;
      local_40[5] = 0x3f800000;
      local_40[0] = 0x3f800000;
      local_4 = 0x3f800000;
      local_c0[0xc] = (float)local_cc;
      local_40[0xc] = local_d8;
      local_8c = local_c8;
      local_c = local_d4;
      local_c0[9] = 0.0;
      local_c0[8] = 0.0;
      local_c0[6] = 0.0;
      local_c0[4] = 0.0;
      local_c0[2] = 0.0;
      local_c0[1] = 0.0;
      local_c0[0xb] = 0.0;
      local_c0[7] = 0.0;
      local_c0[3] = 0.0;
      local_88 = local_c4;
      local_40[9] = 0;
      local_40[8] = 0;
      local_40[6] = 0;
      local_40[4] = 0;
      local_40[2] = 0;
      local_40[1] = 0;
      local_40[0xb] = 0;
      local_40[7] = 0;
      local_40[3] = 0;
      local_8 = local_d0;
    }
    else {
      if ((uVar14 >> 2 & 1) != 0) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x40);
        puVar11 = local_40;
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar11 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      pfVar8 = *(float **)(param_1 + 0x10);
      pfVar7 = local_c0;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar7 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar7 = pfVar7 + 1;
      }
    }
    bVar16 = bVar9 != 0;
    if (bVar16) {
      FUN_00058010();
    }
    if ((param_2 & 1) != 0) {
      if (uVar10 == 0) {
        if ((param_2 & 4) == 0) {
          uVar5 = FUN_00057f60(0xc);
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
        else {
          iVar12 = FUN_00057f60(0x18);
          *(int *)(param_1 + 0x10) = iVar12;
          *(undefined4 *)(iVar12 + 0xc) = local_d8;
          *(undefined4 *)(iVar12 + 0x10) = local_d4;
          *(undefined4 *)(iVar12 + 0x14) = local_d0;
        }
        puVar6 = *(undefined4 **)(param_1 + 0x10);
        *puVar6 = local_cc;
        puVar6[1] = local_c8;
        puVar6[2] = local_c4;
        if ((bVar16) && ((*(uint *)(param_1 + 4) >> 7 & 1) != 0)) {
          iVar12 = *(int *)(param_1 + 0x10);
          if ((*(uint *)(param_1 + 4) & 2) != 0) {
            iVar12 = iVar12 + 0x30;
          }
          *(int *)(*(int *)(param_1 + 0x1c) + 4) = iVar12;
        }
        if ((*(uint *)(param_1 + 4) >> 0x1c & 1) != 0) {
          FUN_0009e510();
        }
      }
      else {
        if ((param_2 & 4) == 0) {
          uVar5 = FUN_00057f60(0x40);
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
        else {
          iVar12 = FUN_00057f60(0x80);
          *(int *)(param_1 + 0x10) = iVar12;
          puVar6 = local_40;
          puVar11 = (undefined4 *)(iVar12 + 0x40);
          for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
        }
        pfVar8 = local_c0;
        pfVar7 = *(float **)(param_1 + 0x10);
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar7 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar7 = pfVar7 + 1;
        }
        if ((bVar16) && ((*(uint *)(param_1 + 4) >> 7 & 1) != 0)) {
          FUN_000e49e0(1);
        }
        if ((*(uint *)(param_1 + 4) >> 0x1c & 1) != 0) {
          FUN_0009e4d0();
        }
      }
      if ((*(uint *)(param_1 + 4) >> 3 & 1) != 0) {
        puVar3 = *(uint **)(param_1 + 0x14);
        puVar3[2] = *(uint *)(param_1 + 0x10);
        if (uVar10 == 0) {
          uVar14 = *puVar3 | 0x100000;
        }
        else {
          uVar14 = *puVar3 & 0xffefffff;
        }
        *puVar3 = uVar14;
      }
    }
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) ^ (*(uint *)(param_1 + 4) ^ param_2) & 7;
  }
  local_e4 = param_2 & 1;
  if (((*(uint *)(param_1 + 4) ^ param_2) & 8) != 0) {
    if ((*(uint *)(param_1 + 4) >> 3 & 1) == 0) {
      puVar3 = (uint *)FUN_00057f60(0x7c);
      FUN_00093170();
      *(uint **)(param_1 + 0x14) = puVar3;
      if (local_e4 != 0) {
        puVar3[2] = *(uint *)(param_1 + 0x10);
        if (uVar10 == 0) {
          uVar14 = *puVar3 | 0x100000;
        }
        else {
          uVar14 = *puVar3 & 0xffefffff;
        }
        *puVar3 = uVar14;
      }
      uVar14 = *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 4) = uVar14 | 8;
      if (((uVar14 & 0x200) != 0) && ((param_2 & 0x200) != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = *(undefined4 *)(param_1 + 0x28);
      }
    }
    else {
      FUN_00093240(*(undefined4 *)(param_1 + 0x14));
      FUN_00058010();
      param_2 = param_2 & 0xffff7fff;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffff7;
    }
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x400) != 0) {
    if ((*(uint *)(param_1 + 4) >> 10 & 1) == 0) {
      puVar4 = (undefined1 *)FUN_00057f60(8);
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[6] = 0;
      *(undefined2 *)(puVar4 + 4) = 0;
      *puVar4 = 7;
      *(undefined1 **)(param_1 + 0xc) = puVar4;
      uVar14 = *(uint *)(param_1 + 4) | 0x400;
    }
    else {
      FUN_00058010();
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xfffffbff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x10) != 0) {
    if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
      uVar5 = FUN_000ebf30();
      *(undefined4 *)(param_1 + 0x20) = uVar5;
      uVar14 = *(uint *)(param_1 + 4) | 0x10;
    }
    else {
      FUN_000ec030();
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffffffef;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if ((char)((byte)*(uint *)(param_1 + 4) ^ (byte)param_2) < '\0') {
    if ((*(uint *)(param_1 + 4) >> 7 & 1) == 0) {
      puVar6 = (undefined4 *)FUN_00057f60(100);
      *(short *)(puVar6 + 0x18) = (short)_DAT_002414ec + -1;
      puVar6[0x16] = 0;
      *puVar6 = 0x80;
      uVar14 = *(uint *)(param_1 + 4);
      iVar12 = *(int *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 0x1c) = puVar6;
      *(uint *)(param_1 + 4) = uVar14 | 0x80;
      if ((uVar14 & 2) != 0) {
        iVar12 = iVar12 + 0x30;
      }
      FUN_000e48e0(iVar12,param_2 >> 1 & 0xffffff01);
    }
    else {
      FUN_000e47c0(0x80);
      FUN_00058010();
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffff7f;
    }
  }
  if ((param_2 & 0x40000000) == 0) {
    if ((param_2 & 0x20000000) != 0) {
      param_2 = param_2 | 0x200;
    }
  }
  else {
    param_2 = param_2 | 0x20000200;
  }
  if ((param_2 & 0x60000200) != (*(uint *)(param_1 + 4) & 0x60000200)) {
    bVar16 = false;
    FUN_000dfc00();
    uVar14 = *(uint *)(param_1 + 4);
    if ((uVar14 & 0x40000000) == 0) {
      if ((uVar14 & 0x20000000) != 0) {
        pfVar8 = *(float **)(param_1 + 0x28);
        local_c0[0] = *pfVar8;
        local_c0[1] = pfVar8[1];
        local_c0[2] = pfVar8[2];
        local_c0[3] = pfVar8[3];
        local_c0[4] = pfVar8[4];
        local_c0[5] = pfVar8[5];
        local_c0[6] = pfVar8[6];
        local_c0[7] = pfVar8[7];
        local_c0[8] = pfVar8[8];
        local_c0[9] = pfVar8[9];
        local_c0[10] = pfVar8[10];
        local_c0[0xb] = pfVar8[0xb];
LAB_000df19c:
        cVar2 = FUN_0006cf40();
        if (cVar2 == '\0') {
          FUN_00070150();
        }
        else {
          FUN_00071010();
        }
        goto LAB_000df055;
      }
      if ((uVar14 & 0x200) != 0) {
        pfVar8 = *(float **)(param_1 + 0x28);
        local_c0[0] = *pfVar8;
        local_c0[1] = pfVar8[1];
        local_c0[2] = pfVar8[2];
        local_c0[3] = pfVar8[3];
        local_c0[4] = pfVar8[4];
        local_c0[5] = pfVar8[5];
        local_c0[6] = *pfVar8;
        local_c0[7] = pfVar8[1];
        local_c0[8] = pfVar8[2];
        local_c0[9] = pfVar8[3];
        local_c0[10] = pfVar8[4];
        local_c0[0xb] = pfVar8[5];
        if ((uVar14 & 1) != 0) {
          pfVar8 = *(float **)(param_1 + 0x10);
          pfVar7 = pfVar8 + 0xc;
          if ((uVar14 & 2) == 0) {
            pfVar7 = pfVar8;
          }
          local_c0[6] = local_c0[6] - *pfVar7;
          local_c0[7] = local_c0[7] - pfVar7[1];
          local_c0[8] = local_c0[8] - pfVar7[2];
          if ((uVar14 & 2) != 0) {
            pfVar8 = pfVar8 + 0xc;
          }
          local_c0[9] = local_c0[9] - *pfVar8;
          local_c0[10] = local_c0[10] - pfVar8[1];
          local_c0[0xb] = local_c0[0xb] - pfVar8[2];
        }
        goto LAB_000df19c;
      }
      local_c0[3] = DAT_00224b34 + _DAT_0020dfcc;
      local_c0[2] = DAT_00224b34;
      local_c0[8] = DAT_00224b34;
      local_c0[0] = DAT_00224b34;
      local_c0[1] = DAT_00224b34;
      local_c0[7] = DAT_00224b34;
      local_c0[6] = DAT_00224b34;
      local_c0[4] = local_c0[3];
      local_c0[5] = local_c0[3];
      local_c0[9] = local_c0[3];
      local_c0[10] = local_c0[3];
      local_c0[0xb] = local_c0[3];
      FUN_00070150();
      DAT_00224b34 = DAT_00224b34 + _DAT_0020df84;
      bVar16 = true;
    }
    else {
      pfVar8 = *(float **)(param_1 + 0x28);
      pfVar7 = local_c0;
      for (iVar12 = 0x1f; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar7 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar7 = pfVar7 + 1;
      }
LAB_000df055:
      FUN_00058010();
    }
    if ((param_2 & 0x40000000) == 0) {
      if ((param_2 & 0x20000000) != 0) {
        uVar5 = 0x30;
        goto LAB_000df26e;
      }
      if ((param_2 & 0x200) != 0) {
        uVar5 = 0x18;
        goto LAB_000df26e;
      }
      bVar16 = false;
    }
    else {
      uVar5 = 0x7c;
LAB_000df26e:
      pfVar8 = (float *)FUN_00057f60(uVar5);
      *(float **)(param_1 + 0x28) = pfVar8;
      if ((param_2 & 0x40000000) == 0) {
        *pfVar8 = local_c0[0];
        pfVar8[1] = local_c0[1];
        pfVar8[2] = local_c0[2];
        pfVar8[3] = local_c0[3];
        pfVar8[4] = local_c0[4];
        pfVar8[5] = local_c0[5];
        if ((param_2 & 0x20000000) == 0) goto LAB_000df30c;
        iVar12 = *(int *)(param_1 + 0x28);
        *(float *)(iVar12 + 0x18) = local_c0[6];
        *(float *)(iVar12 + 0x1c) = local_c0[7];
        *(float *)(iVar12 + 0x20) = local_c0[8];
        *(float *)(iVar12 + 0x24) = local_c0[9];
        *(float *)(iVar12 + 0x28) = local_c0[10];
        *(float *)(iVar12 + 0x2c) = local_c0[0xb];
      }
      else {
        pfVar7 = local_c0;
        for (iVar12 = 0x1f; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
      }
      FUN_000dfc60();
    }
LAB_000df30c:
    uVar14 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar14 & 0x9ffffdff | param_2 & 0x60000200;
    if ((uVar14 & 8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = *(undefined4 *)(param_1 + 0x28);
    }
    if (bVar16) {
      FUN_00024ea0(0x3f000000);
    }
  }
  uVar14 = *(uint *)(param_1 + 4);
  if (((uVar14 ^ param_2) & 0x20) != 0) {
    if ((uVar14 >> 5 & 1) == 0) {
      uVar14 = uVar14 | 0x20;
    }
    else if ((*(byte *)(param_1 + 0xb) & 2) == 0) {
      FUN_00119cf0();
      *(undefined4 *)(param_1 + 0x18) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffffffdf;
    }
    else {
      FUN_000dd310();
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_00024df0(0);
      uVar14 = *(uint *)(param_1 + 4) & 0xffffffdf;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if ((param_2 & 0x10eaf800) != 0) {
    param_2 = param_2 | 0x100;
  }
  local_44 = param_2 & 0x100;
  if ((local_44 != 0) && ((*(uint *)(param_1 + 4) & 0x100) == 0)) {
    puVar6 = (undefined4 *)FUN_00057f60(0x34);
    *(undefined4 **)(param_1 + 0x24) = puVar6;
    for (iVar12 = 0xd; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x20000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0x11 & 1) == 0) {
      uVar5 = FUN_00108a40();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = uVar5;
      uVar14 = *(uint *)(param_1 + 4) | 0x20000;
    }
    else {
      FUN_00108a90();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xfffdffff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x2000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0xd & 1) == 0) {
      uVar5 = FUN_00057f60(8);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x2c) = uVar5;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4) = 0;
      **(undefined1 **)(*(int *)(param_1 + 0x24) + 0x2c) = 0;
      uVar14 = *(uint *)(param_1 + 4) | 0x2000;
    }
    else {
      cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x2c);
      if (cVar2 != '\0') {
        local_e9 = 0;
        if (cVar2 != '\0') {
          do {
            psVar1 = *(short **)
                      (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4) + (uint)local_e9 * 4)
            ;
            *psVar1 = *psVar1 + -1;
            if (*psVar1 == 0) {
              FUN_000dea30(0);
              FUN_0001aab0(DAT_0022d4c0);
              FUN_00058010();
            }
            local_e9 = local_e9 + 1;
          } while (local_e9 < **(byte **)(*(int *)(param_1 + 0x24) + 0x2c));
        }
        FUN_00058010();
      }
      FUN_00058010();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x2c) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffffdfff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  uVar14 = *(uint *)(param_1 + 4) & 0x800;
  if ((param_2 & 0x800) != uVar14) {
    if (uVar14 == 0) {
      uVar14 = *(uint *)(param_1 + 4) | 0x800;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x10) != 0) {
        FUN_000e9c80();
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 0;
      }
      uVar14 = *(uint *)(param_1 + 4) & 0xfffff7ff;
    }
    *(uint *)(param_1 + 4) = uVar14;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x20) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x20);
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x16) =
         *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22);
  }
  uVar14 = *(uint *)(param_1 + 4) & 0x80000;
  if ((param_2 & 0x80000) != uVar14) {
    if (uVar14 == 0) {
      uVar5 = FUN_00057f60(0x20);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18) = uVar5;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1c) = 8;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1e) = 0;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x80000;
      FUN_000dd6c0(param_1);
    }
    else {
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1e) = 0;
      if (*(short *)(*(int *)(param_1 + 0x24) + 0x1c) != 0) {
        FUN_00058010();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
    }
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x4000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0xe & 1) == 0) {
      uVar5 = FUN_00057f60(0x8c);
      **(undefined4 **)(param_1 + 0x24) = uVar5;
      *(int *)(**(int **)(param_1 + 0x24) + 0x34) = *(int *)(param_1 + 0x10) + 0x30;
      *(int *)(**(int **)(param_1 + 0x24) + 0x38) = *(int *)(param_1 + 0x10) + 0x10;
      uVar14 = *(uint *)(param_1 + 4) | 0x4000;
    }
    else {
      FUN_00058010();
      **(undefined4 **)(param_1 + 0x24) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffffbfff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x10000000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0x1c & 1) == 0) {
      uVar5 = FUN_0009e280();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = uVar5;
      if ((param_2 & 2) == 0) {
        FUN_0009e510();
        uVar14 = *(uint *)(param_1 + 4) | 0x10000000;
      }
      else {
        FUN_0009e4d0();
        uVar14 = *(uint *)(param_1 + 4) | 0x10000000;
      }
    }
    else {
      FUN_0009e2d0(param_1);
      uVar14 = *(uint *)(param_1 + 4) & 0xefffffff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if ((param_2 & 0x8000) != (*(uint *)(param_1 + 4) & 0x8000)) {
    if ((param_2 & 0x8000) == 0) {
      if ((param_2 & 8) == 0) goto LAB_000df74a;
      FUN_000932d0(*(undefined4 *)(param_1 + 0x14));
      uVar14 = *(uint *)(param_1 + 4) & 0xffff7fff;
    }
    else {
      if ((param_2 & 8) == 0) goto LAB_000df74a;
      FUN_000932d0(*(undefined4 *)(param_1 + 0x14));
      uVar14 = *(uint *)(param_1 + 4) | 0x8000;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
LAB_000df74a:
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x1000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0xc & 1) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
      uVar14 = *(uint *)(param_1 + 4) | 0x1000;
    }
    else {
      FUN_0001bcc0();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffffefff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x200000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0x15 & 1) == 0) {
      uVar5 = FUN_00057f60(0xd8);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24) = uVar5;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x20) = 0x3f4f1bbd;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x24) = 0x3e9e377a;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x28) = 0xbe9e377a;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x2c) = 0xbf4f1bbd;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x14) = 0;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x16) = 0;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x18) = 0;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x1a) = 0;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x1c) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x1e) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 1) = 0;
      **(undefined1 **)(*(int *)(param_1 + 0x24) + 0x24) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x1f) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x3c) = 0x3f800000;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x40) = 0x3f800000;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x44) = 0x3f800000;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x50) = 0;
      *(undefined4 *)(iVar12 + 0x4c) = 0;
      *(undefined4 *)(iVar12 + 0x48) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x5c) = 0;
      *(undefined4 *)(iVar12 + 0x58) = 0;
      *(undefined4 *)(iVar12 + 0x54) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x38) = 0;
      *(undefined4 *)(iVar12 + 0x34) = 0;
      *(undefined4 *)(iVar12 + 0x30) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 8) = 0;
      *(undefined4 *)(iVar12 + 0xc) = 0;
      *(undefined4 *)(iVar12 + 0x10) = 0x3f800000;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x80) = 0;
      *(undefined4 *)(iVar12 + 0x88) = 0;
      *(undefined4 *)(iVar12 + 0x84) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x8c) = 0;
      *(undefined4 *)(iVar12 + 0x94) = 0;
      *(undefined4 *)(iVar12 + 0x90) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0x98) = 0;
      *(undefined4 *)(iVar12 + 0xa0) = 0;
      *(undefined4 *)(iVar12 + 0x9c) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0xa4) = 0;
      *(undefined4 *)(iVar12 + 0xac) = 0;
      *(undefined4 *)(iVar12 + 0xa8) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0xb0) = 0;
      *(undefined4 *)(iVar12 + 0xb8) = 0;
      *(undefined4 *)(iVar12 + 0xb4) = 0;
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      *(undefined4 *)(iVar12 + 0xbc) = 0;
      *(undefined4 *)(iVar12 + 0xc4) = 0;
      *(undefined4 *)(iVar12 + 0xc0) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 200) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x60) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 4) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 3) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 2) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 0x7c) = 0;
      uVar14 = *(uint *)(param_1 + 4) | 0x200000;
    }
    else {
      FUN_00058010();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xffdfffff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if ((param_2 & 0x400000) != (*(uint *)(param_1 + 4) & 0x400000)) {
    if ((param_2 & 0x400000) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x24) + 8) != 0) {
        FUN_00119ba0();
        FUN_00119ad0();
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
      }
      uVar14 = *(uint *)(param_1 + 4) & 0xffbfffff;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
      uVar14 = *(uint *)(param_1 + 4) | 0x400000;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  uVar14 = *(uint *)(param_1 + 4);
  if (((uVar14 ^ param_2) & 0x2000000) != 0) {
    if ((uVar14 >> 0x19 & 1) == 0) {
      uVar14 = uVar14 | 0x2000000;
    }
    else {
      FUN_0011a6b0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x30));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x30) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xfdffffff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if (((*(uint *)(param_1 + 4) ^ param_2) & 0x1000000) != 0) {
    if ((*(uint *)(param_1 + 4) >> 0x18 & 1) == 0) {
      iVar12 = FUN_00057f60(0x60);
      if (iVar12 != 0) {
        FUN_0011a9b0();
      }
      *(int *)(param_1 + 0x2c) = iVar12;
      uVar14 = *(uint *)(param_1 + 4) | 0x1000000;
    }
    else {
      FUN_00058010();
      *(undefined4 *)(param_1 + 0x2c) = 0;
      uVar14 = *(uint *)(param_1 + 4) & 0xfeffffff;
    }
    *(uint *)(param_1 + 4) = uVar14;
  }
  if ((local_44 == 0) && ((*(uint *)(param_1 + 4) & 0x100) != 0)) {
    FUN_00058010();
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
  }
  uVar14 = *(uint *)(param_1 + 4) ^ (*(uint *)(param_1 + 4) ^ param_2) & 0x150000;
  *(uint *)(param_1 + 4) = uVar14;
  if (uVar14 != param_2) {
    *(uint *)(param_1 + 4) = param_2;
  }
  if ((*(uint *)(param_1 + 4) & 0x144010) != 0) {
    FUN_000dfc60();
  }
  return;
}



/* Requested address: 000dfc60 */
/* Function: FUN_000dfc60 @ 000dfc60 */

void FUN_000dfc60(void)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  ushort in_AX;
  int unaff_ESI;
  
  if ((in_AX & 0x20) != 0) {
    in_AX = in_AX & 0xfffe;
  }
  if ((in_AX & 1) != 0) {
    in_AX = in_AX & 0xffdf;
  }
  if ((in_AX & 0x40) != 0) {
    in_AX = in_AX & 0xfffd;
  }
  if ((in_AX & 2) != 0) {
    in_AX = in_AX & 0xffbf;
  }
  if ((((byte)*(ushort *)(unaff_ESI + 2) ^ (byte)in_AX) & 0x40) != 0) {
    if ((*(uint *)(unaff_ESI + 4) & 0x10000008) == 0) {
      in_AX = in_AX & 0xffbf;
    }
    if (((in_AX & 0x40) != 0) && ((*(ushort *)(unaff_ESI + 2) & 2) != 0)) {
      in_AX = in_AX & 0xfffd;
    }
    if ((*(uint *)(unaff_ESI + 4) >> 0x1c & 1) != 0) {
      FUN_0009e7c0(*(undefined4 *)(*(int *)(unaff_ESI + 0x24) + 0xc));
    }
  }
  if ((((byte)*(ushort *)(unaff_ESI + 2) ^ (byte)in_AX) & 2) != 0) {
    if ((*(uint *)(unaff_ESI + 4) & 0x10000008) == 0) {
      in_AX = in_AX & 0xfffd;
    }
    if (((in_AX & 2) != 0) && ((*(ushort *)(unaff_ESI + 2) & 0x40) != 0)) {
      in_AX = in_AX & 0xffbf;
    }
  }
  if (((in_AX & 4) != 0) && ((*(uint *)(unaff_ESI + 4) >> 3 & 1) != 0)) {
    pbVar1 = (byte *)(*(int *)(unaff_ESI + 0x14) + 0x28);
    *pbVar1 = *pbVar1 | 4;
  }
  if ((*(uint *)(unaff_ESI + 4) & 0x144010) != 0) {
    in_AX = in_AX & 0xbfff;
  }
  uVar3 = *(ushort *)(unaff_ESI + 2);
  *(ushort *)(unaff_ESI + 2) = in_AX;
  if ((uVar3 & 0x4000) != (in_AX & 0x4000)) {
    bVar2 = *(byte *)(unaff_ESI + 9);
    if ((in_AX & 0x4000) == 0) {
      if (0x30 < (bVar2 & 0xf0)) {
        *(byte *)(unaff_ESI + 9) = bVar2 & 0xf | 0x30;
      }
    }
    else if ((bVar2 & 0xf0) < 0x70) {
      *(byte *)(unaff_ESI + 9) = bVar2 & 0xf | 0x70;
      return;
    }
  }
  return;
}



/* Requested address: 0001c8f0 */
/* Function: FUN_0001c8f0 @ 0001c8f0 */

void __fastcall FUN_0001c8f0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0xc + *(int *)(param_1 + 0x281c) * 0x18);
  puVar3 = *(undefined4 **)(iVar1 + 0x28);
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *puVar3;
    puVar3 = puVar3 + 1;
    param_3 = param_3 + 1;
  }
  for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_3 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_3 = (undefined4 *)((int)param_3 + 1);
  }
  *(uint *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + param_2;
  return;
}



/* Requested address: 0001d120 */
/* Function: FUN_0001d120 @ 0001d120 */

int * FUN_0001d120(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  
  iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar11 = *(int **)(iVar9 + 0x28);
  *(int **)(iVar9 + 0x28) = piVar11 + 1;
  iVar9 = *piVar11;
  piVar6 = (int *)FUN_00057f60(iVar9 * 8 + 4);
  piVar11 = piVar6 + 1;
  *piVar6 = iVar9;
  piVar4 = piVar6;
joined_r0x0001d16f:
  if (iVar9 == 0) {
    return piVar6;
  }
  piVar12 = piVar4 + 2;
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar10 = *(uint **)(iVar1 + 0x28);
  *(uint **)(iVar1 + 0x28) = puVar10 + 1;
  uVar2 = *puVar10;
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar3 = *(undefined2 **)(iVar1 + 0x28);
  *(undefined2 **)(iVar1 + 0x28) = puVar3 + 2;
  *(undefined2 *)((int)piVar4 + 6) = *puVar3;
  uVar7 = param_1[1] + 1;
  puVar10 = param_1 + param_1[1] * 5 + 7;
  if (uVar7 < *param_1) {
    do {
      if (*puVar10 == uVar2) goto LAB_0001d26f;
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 5;
    } while (uVar7 < *param_1);
  }
  puVar10 = param_1 + 2;
  uVar7 = 0;
  do {
    if (*puVar10 == uVar2) goto LAB_0001d26f;
    uVar7 = uVar7 + 1;
    puVar10 = puVar10 + 5;
  } while (uVar7 <= param_1[1]);
  uVar7 = 0xffff;
  goto LAB_0001d214;
LAB_0001d26f:
  param_1[1] = uVar7;
LAB_0001d214:
  *(short *)piVar11 = (short)uVar7;
  uVar2 = param_1[(uVar7 & 0xffff) * 5 + 3];
  if (uVar2 < 5) {
    if (*(char *)((int)piVar4 + 6) < '\0') {
      iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar4 = *(int **)(iVar1 + 0x2c);
      iVar5 = *piVar4;
      *(int **)(iVar1 + 0x2c) = piVar4 + 1;
      if (iVar5 == -1) {
        *piVar12 = 0;
      }
      else {
        FUN_000112c0(iVar5,0,piVar12);
      }
    }
    else {
      iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar4 = *(int **)(iVar1 + 0x28);
      *(int **)(iVar1 + 0x28) = piVar4 + 1;
      *piVar12 = *piVar4;
    }
  }
  else {
    puVar8 = (undefined4 *)FUN_00057f60(uVar2);
    *piVar12 = (int)puVar8;
    if (*(char *)((int)piVar4 + 6) < '\0') {
      if (uVar2 >> 2 != 0) {
        uVar7 = 0;
        do {
          iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          piVar4 = *(int **)(iVar1 + 0x2c);
          iVar5 = *piVar4;
          *(int **)(iVar1 + 0x2c) = piVar4 + 1;
          if (iVar5 == -1) {
            *(undefined4 *)(*piVar12 + uVar7 * 4) = 0;
          }
          else {
            FUN_000112c0(iVar5,0,*piVar12 + uVar7 * 4);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar2 >> 2);
      }
    }
    else {
      iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar13 = *(undefined4 **)(iVar1 + 0x28);
      for (uVar7 = uVar2 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar8 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar7 = uVar2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar13;
        puVar13 = (undefined4 *)((int)puVar13 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(uint *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + uVar2;
    }
  }
  piVar11 = piVar11 + 2;
  iVar9 = iVar9 + -1;
  piVar4 = piVar12;
  goto joined_r0x0001d16f;
}



/* Requested address: 0009bcf0 */
/* Function: FUN_0009bcf0 @ 0009bcf0 */

undefined1 * FUN_0009bcf0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar3 = *(byte **)(iVar2 + 0x28);
  bVar1 = *pbVar3;
  puVar4 = (undefined1 *)0x0;
  *(byte **)(iVar2 + 0x28) = pbVar3 + 1;
  if (bVar1 != 0) {
    uVar6 = (uint)bVar1;
    puVar4 = (undefined1 *)FUN_00057f60(uVar6 + 2);
    puVar4[1] = bVar1;
    *puVar4 = 0;
    iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar7 = *(undefined4 **)(iVar2 + 0x28);
    puVar8 = (undefined4 *)(puVar4 + 2);
    for (uVar5 = (uint)(bVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + uVar6;
  }
  return puVar4;
}



/* Requested address: 0009be40 */
/* Function: FUN_0009be40 @ 0009be40 */

undefined4 FUN_0009be40(int param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  char cVar3;
  undefined4 in_EAX;
  
  puVar1 = (undefined4 *)(param_1 + 0x10);
  cVar3 = FUN_000112c0(in_EAX,0,puVar1);
  if (cVar3 != '\0') {
    cVar3 = FUN_000112c0(in_EAX,0,param_1 + 0x14);
    if (cVar3 != '\0') {
      return 1;
    }
  }
  psVar2 = DAT_0024147c;
  if (DAT_0024147c != (short *)*puVar1) {
    if ((short *)*puVar1 != (short *)0x0) {
      FUN_000bd0f0();
    }
    *puVar1 = psVar2;
    if (psVar2 != (short *)0x0) {
      *psVar2 = *psVar2 + 1;
    }
    if (psVar2 != *(short **)(param_1 + 0x14)) {
      if (*(short **)(param_1 + 0x14) != (short *)0x0) {
        FUN_000bd0f0();
      }
      *(short **)(param_1 + 0x14) = psVar2;
      if (psVar2 != (short *)0x0) {
        *psVar2 = *psVar2 + 1;
      }
    }
  }
  return 0;
}



/* Requested address: 00093b00 */
/* Function: FUN_00093b00 @ 00093b00 */

undefined4 FUN_00093b00(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  char cVar8;
  int *in_EAX;
  int iVar9;
  uint uVar10;
  
  iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar1 = *(uint **)(iVar9 + 0x28);
  uVar10 = *puVar1;
  *(uint **)(iVar9 + 0x28) = puVar1 + 1;
  iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar2 = *(undefined4 **)(iVar9 + 0x2c);
  uVar3 = *puVar2;
  *(undefined4 **)(iVar9 + 0x2c) = puVar2 + 1;
  FUN_000932d0(in_EAX);
  uVar7 = FUN_000112c0(uVar3,in_EAX,in_EAX + 1);
  if ((uVar10 & 0x200000) != 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    in_EAX[0x19] = **(int **)(iVar9 + 0x28);
    *(int *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + 4;
  }
  in_EAX[8] = in_EAX[0x19];
  if ((uVar10 & 0x400000) == 0) {
    in_EAX[0x12] = 0;
  }
  else {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar4 = *(int **)(iVar9 + 0x2c);
    iVar5 = *piVar4;
    *(int **)(iVar9 + 0x2c) = piVar4 + 1;
    if (iVar5 == -1) {
      in_EAX[0x12] = 0;
      uVar10 = uVar10 & 0xffbfffff;
    }
    else {
      cVar8 = FUN_000112c0(iVar5,in_EAX,in_EAX + 0x12);
      if (cVar8 == '\0') {
        in_EAX[0x12] = 0;
        FUN_000932d0(in_EAX);
        uVar10 = uVar10 & 0xffbfffff;
      }
    }
  }
  if ((uVar10 & 4) != 0) {
    puVar2 = (undefined4 *)in_EAX[0x18];
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar6 = *(undefined4 **)(iVar9 + 0x28);
    *puVar2 = *puVar6;
    puVar2[1] = puVar6[1];
    puVar2[2] = puVar6[2];
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 0xc;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0x18] + 0xc) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
  }
  if ((uVar10 & 0x800000) != 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined1 *)((int)in_EAX + 0x2b) = **(undefined1 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 1;
  }
  if ((uVar10 & 0x4000000) != 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined1 *)(in_EAX + 0xf) = **(undefined1 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 1;
    *(char *)((int)in_EAX + 0x2a) = (char)in_EAX[0xf];
  }
  if ((uVar10 & 0x800) != 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    in_EAX[0xb] = **(int **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
  }
  in_EAX[0x1e] = uVar10;
  if ((uVar10 & 0x10000) != 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)in_EAX[0xe] = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 4) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 8) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 0xc) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 0x10) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 0x14) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(in_EAX[0xe] + 0x18) = **(undefined4 **)(iVar9 + 0x28);
    piVar4 = (int *)(iVar9 + 0x28);
    *piVar4 = *piVar4 + 4;
  }
  if ((uVar10 & 8) != 0) {
    FUN_00094d50();
  }
  iVar9 = 0;
  if (*in_EAX < 0) {
    iVar9 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined1 *)(in_EAX + 6) = **(undefined1 **)(iVar9 + 0x28);
    *(int *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + 1;
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),uVar7);
}



/* Requested address: 000dc4a0 */
/* Function: BIG_Type5DF2Decoder @ 000dc4a0 */

int BIG_Type5DF2Decoder(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_000d94e0();
  iVar6 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar6 = *(int *)(iVar6 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar6 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar6 + 0x24) = 0;
    return 0;
  }
  if (*(int *)(iVar6 + 0x1c) != 0) {
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar6 + 0x2c);
    iVar7 = *piVar1;
    *(int **)(iVar6 + 0x2c) = piVar1 + 1;
    if (iVar7 != -1) {
      FUN_000112c0(iVar7,iVar5,0);
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar6 + 0x2c);
    iVar7 = *piVar1;
    *(int **)(iVar6 + 0x2c) = piVar1 + 1;
    if (iVar7 != -1) {
      FUN_000112c0(iVar7,iVar5,0);
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar6 + 0x2c);
    iVar7 = *piVar1;
    *(int **)(iVar6 + 0x2c) = piVar1 + 1;
    *(int *)(iVar5 + 0x140) = iVar7;
    *(undefined4 *)(iVar5 + 0x13c) = 0;
    if (iVar7 != -1) {
      FUN_000112c0(iVar7,0,(undefined4 *)(iVar5 + 0x13c));
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar6 + 0x2c);
    iVar7 = *piVar1;
    *(int **)(iVar6 + 0x2c) = piVar1 + 1;
    if (iVar7 != -1) {
      FUN_000112c0(iVar7,iVar5,0);
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar6 + 0x28);
    *(int **)(iVar6 + 0x28) = piVar1 + 1;
    iVar6 = *piVar1;
    iVar7 = 0;
    *(int *)(iVar5 + 0x72c) = iVar6;
    if (0 < iVar6) {
      iVar6 = iVar5 + 0x730;
      do {
        iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        puVar3 = *(undefined4 **)(iVar2 + 0x2c);
        uVar4 = *puVar3;
        *(undefined4 **)(iVar2 + 0x2c) = puVar3 + 1;
        FUN_000112c0(uVar4,0,iVar6);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar7 < *(int *)(iVar5 + 0x72c));
    }
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 4;
    return iVar5;
  }
  return 0;
}



/* Requested address: 0010f8e0 */
/* Function: FUN_0010f8e0 @ 0010f8e0 */

undefined4 FUN_0010f8e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  uVar1 = FUN_00057f60(800);
  uVar2 = FUN_00057f60(0x10000);
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
  iVar3 = DAT_0022d4c8 + 0x4008;
  RtlEnterCriticalSection(iVar3);
  FUN_0005ddc0(DAT_0022d4c0,unaff_retaddr,uVar2,0,0x10000,BIG_Type48A3ReadCompletion,uVar1,uVar2,
               unaff_retaddr);
  RtlLeaveCriticalSection(iVar3);
  return uVar1;
}



/* Requested address: 0005ddc0 */
/* Function: FUN_0005ddc0 @ 0005ddc0 */

void FUN_0005ddc0(int param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  iVar1 = param_1 + (param_2 >> 0x17) * 0x18;
  if ((*(int *)(iVar1 + 0xc) != 0) && (1 < *(uint *)(iVar1 + 0x10))) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    FUN_0005be60();
    iVar5 = *(int *)(param_1 + 0xc + (param_2 >> 0x17) * 0x18);
    iVar2 = *(int *)(iVar5 + 8);
    iVar5 = *(int *)(*(int *)(iVar5 + 0x18) + (param_2 & 0x7fffff) * 0xc);
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x2834);
      *(int *)(param_1 + 0x2834) = *(int *)(param_1 + 0x2834) + 1;
    }
    local_10 = iVar5 + iVar2 + param_4;
    local_8 = param_5 & 0xffffff;
    local_c = param_3;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
    if (param_6 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      if (DAT_0022aabc == (int *)0x0) {
        piVar3 = (int *)FUN_00057f60(0x14);
      }
      else {
        piVar3 = DAT_0022aabc;
        DAT_0022aabc = (int *)*DAT_0022aabc;
      }
      local_4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        local_4 = piVar3;
      }
      *local_4 = param_6;
      local_4[1] = param_7;
      local_4[2] = param_8;
      local_4[3] = param_9;
    }
    FUN_0005bb10(2);
    return;
  }
  if (*(uint *)(iVar1 + 0x10) != 1) {
    puVar4 = (undefined4 *)FUN_00057f60(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[4] = puVar4[4] & 0xff000000;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined1 *)((int)puVar4 + 0x13) = 0;
      puVar4[5] = 0;
    }
    puVar4[4] = puVar4[4] ^ (puVar4[4] ^ param_5) & 0xffffff;
    puVar4[2] = param_4;
    puVar4[3] = param_3;
    *(undefined1 *)((int)puVar4 + 0x13) = 0;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar4,0,0,0);
    if (param_6 == 0) {
      puVar4[5] = 0;
    }
    else {
      if (DAT_0022aabc == (int *)0x0) {
        piVar3 = (int *)FUN_00057f60(0x14);
      }
      else {
        piVar3 = DAT_0022aabc;
        DAT_0022aabc = (int *)*DAT_0022aabc;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
      }
      puVar4[5] = piVar3;
      *piVar3 = param_6;
      *(int *)(puVar4[5] + 4) = param_7;
      *(int *)(puVar4[5] + 8) = param_8;
      *(int *)(puVar4[5] + 0xc) = param_9;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    iVar5 = FUN_00057f60(0x80);
    FUN_0005be60();
    local_10 = 0;
    local_8 = 0x80;
    local_c = iVar5;
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
    if (DAT_0022aabc == (int *)0x0) {
      local_4 = (int *)FUN_00057f60(0x14);
    }
    else {
      local_4 = DAT_0022aabc;
      DAT_0022aabc = (int *)*DAT_0022aabc;
    }
    if (local_4 == (int *)0x0) {
      local_4 = (int *)0x0;
    }
    else {
      *local_4 = 0;
      local_4[1] = 0;
      local_4[2] = 0;
      local_4[3] = 0;
      local_4[4] = 0;
    }
    *local_4 = (int)BIG_AsyncCompletion5F490;
    local_4[1] = param_2;
    local_4[2] = iVar5;
    local_4[3] = (int)puVar4;
    FUN_0005bb10(0);
    *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    return;
  }
  puVar4 = (undefined4 *)FUN_00057f60(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[4] = puVar4[4] & 0xff000000;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)((int)puVar4 + 0x13) = 0;
    puVar4[5] = 0;
  }
  puVar4[4] = puVar4[4] ^ (puVar4[4] ^ param_5) & 0xffffff;
  puVar4[2] = param_4;
  puVar4[3] = param_3;
  *(undefined1 *)((int)puVar4 + 0x13) = 0;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,puVar4,0,0,0);
  if (param_6 == 0) {
    puVar4[5] = 0;
  }
  else {
    if (DAT_0022aabc == (int *)0x0) {
      piVar3 = (int *)FUN_00057f60(0x14);
    }
    else {
      piVar3 = DAT_0022aabc;
      DAT_0022aabc = (int *)*DAT_0022aabc;
    }
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
    }
    puVar4[5] = piVar3;
    *piVar3 = param_6;
    *(int *)(puVar4[5] + 4) = param_7;
    *(int *)(puVar4[5] + 8) = param_8;
    *(int *)(puVar4[5] + 0xc) = param_9;
  }
  local_8 = 0x7000000;
  local_18 = 0;
  local_c = 0;
  local_4 = (int *)0x0;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  XAPILIB::DuplicateHandle(0,0xfffffffe,0,&local_18,0,0,0);
  if (DAT_0022aabc == (int *)0x0) {
    local_4 = (int *)FUN_00057f60(0x14);
  }
  else {
    local_4 = DAT_0022aabc;
    DAT_0022aabc = (int *)*DAT_0022aabc;
  }
  if (local_4 == (int *)0x0) {
    local_4 = (int *)0x0;
  }
  else {
    *local_4 = 0;
    local_4[1] = 0;
    local_4[2] = 0;
    local_4[3] = 0;
    local_4[4] = 0;
  }
  *local_4 = (int)BIG_AsyncCompletion5F840;
  local_4[1] = param_2;
  local_4[2] = 0;
  local_4[3] = (int)puVar4;
  FUN_0005bb10(0);
  *(int *)(param_1 + 0x2838) = *(int *)(param_1 + 0x2838) + 1;
  return;
}



/* Requested address: 0010f650 */
/* Function: BIG_Type48A3ReadCompletion @ 0010f650 */

void BIG_Type48A3ReadCompletion(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uStack_12 = (undefined2)((uint)unaff_EBX >> 0x10);
  iVar3 = *(int *)(param_2 + 4);
  puVar1 = (undefined4 *)(param_2 + 8 + iVar3 * 4);
  uStack_c = (undefined2)puVar1[1];
  uStack_a = (undefined2)((uint)puVar1[1] >> 0x10);
  uVar2 = *(undefined2 *)(puVar1 + 3);
  uStack_10 = (undefined2)*puVar1;
  uStack_e = (undefined2)((uint)*puVar1 >> 0x10);
  uStack_8 = (undefined2)puVar1[2];
  uStack_6 = (undefined2)((uint)puVar1[2] >> 0x10);
  FUN_0010d1c0(param_1);
  *param_1 = CONCAT22(uStack_8,uStack_a);
  param_1[1] = CONCAT22(uVar2,uStack_6);
  iVar4 = FUN_00058070();
  param_1[0x10] = iVar4 + 0x12 + iVar3 * 4;
  uVar5 = FUN_00057f60(CONCAT22(uStack_c,uStack_e));
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
  iVar6 = DAT_0022d4c8 + 0x4008;
  RtlEnterCriticalSection(iVar6);
  FUN_0005ddc0(DAT_0022d4c0,iVar6,uVar5,(CONCAT22(uStack_8,uStack_a) + iVar3) * 4 + 0x16,
               CONCAT22(uStack_10,uStack_12),FUN_0010f730,param_1,uVar5,iVar4);
  RtlLeaveCriticalSection(param_1);
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  return;
}



/* Requested address: 0010f730 */
/* Function: FUN_0010f730 @ 0010f730 */

void FUN_0010f730(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 uVar8;
  short *psVar9;
  uint uVar10;
  short local_10;
  undefined2 uStack_e;
  undefined2 local_c;
  
  iVar2 = *(int *)(param_3 + 4);
  puVar1 = (uint *)(param_3 + 8 + iVar2 * 4);
  uVar10 = *puVar1;
  local_10 = (short)uVar10;
  uStack_e = (undefined2)(uVar10 >> 0x10);
  local_c = (undefined2)puVar1[1];
  *(uint *)(param_1 + 0x34) = param_3 + 8;
  *(uint *)(param_1 + 0x3c) = param_3 + 8;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(uint *)(param_1 + 0x2c) = CONCAT22(local_c,uStack_e);
  *(int *)(param_1 + 0x38) = iVar2;
  if (local_10 != 0) {
    param_3 = uVar10 & 0xffff;
    do {
      uVar7 = *(ushort *)(param_1 + 0xc);
      uVar6 = *(short *)(param_1 + 0xe) + 1;
      if (uVar7 < uVar6) {
        uVar5 = uVar7 * 2;
        if (uVar7 == 0) {
          uVar5 = uVar6;
        }
        for (; uVar5 < uVar6; uVar5 = uVar5 << 1) {
        }
        uVar8 = FUN_00058070();
        *(undefined4 *)(param_1 + 8) = uVar8;
        *(ushort *)(param_1 + 0xc) = uVar5;
        uVar7 = *(ushort *)(param_1 + 0xe);
        if (uVar5 <= *(ushort *)(param_1 + 0xe)) {
          uVar7 = uVar5;
        }
        *(ushort *)(param_1 + 0xe) = uVar7;
      }
      iVar2 = *(int *)(param_1 + 8);
      uVar7 = *(ushort *)(param_1 + 0xe);
      *(ushort *)(param_1 + 0xe) = uVar7 + 1;
      psVar9 = (short *)FUN_00057f60(0x38);
      *(char *)(psVar9 + 0x19) = DAT_002419fc;
      *psVar9 = 0;
      psVar9[2] = 0;
      psVar9[3] = 0;
      psVar9[1] = 0;
      *(undefined1 *)((int)psVar9 + 0xb) = 0;
      *(undefined1 *)(psVar9 + 4) = 0;
      psVar9[6] = 0;
      psVar9[7] = 0;
      psVar9[8] = 0;
      psVar9[9] = 0;
      psVar9[0xc] = 0;
      psVar9[0xd] = 0;
      psVar9[0xe] = 0;
      psVar9[0xf] = 0;
      psVar9[0x10] = 0;
      psVar9[0x11] = 0;
      psVar9[0x12] = 0;
      psVar9[0x13] = 0;
      psVar9[0x14] = 0;
      psVar9[0x15] = 0;
      psVar9[0x16] = 0;
      psVar9[0x17] = 0;
      *(undefined1 *)((int)psVar9 + 9) = 0x33;
      psVar9[10] = 0;
      psVar9[0xb] = 0;
      DAT_002419fc = DAT_002419fc + '\x01';
      *(short **)(iVar2 + (uint)uVar7 * 4) = psVar9;
      *psVar9 = *psVar9 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x34) = iVar2;
  uVar10 = 0;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      iVar4 = **(int **)(param_1 + 0x34);
      *(int **)(param_1 + 0x34) = *(int **)(param_1 + 0x34) + 1;
      if (iVar4 != 0) {
        FUN_000112c0(iVar4,0,0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x44));
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x3c) + (iVar3 - iVar2 >> 2) * 4;
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  return;
}



/* Requested address: 0010d1c0 */
/* Function: FUN_0010d1c0 @ 0010d1c0 */

void FUN_0010d1c0(undefined4 *param_1)

{
  ushort in_AX;
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_000bf840();
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  if (in_AX != 0) {
    uVar2 = FUN_00058070();
    param_1[2] = uVar2;
    *(ushort *)(param_1 + 3) = in_AX;
    uVar1 = *(ushort *)((int)param_1 + 0xe);
    if (in_AX <= *(ushort *)((int)param_1 + 0xe)) {
      uVar1 = in_AX;
    }
    *(ushort *)((int)param_1 + 0xe) = uVar1;
  }
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  uVar2 = FUN_00058070();
  param_1[6] = uVar2;
  uVar1 = *(ushort *)((int)param_1 + 0x1e);
  *(undefined2 *)(param_1 + 7) = 0xf8;
  if (0xf7 < uVar1) {
    uVar1 = 0xf8;
  }
  *(ushort *)((int)param_1 + 0x1e) = uVar1;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  uVar2 = FUN_00058070();
  param_1[4] = uVar2;
  uVar1 = *(ushort *)((int)param_1 + 0x16);
  *(undefined2 *)(param_1 + 5) = 0xf8;
  if (0xf7 < uVar1) {
    uVar1 = 0xf8;
  }
  *(ushort *)((int)param_1 + 0x16) = uVar1;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  uVar2 = FUN_00058070();
  param_1[8] = uVar2;
  uVar1 = *(ushort *)((int)param_1 + 0x26);
  *(undefined2 *)(param_1 + 9) = 0x38;
  if (0x37 < uVar1) {
    uVar1 = 0x38;
  }
  *(ushort *)((int)param_1 + 0x26) = uVar1;
  param_1[0x14] = 0;
  *param_1 = 0;
  param_1[0x15] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x39] = 0;
  param_1[0x35] = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  param_1[0x2e] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3f] = 0x3fc02037;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x24] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x2a] = 0x3fc02037;
  param_1[0x12] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  puVar4 = param_1 + 0x48;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x24] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x2a] = 0x3fc02037;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x39] = 0;
  param_1[0x35] = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  param_1[0x2e] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3f] = 0x3fc02037;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x11] = 0;
  return;
}



/* Requested address: 000d94e0 */
/* Function: FUN_000d94e0 @ 000d94e0 */

undefined2 * FUN_000d94e0(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = (undefined2 *)FUN_00057f60(0x770);
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined4 *)(puVar2 + 2) = 0;
  *(undefined4 *)(puVar2 + 0x44) = 0;
  *(undefined4 *)(puVar2 + 0x86) = 0;
  *(undefined4 *)(puVar2 + 6) = 0x42480000;
  *(undefined4 *)(puVar2 + 0x34e) = 0;
  *(undefined1 *)(puVar2 + 0x98) = 0;
  *(undefined1 *)((int)puVar2 + 0x131) = 0;
  *(undefined1 *)((int)puVar2 + 0x133) = 0;
  *(undefined1 *)(puVar2 + 0x9a) = 0;
  *(undefined4 *)(puVar2 + 0x9c) = 0;
  *(undefined1 *)((int)puVar2 + 0x135) = 0;
  *(undefined4 *)(puVar2 + 0x9e) = 0;
  *(undefined4 *)(puVar2 + 0xa0) = 0xffffffff;
  uVar3 = FUN_00057f60(4);
  *(undefined4 *)(puVar2 + 0x34e) = uVar3;
  *(undefined1 *)(puVar2 + 0xe0) = 0;
  *(undefined1 *)((int)puVar2 + 0x1c1) = 0;
  *(undefined4 *)(puVar2 + 0xc4) = 0;
  *(undefined4 *)(puVar2 + 0xc2) = 0;
  *(undefined4 *)(puVar2 + 0xc6) = 0;
  *(undefined4 *)(puVar2 + 200) = 0x40000000;
  *(undefined4 *)(puVar2 + 0xc0) = 0;
  *(undefined4 *)(puVar2 + 0xca) = 0;
  *(undefined4 *)(puVar2 + 0xcc) = 0;
  *(undefined4 *)(puVar2 + 0xce) = 0;
  puVar4 = (undefined4 *)(puVar2 + 0x164);
  iVar5 = 3;
  do {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0x40000000;
    puVar4[-1] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4 = puVar4 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = (undefined4 *)(puVar2 + 0x1f8);
  iVar5 = 3;
  do {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0x40000000;
    puVar4[-1] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4 = puVar4 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(puVar2 + 0x19a) = 0;
  *(undefined4 *)(puVar2 + 0x198) = 0;
  *(undefined4 *)(puVar2 + 0x19c) = 0;
  *(undefined4 *)(puVar2 + 0x19e) = 0x40000000;
  *(undefined4 *)(puVar2 + 0x196) = 0;
  *(undefined4 *)(puVar2 + 0x1a0) = 0;
  *(undefined4 *)(puVar2 + 0x1a2) = 0;
  *(undefined4 *)(puVar2 + 0x1a4) = 0;
  *(undefined4 *)(puVar2 + 0x1aa) = 0;
  *(undefined4 *)(puVar2 + 0x1a8) = 0;
  *(undefined4 *)(puVar2 + 0x1ac) = 0;
  *(undefined4 *)(puVar2 + 0x1ae) = 0x40000000;
  *(undefined4 *)(puVar2 + 0x1a6) = 0;
  *(undefined4 *)(puVar2 + 0x1b0) = 0;
  *(undefined4 *)(puVar2 + 0x1b2) = 0;
  *(undefined4 *)(puVar2 + 0x1b4) = 0;
  *(undefined4 *)(puVar2 + 0x22e) = 0;
  *(undefined4 *)(puVar2 + 0x22c) = 0;
  *(undefined4 *)(puVar2 + 0x230) = 0;
  *(undefined4 *)(puVar2 + 0x232) = 0x40000000;
  *(undefined4 *)(puVar2 + 0x22a) = 0;
  *(undefined4 *)(puVar2 + 0x234) = 0;
  *(undefined4 *)(puVar2 + 0x236) = 0;
  *(undefined4 *)(puVar2 + 0x238) = 0;
  *(undefined4 *)(puVar2 + 0x23e) = 0;
  *(undefined4 *)(puVar2 + 0x23c) = 0;
  *(undefined4 *)(puVar2 + 0x240) = 0;
  *(undefined4 *)(puVar2 + 0x242) = 0x40000000;
  *(undefined4 *)(puVar2 + 0x23a) = 0;
  *(undefined4 *)(puVar2 + 0x244) = 0;
  *(undefined4 *)(puVar2 + 0x246) = 0;
  *(undefined4 *)(puVar2 + 0x248) = 0;
  *(undefined4 *)(puVar2 + 0x32e) = 0;
  *(undefined4 *)(puVar2 + 0x32c) = 0;
  *(undefined4 *)(puVar2 + 0x330) = 0;
  *(undefined4 *)(puVar2 + 0x332) = 0x40000000;
  *(undefined4 *)(puVar2 + 0x32a) = 0;
  *(undefined4 *)(puVar2 + 0x334) = 0;
  *(undefined4 *)(puVar2 + 0x336) = 0;
  *(undefined4 *)(puVar2 + 0x338) = 0;
  puVar4 = (undefined4 *)(puVar2 + 0x24c);
  iVar5 = 0xe;
  do {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0x40000000;
    puVar4[-1] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4 = puVar4 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(puVar2 + 0xd4) = 0;
  *(undefined4 *)(puVar2 + 0xd2) = 0;
  *(undefined4 *)(puVar2 + 0xd6) = 0;
  *(undefined4 *)(puVar2 + 0xd8) = 0x40000000;
  *(undefined4 *)(puVar2 + 0xd0) = 0;
  *(undefined4 *)(puVar2 + 0xda) = 0;
  *(undefined4 *)(puVar2 + 0xdc) = 0;
  *(undefined4 *)(puVar2 + 0xde) = 0;
  *(undefined4 *)(puVar2 + 0xb4) = 0;
  *(undefined4 *)(puVar2 + 0xb2) = 0;
  *(undefined4 *)(puVar2 + 0xb6) = 0;
  *(undefined4 *)(puVar2 + 0xb8) = 0x40000000;
  *(undefined4 *)(puVar2 + 0xb0) = 0;
  *(undefined4 *)(puVar2 + 0xba) = 0;
  *(undefined4 *)(puVar2 + 0xbc) = 0;
  *(undefined4 *)(puVar2 + 0xbe) = 0;
  *(undefined2 **)(puVar2 + 0xae) = puVar2 + 0x196;
  *(undefined1 *)(puVar2 + 0x99) = 0;
  *(undefined4 *)(puVar2 + 0x33a) = 0;
  *(undefined4 *)(puVar2 + 0x33c) = 0;
  *(undefined4 *)(puVar2 + 0x33e) = 0;
  *(undefined4 *)(puVar2 + 0x340) = 0;
  *(undefined4 *)(puVar2 + 0x342) = 0;
  *(undefined4 *)(puVar2 + 0x344) = 0;
  *(undefined4 *)(puVar2 + 0x346) = 0;
  *(undefined4 *)(puVar2 + 0x348) = 0;
  *(undefined4 *)(puVar2 + 0x88) = 0;
  *(undefined4 *)(puVar2 + 0x8a) = 0;
  *(undefined4 *)(puVar2 + 0x8c) = 0;
  *(undefined4 *)(puVar2 + 0x8e) = 0;
  *(undefined4 *)(puVar2 + 0x90) = 0;
  *(undefined4 *)(puVar2 + 0x92) = 0;
  *(undefined4 *)(puVar2 + 0x94) = 0;
  *(undefined4 *)(puVar2 + 0x96) = 0;
  *(undefined4 *)(puVar2 + 0x358) = 0x3e99999a;
  *(undefined4 *)(puVar2 + 0x368) = 0x3f8ccccd;
  *(undefined4 *)(puVar2 + 0x370) = 0x3f8ccccd;
  *(undefined4 *)(puVar2 + 0x372) = 0x3e99999a;
  *(undefined1 *)(puVar2 + 0x352) = 0;
  *(undefined1 *)((int)puVar2 + 0x6a5) = 3;
  *(undefined4 *)(puVar2 + 0x354) = 0;
  *(undefined4 *)(puVar2 + 0x356) = 0x3f800000;
  *(undefined4 *)(puVar2 + 0x35a) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x350) = 0x55555555;
  *(undefined4 *)(puVar2 + 0x362) = 0;
  *(undefined4 *)(puVar2 + 0x36a) = 0;
  *(undefined4 *)(puVar2 + 0x366) = 0;
  *(undefined4 *)(puVar2 + 0x36e) = 0;
  *(undefined4 *)(puVar2 + 0x35c) = 0xff404040;
  *(undefined4 *)(puVar2 + 0x35e) = 0xff323232;
  puVar4 = (undefined4 *)(puVar2 + 0x378);
  iVar5 = 8;
  do {
    puVar4[-1] = 0xffffffff;
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(puVar2 + 0x374) = 0xffffffff;
  puVar2[0xaa] = 0;
  *(undefined4 *)(puVar2 + 0x396) = 0;
  *(undefined4 *)(puVar2 + 0x34a) = 0;
  puVar2[0x34c] = 0;
  puVar2[0x34d] = 0;
  piVar1 = (int *)(DAT_002414b0 + 0x14);
  *(undefined2 **)(DAT_002414b0 + 0x20 + *(int *)(DAT_002414b0 + 0x14) * 4) = puVar2;
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(puVar2 + 0xa2) = 0;
  *(undefined4 *)(puVar2 + 0xa4) = 0;
  *(undefined4 *)(puVar2 + 0xa8) = 0xff000000;
  return puVar2;
}



/* Requested address: 0005be60 */
/* Function: FUN_0005be60 @ 0005be60 */

void __fastcall FUN_0005be60(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_EDI;
  
  if ((((*DAT_0022d4c0 != '\0') &&
       (iVar1 = param_2 * 0x10, *(int *)(DAT_0022d4c0 + iVar1 + 0x1808) != -1)) &&
      (*(int *)(DAT_0022d4c0 + iVar1 + 0x1814) == *(int *)(DAT_0022d4c0 + param_2 * 0x18 + 0x1c)))
     && (*(int *)(DAT_0022d4c0 + (param_2 + 0x181) * 0x10) ==
         *(int *)(DAT_0022d4c0 + param_2 * 0x18 + 0x18))) {
    if (*(int *)(DAT_0022d4c0 + iVar1 + 0x180c) != -1) {
      *(undefined4 *)(DAT_0022d4c0 + iVar1 + 0x180c) = *(undefined4 *)(DAT_0022d4c0 + 0x2828);
      *(int *)(DAT_0022d4c0 + 0x2828) = *(int *)(DAT_0022d4c0 + 0x2828) + 1;
    }
    *(undefined4 *)(unaff_EDI + 4) = *(undefined4 *)(DAT_0022d4c0 + iVar1 + 0x1808);
    return;
  }
  *(undefined4 *)(unaff_EDI + 4) = *(undefined4 *)(DAT_0022d4c0 + param_2 * 0x18 + 8);
  return;
}



/* Requested address: 000112c0 */
/* Function: FUN_000112c0 @ 000112c0 */

undefined4 __thiscall FUN_000112c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int unaff_EBX;
  uint uVar3;
  undefined4 unaff_retaddr;
  
  RtlEnterCriticalSection(unaff_EBX + 0x4008);
  puVar2 = (undefined4 *)FUN_00057f60(0x14);
  puVar2[1] = param_2;
  uVar3 = in_EAX * 0x10;
  puVar2[2] = param_3;
  *puVar2 = unaff_retaddr;
  puVar2[4] = param_1 & 0xf | uVar3;
  if (uVar3 != 0xfffffff0) {
    puVar2[4] = uVar3 + 0x40 ^ param_1 & 0xf;
  }
  piVar1 = (int *)(unaff_EBX + 0x4000);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    puVar2[3] = 0;
  }
  else {
    puVar2[3] = *(undefined4 *)(unaff_EBX + 0x4004);
    if (*(int *)(unaff_EBX + 0x4000) != 0) goto LAB_00011343;
  }
  *(undefined4 *)(unaff_EBX + 0x4004) = 0;
LAB_00011343:
  FUN_0005d0c0(DAT_0022d4c0,unaff_retaddr,puVar2);
  RtlLeaveCriticalSection(unaff_EBX + 0x4008);
  return 1;
}



/* Requested address: 0005fc90 */
/* Function: FUN_0005fc90 @ 0005fc90 */

void FUN_0005fc90(void)

{
  uint uVar1;
  char *unaff_EDI;
  uint local_4;
  
  if ((*unaff_EDI != '\0') && (uVar1 = FUN_0005aba0(), uVar1 != 0xffffffff)) {
    local_4 = uVar1 >> 0x17;
    FUN_00060420(&local_4);
    if (*(int *)(unaff_EDI + (uVar1 >> 0x17) * 0x10 + 0x1808) != -1) {
      XAPILIB::CancelIo(*(int *)(unaff_EDI + (uVar1 >> 0x17) * 0x10 + 0x1808));
    }
  }
  return;
}



/* Requested address: 0005fce0 */
/* Function: FUN_0005fce0 @ 0005fce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0005fce0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  if (*param_2 != '\0') {
    FUN_0005fc90();
    uVar4 = FUN_0005aba0();
    if (uVar4 != 0xffffffff) {
      uVar4 = uVar4 >> 0x17;
      iVar2 = *(int *)(param_2 + uVar4 * 0x10 + 0x1808);
      if (iVar2 != -1) {
        pcVar3 = *(char **)(param_2 + uVar4 * 0x18 + 0x14);
        builtin_strncpy(local_84,"Z:\\",4);
        pcVar5 = pcVar3;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pcVar8 = &stack0xffffff7b;
        do {
          pcVar7 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
        } while (*pcVar7 != '\0');
        pcVar7 = pcVar3;
        for (uVar6 = (uint)((int)pcVar5 - (int)pcVar3) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = (int)pcVar5 - (int)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        XAPILIB::CloseHandle(iVar2);
        FUN_0013391b(local_84);
        pcVar3 = param_2 + uVar4 * 0x10 + 0x180c;
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        param_2 = param_2 + uVar4 * 0x10 + 0x1808;
        param_2[0] = -1;
        param_2[1] = -1;
        param_2[2] = -1;
        param_2[3] = -1;
      }
    }
  }
  return;
}



/* Requested address: 0005fe30 */
/* Function: FUN_0005fe30 @ 0005fe30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0005fe30(int param_1,uint param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_8c [4];
  uint local_88;
  undefined1 local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  local_88 = param_2 >> 0x17;
  if ((((*DAT_0022d4c0 == '\0') ||
       (iVar5 = local_88 * 0x10, *(int *)(DAT_0022d4c0 + iVar5 + 0x1808) == -1)) ||
      (*(int *)(DAT_0022d4c0 + iVar5 + 0x1814) != *(int *)(DAT_0022d4c0 + local_88 * 0x18 + 0x1c)))
     || (*(int *)(DAT_0022d4c0 + (local_88 + 0x181) * 0x10) !=
         *(int *)(DAT_0022d4c0 + local_88 * 0x18 + 0x18))) {
    uVar7 = *(undefined4 *)(param_1 + 8 + local_88 * 0x18);
  }
  else {
    uVar7 = *(undefined4 *)(iVar5 + 0x1808 + param_1);
  }
  iVar6 = local_88 * 0x18;
  XAPILIB::SetFilePointer(uVar7,0,0,0);
  iVar5 = XAPILIB::ReadFile(uVar7,local_84,0x80,local_8c,0);
  if (iVar5 != 0) {
    iVar5 = FUN_00057f60(0x70);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00063110();
    }
    piVar1 = (int *)(param_1 + 0xc + iVar6);
    *piVar1 = iVar5;
    FUN_00063a40();
    iVar5 = *(int *)(*piVar1 + 0x14) << 4;
    XAPILIB::SetFilePointer(uVar7,*(undefined4 *)(*piVar1 + 4),0,0);
    uVar3 = FUN_00057f60(iVar5);
    iVar5 = XAPILIB::ReadFile(uVar7,uVar3,iVar5,local_8c,0);
    if (iVar5 != 0) {
      FUN_00063a90();
      if (*(int *)(param_1 + 0x10 + iVar6) != -1) {
        *(undefined4 *)(param_1 + 0x10 + iVar6) = *(undefined4 *)(param_1 + 0x2834);
        *(int *)(param_1 + 0x2834) = *(int *)(param_1 + 0x2834) + 1;
      }
      *(int *)(param_1 + 0x282c) = *(int *)(param_1 + 0x282c) + 1;
      iVar5 = *(int *)(*piVar1 + 0x14);
      iVar6 = *(int *)(*piVar1 + 0x18);
      psVar4 = (short *)(iVar6 + -8 + iVar5 * 0xc);
      sVar2 = *(short *)(iVar6 + -8 + iVar5 * 0xc);
      while (sVar2 == 0) {
        psVar4 = psVar4 + -6;
        iVar5 = iVar5 + -1;
        sVar2 = *psVar4;
      }
      *(int *)(param_1 + 0x2830) = *(int *)(param_1 + 0x2830) + iVar5;
      iVar5 = 0;
      do {
        if (*(uint *)(param_1 + 0x2830) < 0xa001) break;
        FUN_0005cc10(param_1,local_88);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 5);
    }
    FUN_00058010();
  }
  return;
}



/* Requested address: 0005cc10 */
/* Function: FUN_0005cc10 @ 0005cc10 */

void FUN_0005cc10(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  short *psVar8;
  uint uVar9;
  uint *puVar10;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar9 = 0xffffffff;
  uVar5 = 0;
  local_4 = 0xffffffff;
  if (*(ushort *)(iVar2 + 10) != 0) {
    puVar10 = (uint *)(param_1 + 0x10);
    do {
      if (uVar5 != param_2) {
        if ((int)uVar5 < (int)(uint)*(ushort *)(iVar2 + 10)) {
          pbVar7 = *(byte **)(*(int *)(iVar2 + 4) + (uVar5 & 0xffff) * 4);
        }
        else {
          pbVar7 = (byte *)0x0;
        }
        if (((((*pbVar7 >> 2 & 1) == 0) && (uVar3 = *puVar10, 1 < uVar3)) && (uVar3 < local_4)) &&
           (*(int *)(puVar10[-1] + 0x6c) == 0)) {
          uVar9 = uVar5;
          local_4 = uVar3;
        }
      }
      uVar5 = uVar5 + 1;
      puVar10 = puVar10 + 6;
    } while ((int)uVar5 < (int)(uint)*(ushort *)(iVar2 + 10));
    if (uVar9 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xc + uVar9 * 0x18);
      iVar2 = param_1 + uVar9 * 0x18;
      iVar6 = *(int *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar4 + 0x18);
      psVar8 = (short *)(iVar4 + -8 + iVar6 * 0xc);
      sVar1 = *(short *)(iVar4 + -8 + iVar6 * 0xc);
      while (sVar1 == 0) {
        psVar8 = psVar8 + -6;
        iVar6 = iVar6 + -1;
        sVar1 = *psVar8;
      }
      *(int *)(param_1 + 0x2830) = *(int *)(param_1 + 0x2830) - iVar6;
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_00063150();
        FUN_00058010();
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(int *)(param_1 + 0x282c) = *(int *)(param_1 + 0x282c) + -1;
    }
  }
  return;
}



/* Requested address: 00063110 */
/* Function: FUN_00063110 @ 00063110 */

void FUN_00063110(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  *unaff_ESI = 0xffffffff;
  RtlInitializeCriticalSection(unaff_ESI + 0x13);
  return;
}



/* Requested address: 00063a40 */
/* Function: FUN_00063a40 @ 00063a40 */

void FUN_00063a40(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  if (*(int *)(unaff_EBX + 4) != *(int *)(unaff_EDI + 0x14)) {
    if (*(int *)(unaff_EDI + 0x18) == 0) {
      uVar1 = FUN_00057f60(*(int *)(unaff_EBX + 4) * 0xc);
    }
    else {
      uVar1 = FUN_00058070();
    }
    *(undefined4 *)(unaff_EDI + 0x18) = uVar1;
    *(undefined4 *)(unaff_EDI + 0x14) = *(undefined4 *)(unaff_EBX + 4);
  }
  iVar2 = *(int *)(unaff_EDI + 0x14) + 8;
  *(int *)(unaff_EDI + 8) = iVar2 * 0x10;
  *(undefined4 *)(unaff_EDI + 4) = 0x80;
  *(int *)(unaff_EDI + 0xc) = iVar2 * -0x10;
  return;
}



/* Requested address: 00063a90 */
/* Function: FUN_00063a90 @ 00063a90 */

void FUN_00063a90(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  short *psVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_EDI;
  int local_8;
  
  puVar6 = *(undefined4 **)(unaff_EDI + 0x18);
  if ((in_EAX != (undefined4 *)0x0) && (uVar5 = 0, *(int *)(unaff_EDI + 0x14) != 0)) {
    do {
      *puVar6 = *in_EAX;
      puVar6[1] = in_EAX[1];
      puVar1 = in_EAX + 2;
      in_EAX = in_EAX + 4;
      puVar6[2] = *puVar1;
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 3;
    } while (uVar5 < *(uint *)(unaff_EDI + 0x14));
  }
  iVar7 = *(int *)(unaff_EDI + 0x14);
  if (*(short *)(iVar7 * 0xc + -8 + *(int *)(unaff_EDI + 0x18)) == 0) {
    psVar2 = (short *)(iVar7 * 0xc + -8 + *(int *)(unaff_EDI + 0x18));
    do {
      psVar2 = psVar2 + -6;
      iVar7 = iVar7 + -1;
    } while (*psVar2 == 0);
  }
  iVar3 = FUN_00057f60(iVar7 * 0xc);
  if (iVar7 != 0) {
    puVar4 = (undefined2 *)(iVar3 + 6);
    local_8 = iVar7;
    do {
      puVar6 = (undefined4 *)((int)puVar4 + *(int *)(unaff_EDI + 0x18) + (-6 - iVar3));
      *(undefined4 *)(puVar4 + -3) = *puVar6;
      *(undefined4 *)(puVar4 + -1) = puVar6[1];
      *(undefined4 *)(puVar4 + 1) = puVar6[2];
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 6;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  FUN_00058010();
  *(int *)(unaff_EDI + 0x18) = iVar3;
  *(int *)(unaff_EDI + 0x14) = iVar7;
  FUN_000633e0();
  return;
}



/* Requested address: 000633e0 */
/* Function: FUN_000633e0 @ 000633e0 */

void FUN_000633e0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  
  uVar2 = *(int *)(unaff_ESI + 0x14) - 1;
  uVar1 = uVar2 | uVar2 >> 0x10;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 2;
  if ((uVar1 >> 1 | uVar1) + 1 < 0x10000) {
    uVar2 = uVar2 | uVar2 >> 0x10;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 2;
    iVar3 = (uVar2 >> 1 | uVar2) + 1;
  }
  else {
    iVar3 = 0x10000;
  }
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  FUN_00079600(*(undefined4 *)(unaff_ESI + 0x18),iVar3,0xc,8);
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    piVar4 = (int *)(*(int *)(unaff_ESI + 0x18) + 8);
    do {
      if (*piVar4 != 0) {
        FUN_000797a0(uVar2);
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 3;
    } while (uVar2 < *(uint *)(unaff_ESI + 0x14));
  }
  return;
}



/* Requested address: 00063490 */
/* Function: BIG_FindDirectoryEntry @ 00063490 */

void BIG_FindDirectoryEntry(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  func_0x00063320();
  puVar3 = (undefined4 *)in_EAX[6];
  iVar4 = in_EAX[1];
  puVar1 = (undefined4 *)FUN_00057f60(in_EAX[5] << 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
    if (in_EAX[5] != 0) {
      do {
        func_0x00136515(*in_EAX,iVar4,0,0);
        __read(*in_EAX,puVar3,0xc);
        puVar3[2] = 0;
        iVar4 = iVar4 + 0x10;
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 3;
      } while (uVar2 < (uint)in_EAX[5]);
    }
    FUN_000633e0();
    return;
  }
  func_0x00136515(*in_EAX,iVar4,0,0);
  __read(*in_EAX,puVar1,in_EAX[5] << 4);
  uVar2 = 0;
  if (in_EAX[5] != 0) {
    do {
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
      puVar3[2] = 0;
      puVar1 = puVar1 + 4;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar2 < (uint)in_EAX[5]);
  }
  FUN_00058010();
  FUN_000633e0();
  return;
}



/* Requested address: 00063910 */
/* Function: FUN_00063910 @ 00063910 */

bool FUN_00063910(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = param_2 * 0xc;
  iVar2 = *(int *)(iVar1 + 8 + iVar3);
  bVar4 = false;
  if (iVar2 != in_EAX) {
    if (iVar2 != 0) {
      FUN_00079830(param_1 + 0x30,param_2);
    }
    bVar4 = in_EAX != 0;
    *(int *)(iVar1 + iVar3 + 8) = in_EAX;
    if (bVar4) {
      FUN_000797a0(param_2);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    }
    *(ushort *)(*(int *)(param_1 + 0x18) + 6 + iVar3) = -(ushort)(in_EAX != 0) & 2;
  }
  return bVar4;
}



/* Requested address: 0012d2c2 */
/* Function: FUN_0012d2c2 @ 0012d2c2 */

undefined4
FUN_0012d2c2(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,uint param_6
            )

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  ushort *local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  ushort local_10 [4];
  undefined4 local_8;
  
  uVar4 = param_2;
  if (param_5 == 1) {
    param_2 = 2;
  }
  else if (param_5 == 2) {
    param_2 = 5;
  }
  else if (param_5 == 3) {
    param_2 = 1;
  }
  else if (param_5 == 4) {
    param_2 = 3;
  }
  else if ((param_5 != 5) || (uVar2 = param_2 & 0x40000000, param_2 = 4, uVar2 == 0)) {
    XAPILIB::XapiSetLastNTError(0xc000000d);
    return 0xffffffff;
  }
  RtlInitAnsiString(local_10,param_1);
  if ((local_10[0] < 2) || (*(char *)((local_10[0] - 1) + param_1) != '\\')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_20 = local_10;
  uVar2 = ((((param_6 >> 4 & 0x8000000 | param_6 & 0x20000000) >> 1 | param_6 & 0x8000000) >> 8 |
           param_6 & 0x10000000) >> 6 | param_6 & 0x2000000) >> 0xb | ~(param_6 >> 0x19) & 0x20;
  local_24 = 0xfffffffd;
  local_1c = 0x40;
  if ((param_6 & 0x4000000) != 0) {
    uVar2 = uVar2 | 0x1000;
    uVar4 = uVar4 | 0x10000;
  }
  if ((param_6 & 0x2000000) == 0) {
    uVar2 = uVar2 | 0x40;
  }
  iVar3 = NtCreateFile(&local_8,uVar4 | 0x100080,&local_24,local_18,0,param_6 & 0x7fa7,param_3,
                       param_2,uVar2);
  if (iVar3 < 0) {
    XAPILIB::XapiSetLastNTError(iVar3);
    if (iVar3 == -0x3fffffcb) {
      uVar5 = 0x50;
    }
    else {
      if (iVar3 != -0x3fffff46) {
        return 0xffffffff;
      }
      if (bVar1) {
        uVar5 = 3;
      }
      else {
        uVar5 = 5;
      }
    }
    XAPILIB::SetLastError(uVar5);
    return 0xffffffff;
  }
  if (((param_5 == 2) && (local_14 == 3)) || ((param_5 == 4 && (local_14 == 1)))) {
    uVar5 = 0xb7;
  }
  else {
    uVar5 = 0;
  }
  XAPILIB::SetLastError(uVar5);
  return local_8;
}



/* Requested address: 00133712 */
/* Function: FUN_00133712 @ 00133712 */

bool FUN_00133712(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_48 [8];
  uint local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  RtlInitAnsiString(local_c,param_1);
  local_1c = local_c;
  local_20 = 0xfffffffd;
  local_18 = 0x40;
  iVar2 = NtOpenFile(&param_1,0x100100,&local_20,local_14,7,0x4020);
  if (iVar2 < 0) {
    XAPILIB::XapiSetLastNTError(iVar2);
    bVar1 = false;
  }
  else {
    puVar3 = local_48;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_28 = param_2 & 0x3127 | 0x80;
    iVar2 = NtSetInformationFile(param_1,local_14,local_48,0x28,4);
    NtClose(param_1);
    if (iVar2 < 0) {
      XAPILIB::XapiSetLastNTError(iVar2);
    }
    bVar1 = iVar2 >= 0;
  }
  return bVar1;
}



/* Requested address: 0013391b */
/* Function: FUN_0013391b @ 0013391b */

bool FUN_0013391b(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  RtlInitAnsiString(local_10,param_1);
  local_20 = local_10;
  local_24 = 0xfffffffd;
  local_1c = 0x40;
  iVar2 = NtOpenFile(&local_8,0x10000,&local_24,local_18,7,0x4040);
  if (iVar2 < 0) {
    XAPILIB::XapiSetLastNTError(iVar2);
    bVar1 = false;
  }
  else {
    param_1 = CONCAT13(1,(undefined3)param_1);
    iVar2 = NtSetInformationFile(local_8,local_18,(int)&param_1 + 3,1,0xd);
    NtClose(local_8);
    if (iVar2 < 0) {
      XAPILIB::XapiSetLastNTError(iVar2);
    }
    bVar1 = iVar2 >= 0;
  }
  return bVar1;
}



/* Requested address: 0013fa63 */
/* Function: FUN_0013fa63 @ 0013fa63 */

undefined4 FUN_0013fa63(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_170 [328];
  undefined1 local_28 [8];
  undefined4 local_20;
  uint *local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  char *local_10;
  uint local_c;
  int local_8;
  
  RtlInitAnsiString(&local_c,param_1);
  local_1c = &local_c;
  local_20 = 0xfffffffd;
  local_18 = 0x40;
  for (uVar2 = local_c & 0xffff; (uVar2 != 0 && (*(char *)(local_8 + -1 + uVar2) != '\\'));
      uVar2 = uVar2 - 1) {
  }
  sVar1 = (short)uVar2;
  local_12 = (short)local_c - sVar1;
  local_10 = (char *)(local_8 + uVar2);
  local_c = CONCAT22(sVar1,sVar1);
  local_14 = local_12;
  if ((sVar1 == 0) || (local_12 == 0)) {
    XAPILIB::SetLastError(0x57);
  }
  else {
    if ((((local_12 == 3) && (*local_10 == '*')) && (local_10[1] == '.')) && (local_10[2] == '*')) {
      local_14 = 0;
    }
    iVar3 = NtOpenFile(&param_1,0x100001,&local_20,local_28,3,0x4021);
    if (-1 < iVar3) {
      iVar3 = NtQueryDirectoryFile(param_1,0,0,0,local_28,local_170,0x148,1,&local_14,0);
      if (-1 < iVar3) {
        FUN_0013f9f7(local_170,param_2);
        return param_1;
      }
      NtClose(param_1);
    }
    XAPILIB::XapiSetLastNTError(iVar3);
  }
  return 0xffffffff;
}



/* Requested address: 0013fb70 */
/* Function: FUN_0013fb70 @ 0013fb70 */

bool FUN_0013fb70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_154 [328];
  undefined1 local_c [8];
  
  iVar1 = NtQueryDirectoryFile(param_1,0,0,0,local_c,local_154,0x148,1,0,0);
  if (-1 < iVar1) {
    FUN_0013f9f7(local_154,param_2);
  }
  else {
    XAPILIB::XapiSetLastNTError(iVar1);
  }
  return -1 < iVar1;
}



/* Requested address: 00134970 */
/* Function: _sprintf @ 00134970 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _sprintf(char *__s,char *__format,...)

{
  int iVar1;
  char *local_24;
  int local_20;
  char *local_1c;
  undefined4 local_18;
  
  local_20 = 0x7fffffff;
  local_18 = 0x42;
  local_1c = __s;
  local_24 = __s;
  iVar1 = FUN_0013894f(&local_24,__format,&stack0x0000000c);
  if (__s != (char *)0x0) {
    local_20 = local_20 + -1;
    if (local_20 < 0) {
      __flsbuf(0,&local_24);
    }
    else {
      *local_24 = '\0';
    }
  }
  return iVar1;
}



/* Requested address: 00134a86 */
/* Function: FUN_00134a86 @ 00134a86 */

void FUN_00134a86(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char *local_24;
  int local_20;
  char *local_1c;
  undefined4 local_18;
  
  local_18 = 0x49;
  local_1c = param_1;
  local_24 = param_1;
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  local_20 = (int)param_1 - (int)pcVar1;
  FUN_00139148(&local_24,param_2,&stack0x0000000c);
  return;
}



/* Requested address: 00086ec0 */
/* Function: FUN_00086ec0 @ 00086ec0 */

void FUN_00086ec0(void)

{
  char in_AL;
  int unaff_ESI;
  
  *(byte *)(unaff_ESI + 0x14) = in_AL << 4 | *(byte *)(unaff_ESI + 0x14) & 0xf;
  switch(in_AL) {
  case '\0':
    FUN_00080120();
    return;
  case '\x01':
    FUN_00080120();
    return;
  case '\x02':
    FUN_00080120();
    return;
  case '\x03':
    FUN_00080120();
    return;
  case '\x04':
    FUN_00080120();
    return;
  case '\x05':
    FUN_00080120();
    return;
  case '\x06':
    FUN_00080120();
    return;
  case '\a':
    FUN_00080120();
    return;
  case '\b':
    FUN_00080120();
    return;
  case '\t':
    FUN_00080120();
    return;
  case '\n':
    FUN_00080120();
    return;
  default:
    return;
  }
}



/* Requested address: 00086fc0 */
/* Function: FUN_00086fc0 @ 00086fc0 */

void __fastcall FUN_00086fc0(int param_1)

{
  byte in_AL;
  
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xf0 | in_AL;
  switch(in_AL) {
  case 0:
    FUN_00080120();
    return;
  case 1:
    FUN_00080120();
    return;
  case 2:
    FUN_00080120();
    return;
  case 3:
    FUN_00080120();
    return;
  case 4:
    FUN_00080120();
    return;
  case 5:
    FUN_00080120();
    return;
  case 6:
    FUN_00080120();
    return;
  case 7:
    FUN_00080120();
    return;
  case 8:
    FUN_00080120();
    return;
  case 9:
    FUN_00080120();
    return;
  case 10:
    FUN_00080120();
    return;
  default:
    return;
  }
}



/* Requested address: 000b5030 */
/* Function: FUN_000b5030 @ 000b5030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000b5030(void)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  float10 fVar6;
  
  *(undefined4 *)(in_EAX + 0x94) = 0;
  switch(*(undefined1 *)(in_EAX + 0x79)) {
  case 1:
    cVar1 = *(char *)(in_EAX + 0x98);
    if (cVar1 == '\x01') {
      *(undefined4 *)(in_EAX + 0x94) = 2;
    }
    else if (cVar1 == '\x02') {
      *(undefined4 *)(in_EAX + 0x94) = 1;
    }
    else {
      if (cVar1 != '\x05') goto switchD_000b5048_default;
      *(undefined4 *)(in_EAX + 0x94) = 3;
    }
    break;
  case 2:
    if (*(char *)(in_EAX + 0x98) != '\x01') goto switchD_000b5048_default;
    switch(*(undefined1 *)(in_EAX + 0xb8)) {
    case 2:
      *(undefined4 *)(in_EAX + 0x94) = 4;
      break;
    case 3:
      *(undefined4 *)(in_EAX + 0x94) = 6;
      break;
    default:
      goto switchD_000b5048_default;
    case 5:
      *(undefined4 *)(in_EAX + 0x94) = 8;
      break;
    case 8:
      *(undefined4 *)(in_EAX + 0x94) = 0x15;
      break;
    case 9:
      *(undefined4 *)(in_EAX + 0x94) = 0x1b;
      break;
    case 10:
      *(undefined4 *)(in_EAX + 0x94) = 0x1a;
      break;
    case 0xc:
      *(undefined4 *)(in_EAX + 0x94) = 0x19;
    }
    break;
  case 3:
    if (*(char *)(in_EAX + 0x98) != '\x01') goto switchD_000b5048_default;
    cVar1 = *(char *)(in_EAX + 0xb8);
    if (cVar1 == '\x02') {
      switch(*(undefined1 *)(in_EAX + 0xd8)) {
      case 2:
        *(undefined4 *)(in_EAX + 0x94) = 9;
        break;
      case 3:
        *(undefined4 *)(in_EAX + 0x94) = 0xb;
        break;
      default:
        goto switchD_000b5048_default;
      case 5:
        *(undefined4 *)(in_EAX + 0x94) = 0xe;
        break;
      case 6:
        *(undefined4 *)(in_EAX + 0x94) = 0x12;
        break;
      case 7:
        *(undefined4 *)(in_EAX + 0x94) = 0xf;
        break;
      case 0xb:
        *(undefined4 *)(in_EAX + 0x94) = 0x14;
        break;
      case 0xd:
        *(undefined4 *)(in_EAX + 0x94) = 0xd;
      }
    }
    else if (cVar1 == '\x05') {
      if (*(char *)(in_EAX + 0xd8) != '\x02') goto switchD_000b5048_default;
      *(undefined4 *)(in_EAX + 0x94) = 0x11;
    }
    else {
      if ((cVar1 != '\b') || (*(char *)(in_EAX + 0xd8) != '\x06')) goto switchD_000b5048_default;
      *(undefined4 *)(in_EAX + 0x94) = 0x17;
    }
    break;
  case 4:
    if ((((*(char *)(in_EAX + 0x98) == '\x01') && (*(char *)(in_EAX + 0xb8) == '\x02')) &&
        (*(char *)(in_EAX + 0xd8) == '\x02')) && (*(char *)(in_EAX + 0xf8) == '\x02')) {
      *(undefined4 *)(in_EAX + 0x94) = 0x10;
    }
  default:
switchD_000b5048_default:
  }
  iVar3 = *(int *)(in_EAX + 0x94);
  *(undefined2 *)(in_EAX + 2) = 1;
  if (((iVar3 == 0x12) || (iVar3 == 0x13)) || ((iVar3 == 0x17 || (iVar3 == 0x18)))) {
    *(undefined2 *)(in_EAX + 2) = 4;
  }
  uVar5 = 0;
  if (*(char *)(in_EAX + 0x79) != '\0') {
    do {
      iVar3 = (uVar5 & 0xff) * 0x20 + 0x98 + in_EAX;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
        iVar3 = *(int *)(iVar3 + 0x10);
        if (((iVar2 != 0) &&
            (((*(char *)(iVar2 + 8) != '\0' || (*(char *)(iVar2 + 6) != '\0')) ||
             (*(char *)(iVar2 + 7) != '\0')))) ||
           ((iVar3 != 0 &&
            (((*(char *)(iVar3 + 8) != '\0' || (*(char *)(iVar3 + 6) != '\0')) ||
             (*(char *)(iVar3 + 7) != '\0')))))) {
          *(undefined2 *)(in_EAX + 2) = 0;
          return;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)(uint)*(byte *)(in_EAX + 0x79));
  }
  if ((*(byte *)(in_EAX + 0x7a) & 1) != 0) {
    *(undefined2 *)(in_EAX + 2) = 0;
  }
  if (*(char *)(in_EAX + 0x74) == '\0') {
    fVar6 = (float10)FUN_000aa260();
    if (fVar6 < (float10)_DAT_0020df98) {
LAB_000b53b5:
      if (*(short *)(in_EAX + 2) != 1) {
        if (*(short *)(in_EAX + 2) != 4) {
          return;
        }
        *(undefined2 *)(in_EAX + 2) = 5;
        return;
      }
      goto LAB_000b53c9;
    }
    iVar3 = 0;
    if (*(char *)(in_EAX + 0x79) != '\0') {
      pbVar4 = (byte *)(in_EAX + 0x9a);
      do {
        if ((*pbVar4 & 0xc) != 0) goto LAB_000b53b5;
        iVar3 = iVar3 + 1;
        pbVar4 = pbVar4 + 0x20;
      } while (iVar3 < (int)(uint)*(byte *)(in_EAX + 0x79));
    }
    if (*(char *)(in_EAX + 0x74) == '\0') {
      return;
    }
  }
  if (*(short *)(in_EAX + 2) != 1) {
    if (*(short *)(in_EAX + 2) != 4) {
      return;
    }
    *(undefined2 *)(in_EAX + 2) = 6;
    return;
  }
LAB_000b53c9:
  *(undefined2 *)(in_EAX + 2) = 2;
  return;
}



/* Requested address: 000e0d80 */
/* Function: FUN_000e0d80 @ 000e0d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e0d80(float param_1,float param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  if ((*(uint *)(unaff_ESI + 4) >> 3 & 1) != 0) {
    FUN_000932d0(*(undefined4 *)(unaff_ESI + 0x14));
  }
  if ((*(uint *)(unaff_ESI + 4) >> 0x1c & 1) != 0) {
    puVar1 = *(uint **)(*(int *)(unaff_ESI + 0x24) + 0xc);
    *puVar1 = *puVar1 | 10;
  }
  if ((*(uint *)(unaff_ESI + 4) >> 3 & 1) == 0) {
    fVar4 = 0.0;
    fVar5 = 0.0;
  }
  else {
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 4) + 0x10);
    fVar4 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 8);
    fVar3 = (float10)FUN_00025250();
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 4) + 0x10);
    fVar4 = (float)(fVar3 * (float10)fVar4 * (float10)_DAT_0020df84);
    fVar5 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar2 + 0x10);
    fVar3 = (float10)FUN_00025250(fVar4,fVar5);
    fVar5 = (float)(fVar3 * (float10)fVar5 * (float10)_DAT_0020df84);
  }
  switch(unaff_EDI) {
  case 0:
    param_1 = fVar4 + param_1;
    param_2 = fVar5 + param_2;
    break;
  case 1:
    param_2 = fVar5 + param_2;
  default:
switchD_000e0e20_caseD_4:
    break;
  case 2:
    param_1 = param_1 - fVar4;
    param_2 = fVar5 + param_2;
    break;
  case 3:
    param_1 = fVar4 + param_1;
    break;
  case 5:
    param_1 = param_1 - fVar4;
    break;
  case 6:
    param_1 = fVar4 + param_1;
    param_2 = param_2 - fVar5;
    break;
  case 7:
    param_2 = param_2 - fVar5;
    goto switchD_000e0e20_caseD_4;
  case 8:
    param_1 = param_1 - fVar4;
    param_2 = param_2 - fVar5;
  }
  FUN_00025030(fVar4,fVar5,param_1,param_3,-param_2);
  return;
}



/* Requested address: 0010dac0 */
/* Function: FUN_0010dac0 @ 0010dac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010dac0(int *param_1,byte param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short *psVar7;
  float *pfVar8;
  ushort *puVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint *puVar13;
  int *piVar14;
  undefined1 *puVar15;
  float fVar16;
  bool bVar17;
  char cVar18;
  ushort uVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  uint local_164;
  char local_15d;
  float local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  piVar1 = param_1 + 10;
  if ((uint)param_1[0xb] <= (uint)(param_1[10] - param_1[0xc])) {
    return param_1[0x14];
  }
  *(int *)(DAT_002387d0 + 0x94) = param_1[0x15];
  iVar21 = *piVar1;
  *piVar1 = iVar21 + 2;
  *piVar1 = iVar21 + 6;
  *piVar1 = iVar21 + 10;
  FUN_0013576e(*(undefined4 *)(iVar21 + 6));
  local_15c = *(float *)(DAT_0022d4e4 + 0xc);
  local_158 = 0;
  if (_DAT_0020e018 <= local_15c) {
    local_15c = 0.05;
  }
  bVar17 = false;
  if ((uint)(*piVar1 - param_1[0xc]) < (uint)param_1[0xb]) {
    do {
      psVar7 = (short *)*piVar1;
      if (*psVar7 == 0x11) break;
      *piVar1 = (int)(psVar7 + 1);
      switch(*psVar7) {
      case 0x12:
        FUN_0010f4b0();
        FUN_0008edb0(DAT_0022ddcc,*(undefined4 *)(param_1[0x13] + 8));
        break;
      case 0x13:
        *piVar1 = *piVar1 + 4;
        thunk_FUN_00049c90();
        *piVar1 = *piVar1 + 4;
        thunk_FUN_00049c90();
        puVar15 = (undefined1 *)*piVar1;
        *piVar1 = (int)(puVar15 + 1);
        *(undefined1 *)(DAT_0022ddc8 + 0xbd9) = *puVar15;
        puVar15 = (undefined1 *)*piVar1;
        *piVar1 = (int)(puVar15 + 1);
        *(undefined1 *)(DAT_0022ddc8 + 0xbda) = *puVar15;
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        *(undefined4 *)(DAT_0022ddc8 + 0xbdc) = *puVar22;
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        *(undefined4 *)(DAT_0022ddc8 + 0xbe0) = *puVar22;
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        *(undefined4 *)(DAT_0022ddc8 + 0xbe4) = *puVar22;
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        *(undefined4 *)(DAT_0022ddc8 + 0xbe8) = *puVar22;
        break;
      case 0x14:
        pfVar8 = (float *)*piVar1;
        local_15c = *pfVar8;
        *piVar1 = (int)(pfVar8 + 1);
        *piVar1 = (int)(pfVar8 + 3);
        FUN_00062fe0(local_15c,pfVar8[1],pfVar8[2]);
        break;
      case 0x15:
        FUN_00080c90();
        break;
      case 0x16:
        FUN_0009cfc0(DAT_0022ddc8);
        break;
      case 0x17:
        FUN_0010f4b0();
        if ((param_2 & 1) != 0) {
LAB_0010dced:
          FUN_00081040(param_1[0x13],*(undefined4 *)(param_1[0x13] + 8));
        }
        break;
      case 0x18:
        FUN_0010f4b0();
        if ((param_2 & 1) != 0) {
          FUN_00085ea0();
          goto LAB_0010dced;
        }
        break;
      case 0x19:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        local_d4 = *puVar22;
        if ((param_2 & 1) != 0) {
          FUN_000853e0(DAT_0022ddc8);
          FUN_00081040(param_1[0x13],*(undefined4 *)(param_1[0x13] + 8));
          FUN_00080cf0(param_1[0x13],local_d4);
        }
        break;
      case 0x1a:
        *piVar1 = *piVar1 + 4;
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_000865c0(DAT_0022ddc8,param_1[0x13]);
        }
        break;
      case 0x1b:
        FUN_0010f4b0();
        FUN_00080d30();
        FUN_00081130(0x280,0x1e0,*(undefined4 *)(param_1[0x13] + 8));
        bVar17 = true;
        break;
      case 0x1c:
        FUN_0008ec40(DAT_0022ddcc,0);
        FUN_000853e0(DAT_0022ddc8);
        bVar17 = false;
        break;
      case 0x1d:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        FUN_00080d90(*(undefined4 *)(*(int *)(param_1[2] + (uint)*puVar9 * 4) + 0x14));
        break;
      case 0x1e:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        FUN_00080e50(*(undefined4 *)(*(int *)(param_1[2] + (uint)*puVar9 * 4) + 0x14));
        break;
      case 0x1f:
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_0010ff10(param_1);
          FUN_000e9660(DAT_002414c0);
          FUN_0008ec40(DAT_0022ddcc,0);
        }
        break;
      case 0x20:
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_0010ff10(param_1);
          FUN_000e9660(DAT_002414c0);
          FUN_00080a60(0);
        }
        break;
      case 0x21:
        if ((param_2 & 1) != 0) {
          FUN_00080980();
        }
        break;
      case 0x22:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        FUN_000e1580(*(undefined4 *)(param_1[2] + (uint)*puVar9 * 4),piVar1);
        break;
      case 0x23:
        *piVar1 = *piVar1 + 2;
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_0008ebe0();
        }
        break;
      case 0x24:
        *piVar1 = *piVar1 + 2;
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_000807a0();
        }
        break;
      case 0x25:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_158 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)puVar9 + 3;
        *(char *)(local_158 + 8) = (char)puVar9[1];
        break;
      case 0x26:
        if ((bVar17) || ((param_2 & 1) != 0)) {
          FUN_0008ebe0();
        }
        break;
      case 0x27:
        FUN_000479c0();
        FUN_0010f600();
        FUN_00024fe0();
        break;
      case 0x28:
        *piVar1 = *piVar1 + 0xc;
        FUN_00025030();
        break;
      case 0x29:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 3);
        local_58 = *puVar22;
        local_54 = puVar22[1];
        local_50 = puVar22[2];
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 3);
        local_4c = *puVar22;
        local_48 = puVar22[1];
        local_44 = puVar22[2];
        FUN_00024e50();
        break;
      case 0x2a:
        *piVar1 = *piVar1 + 2;
        FUN_000caa50();
        break;
      case 0x2b:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        *(undefined1 *)(*(int *)(*(int *)(param_1[2] + (uint)*puVar9 * 4) + 0x14) + 0x19) = 0;
        pbVar11 = (byte *)*piVar1;
        *piVar1 = (int)(pbVar11 + 1);
        bVar4 = *pbVar11;
        if (bVar4 != 0) {
          uVar23 = (uint)bVar4;
          do {
            *piVar1 = *piVar1 + 2;
            FUN_00094720();
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
        break;
      case 0x2f:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        FUN_000257c0(*puVar22);
        break;
      case 0x30:
        puVar15 = (undefined1 *)*piVar1;
        *piVar1 = (int)(puVar15 + 1);
        FUN_0010d040(*puVar15);
        break;
      case 0x32:
        *piVar1 = *piVar1 + 2;
        do {
          pcVar12 = (char *)*piVar1;
          *piVar1 = (int)(pcVar12 + 1);
        } while (*pcVar12 != '\0');
        break;
      case 0x33:
        iVar21 = *piVar1;
        pcVar12 = (char *)(iVar21 + 2);
        *piVar1 = (int)pcVar12;
        *piVar1 = iVar21 + 3;
        FUN_000e91b0(pcVar12,1,0,0,0,0);
        cVar18 = *pcVar12;
        while (cVar18 != '\0') {
          pcVar12 = (char *)*piVar1;
          *piVar1 = (int)(pcVar12 + 1);
          cVar18 = *pcVar12;
        }
        break;
      case 0x34:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        uVar23 = *(uint *)(puVar9 + 1);
        *piVar1 = (int)(puVar9 + 5);
        FUN_000dea30(*(uint *)(iVar21 + 4) & ~*(uint *)(puVar9 + 3) | uVar23);
        break;
      case 0x35:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 4;
        uVar6 = *(undefined2 *)(iVar21 + 2);
        *piVar1 = iVar21 + 6;
        FUN_00024dd0(uVar6);
        break;
      case 0x36:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        puVar13 = (uint *)*piVar1;
        *piVar1 = (int)(puVar13 + 1);
        uVar23 = *puVar13;
        *piVar1 = (int)(puVar13 + 2);
        FUN_000e47c0(~puVar13[1] & **(uint **)(iVar21 + 0x1c) | uVar23);
        break;
      case 0x37:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        if ((*(uint *)(iVar21 + 4) >> 7 & 1) != 0) {
          iVar10 = *(int *)(iVar21 + 0x1c);
          local_144 = *(undefined4 *)(iVar10 + 0x14);
          local_140 = *(undefined4 *)(iVar10 + 0x18);
          local_13c = *(undefined4 *)(iVar10 + 0x1c);
          *piVar1 = *piVar1 + 1;
          FUN_0010f500();
          iVar10 = *(int *)(iVar21 + 0x1c);
          *(undefined4 *)(iVar10 + 0x14) = local_144;
          *(undefined4 *)(iVar10 + 0x18) = local_140;
          *(undefined4 *)(iVar10 + 0x1c) = local_13c;
        }
        *(byte *)(iVar21 + 8) = *(byte *)(iVar21 + 8) | 2;
        FUN_000eea00(*(undefined4 *)(iVar21 + 0x20),local_15c,iVar21,1);
        break;
      case 0x38:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        FUN_0011dad0();
        break;
      case 0x39:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        pbVar11 = (byte *)*piVar1;
        *piVar1 = (int)(pbVar11 + 1);
        bVar4 = *pbVar11;
        *piVar1 = (int)(pbVar11 + 2);
        iVar21 = *(int *)(iVar21 + 0x20);
        *(byte *)(iVar21 + 0x34) = ~pbVar11[1] & *(byte *)(iVar21 + 0x34) | bVar4;
        break;
      case 0x3a:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        *(undefined4 *)(*(int *)(iVar21 + 0x20) + 4) = *(undefined4 *)(puVar9 + 1);
        break;
      case 0x3b:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        local_70 = CONCAT31(local_70._1_3_,*(undefined1 *)(iVar21 + 2));
        *piVar1 = iVar21 + 7;
        FUN_0011db40(local_70,*(undefined4 *)(iVar21 + 3));
        break;
      case 0x3c:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        *piVar1 = iVar21 + 7;
        local_84 = *(undefined4 *)(iVar21 + 3);
        *piVar1 = iVar21 + 0xb;
        local_10c = *(undefined4 *)(iVar21 + 7);
        *piVar1 = iVar21 + 0xc;
        local_b4 = CONCAT31(local_b4._1_3_,*(undefined1 *)(iVar21 + 0xb));
        *piVar1 = iVar21 + 0xd;
        local_114 = CONCAT31(local_114._1_3_,*(undefined1 *)(iVar21 + 0xc));
        *piVar1 = iVar21 + 0xe;
        FUN_0011db80(local_84,local_10c,local_b4,local_114,*(undefined1 *)(iVar21 + 0xd));
        break;
      case 0x3d:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        local_fc = CONCAT31(local_fc._1_3_,*(undefined1 *)(iVar21 + 2));
        *piVar1 = iVar21 + 4;
        local_ac = CONCAT31(local_ac._1_3_,*(undefined1 *)(iVar21 + 3));
        *piVar1 = iVar21 + 8;
        local_104 = *(undefined4 *)(iVar21 + 4);
        *piVar1 = iVar21 + 0xc;
        FUN_0011dc00(local_fc,local_ac,local_104,*(undefined4 *)(iVar21 + 8));
        break;
      case 0x3e:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        local_ec = CONCAT31(local_ec._1_3_,*(undefined1 *)(iVar21 + 2));
        *piVar1 = iVar21 + 4;
        *piVar1 = iVar21 + 8;
        local_a4 = *(undefined4 *)(iVar21 + 4);
        *piVar1 = iVar21 + 0xc;
        local_f4 = *(undefined4 *)(iVar21 + 8);
        *piVar1 = iVar21 + 0x10;
        local_78 = *(undefined4 *)(iVar21 + 0xc);
        *piVar1 = iVar21 + 0x11;
        FUN_0011dc40(local_ec,local_a4,local_f4,local_78,*(undefined1 *)(iVar21 + 0x10));
        break;
      case 0x3f:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        *piVar1 = iVar21 + 7;
        FUN_0011dcc0(*(undefined4 *)(iVar21 + 3));
        break;
      case 0x40:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        local_dc = CONCAT31(local_dc._1_3_,*(undefined1 *)(iVar21 + 2));
        *piVar1 = iVar21 + 4;
        local_9c = CONCAT31(local_9c._1_3_,*(undefined1 *)(iVar21 + 3));
        *piVar1 = iVar21 + 8;
        local_e4 = *(undefined4 *)(iVar21 + 4);
        *piVar1 = iVar21 + 0xc;
        FUN_0011dd40(local_dc,local_9c,local_e4,*(undefined4 *)(iVar21 + 8));
        break;
      case 0x41:
        iVar21 = *piVar1;
        puVar22 = (undefined4 *)(iVar21 + 2);
        *piVar1 = (int)puVar22;
        *piVar1 = iVar21 + 6;
        FUN_0011ddb0(*puVar22);
        break;
      case 0x42:
        iVar21 = *piVar1;
        puVar22 = (undefined4 *)(iVar21 + 2);
        *piVar1 = (int)puVar22;
        *piVar1 = iVar21 + 6;
        FUN_0011dde0(*puVar22);
        break;
      case 0x43:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        *(undefined4 *)(*(int *)(iVar21 + 0x20) + 100) = *(undefined4 *)(puVar9 + 1);
        break;
      case 0x44:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(*(int *)(param_1[2] + (uint)*puVar9 * 4) + 0x20);
        *(undefined1 *)(iVar21 + 0x38) = *(undefined1 *)(iVar21 + 0x36);
        *(undefined1 *)(iVar21 + 0x36) = 0;
        break;
      case 0x45:
        *piVar1 = *piVar1 + 2;
        FUN_0009e420(local_15c);
        break;
      case 0x46:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        local_164 = *(uint *)(puVar9 + 1);
        pcVar12 = (char *)*piVar1;
        *piVar1 = (int)(pcVar12 + 1);
        local_15d = *pcVar12;
        iVar21 = *(int *)(*(int *)(iVar21 + 0x24) + 0xc);
        if (local_15d != '\0') {
          uVar24 = *(undefined4 *)(DAT_0022d4e4 + 0x18);
          *(undefined4 *)(iVar21 + 0x14) = *(undefined4 *)(DAT_0022d4e4 + 0x1c);
          *(undefined4 *)(iVar21 + 0x10) = uVar24;
          FUN_0009d600();
          FUN_0009ec00();
        }
        FUN_0009d600();
        break;
      case 0x47:
        *piVar1 = *piVar1 + 2;
        *piVar1 = *piVar1 + 4;
        FUN_0009ec00();
        break;
      case 0x48:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        uVar23 = *(uint *)(puVar9 + 1);
        puVar20 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar20 + 3);
        puVar22 = (undefined4 *)
                  ((uVar23 & 0xff) * 0x38 + 0x28 + *(int *)(*(int *)(iVar21 + 0x24) + 0xc));
        goto LAB_0010ea54;
      case 0x49:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        puVar13 = (uint *)*piVar1;
        *piVar1 = (int)(puVar13 + 1);
        uVar23 = *puVar13;
        puVar20 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar20 + 3);
        puVar22 = (undefined4 *)
                  ((uVar23 & 0xff) * 0x38 + 0x34 + *(int *)(*(int *)(iVar21 + 0x24) + 0xc));
LAB_0010ea54:
        *puVar22 = *puVar20;
        puVar22[1] = puVar20[1];
        puVar22[2] = puVar20[2];
        break;
      case 0x4a:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        *piVar1 = (int)(puVar9 + 3);
        uVar23 = *(uint *)(puVar9 + 1);
        *piVar1 = (int)(puVar9 + 5);
        *(undefined4 *)
         (*(int *)((uVar23 & 0xff) * 0x38 + 0x20 + *(int *)(*(int *)(iVar21 + 0x24) + 0xc)) + 0x4c)
             = *(undefined4 *)(puVar9 + 3);
        break;
      case 0x4b:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        puVar13 = (uint *)*piVar1;
        *piVar1 = (int)(puVar13 + 1);
        uVar23 = *puVar13;
        *piVar1 = (int)(puVar13 + 2);
        *(uint *)(*(int *)((uVar23 & 0xff) * 0x38 + 0x20 + *(int *)(*(int *)(iVar21 + 0x24) + 0xc))
                 + 0x54) = puVar13[1];
        break;
      case 0x4c:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        puVar13 = (uint *)*piVar1;
        *piVar1 = (int)(puVar13 + 1);
        uVar23 = *puVar13;
        *piVar1 = (int)(puVar13 + 2);
        *(uint *)(*(int *)((uVar23 & 0xff) * 0x38 + 0x20 + *(int *)(*(int *)(iVar21 + 0x24) + 0xc))
                 + 0x50) = puVar13[1];
        break;
      case 0x4e:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        uVar24 = *(undefined4 *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_00024df0(1);
        puVar2 = (undefined2 *)*piVar1;
        *piVar1 = (int)(puVar2 + 1);
        uVar6 = *puVar2;
        *piVar1 = (int)puVar2 + 3;
        local_c4 = CONCAT31(local_c4._1_3_,*(undefined1 *)(puVar2 + 1));
        *piVar1 = (int)puVar2 + 7;
        local_8c = *(undefined4 *)((int)puVar2 + 3);
        *piVar1 = (int)puVar2 + 0xb;
        local_120 = *(undefined4 *)((int)puVar2 + 7);
        *piVar1 = (int)puVar2 + 0xf;
        local_128 = *(undefined4 *)((int)puVar2 + 0xb);
        *piVar1 = (int)puVar2 + 0x13;
        local_110 = *(undefined4 *)((int)puVar2 + 0xf);
        *piVar1 = (int)puVar2 + 0x17;
        local_118 = *(undefined4 *)((int)puVar2 + 0x13);
        if ((param_2 & 2) != 0) {
          uVar19 = FUN_00101910(DAT_002414d8,CONCAT22((short)((uint)puVar2 >> 0x10),uVar6),uVar24,
                                local_c4,0);
          FUN_00044260(local_8c,0xbf800000);
          FUN_000442e0(local_120,local_128);
          FUN_000441f0(local_110,local_118);
          if (uVar19 < 0xff) {
            iVar21 = (uint)uVar19 * 0x68 + DAT_002414d8;
            if ((char)*(byte *)(iVar21 + 0x58) < '\0') {
              *(undefined1 *)(iVar21 + 0x59) = 1;
              *(byte *)(iVar21 + 0x58) = *(byte *)(iVar21 + 0x58) | 0x20;
            }
          }
        }
        break;
      case 0x55:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 0x40;
        *piVar1 = iVar21 + 0x4c;
        if ((param_2 & 2) != 0) {
          FUN_0010cb80(iVar21,iVar21 + 0x30);
        }
        break;
      case 0x56:
        *piVar1 = *piVar1 + 2;
        FUN_00024df0(1);
        puVar15 = (undefined1 *)*piVar1;
        *piVar1 = (int)(puVar15 + 1);
        local_b8 = CONCAT31(local_b8._1_3_,*puVar15);
        *piVar1 = (int)(puVar15 + 3);
        uVar23 = (uint)*(ushort *)(puVar15 + 1);
        *piVar1 = (int)(puVar15 + 7);
        local_d8 = *(undefined4 *)(puVar15 + 3);
        *piVar1 = (int)(puVar15 + 0xb);
        local_c0 = *(undefined4 *)(puVar15 + 7);
        *piVar1 = (int)(puVar15 + 0xf);
        local_c8 = *(undefined4 *)(puVar15 + 0xb);
        *piVar1 = (int)(puVar15 + 0x10);
        local_d0 = CONCAT31(local_d0._1_3_,puVar15[0xf]);
        if ((param_2 & 2) != 0) {
          FUN_00103ff0(local_d8,0);
          uVar28 = 0x3f800000;
          uVar24 = local_b8;
          uVar25 = local_c0;
          uVar26 = local_c8;
          uVar27 = local_d0;
          FUN_00043950(local_b8,uVar23,local_c0,local_c8,local_d0,0x3f800000);
          FUN_001045b0(uVar24,uVar23,uVar25,uVar26,uVar27,uVar28);
        }
        break;
      case 0x57:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        if ((param_2 & 2) != 0) {
          FUN_000443b0(*puVar22);
        }
        break;
      case 0x58:
        *piVar1 = *piVar1 + 2;
        FUN_00024df0(1);
        puVar2 = (undefined2 *)*piVar1;
        *piVar1 = (int)(puVar2 + 1);
        uVar6 = *puVar2;
        *piVar1 = (int)(puVar2 + 2);
        local_164 = CONCAT22(local_164._2_2_,uVar6);
        uVar6 = puVar2[1];
        *piVar1 = (int)(puVar2 + 8);
        *piVar1 = (int)(puVar2 + 10);
        local_b0 = CONCAT22(local_b0._2_2_,uVar6);
        local_a8 = *(undefined4 *)(puVar2 + 8);
        *piVar1 = (int)(puVar2 + 0xc);
        local_a0 = *(undefined4 *)(puVar2 + 10);
        *piVar1 = (int)(puVar2 + 0xe);
        local_148 = *(float *)(puVar2 + 0xc);
        *piVar1 = (int)(puVar2 + 0x10);
        local_98 = *(undefined4 *)(puVar2 + 0xe);
        *piVar1 = (int)(puVar2 + 0x12);
        local_90 = *(undefined4 *)(puVar2 + 0x10);
        if ((param_2 & 2) != 0) {
          FUN_00043920();
          FUN_000437f0();
          uVar19 = FUN_00043870(local_b0,0);
          FUN_000436c0(local_a8,0);
          if (_DAT_0020df5c < local_148) {
            FUN_000436c0(local_a0,local_148);
          }
          FUN_00043740(local_98);
          FUN_00043770(local_90);
          iVar21 = *(int *)(DAT_002414d4 + 0x10 + (uint)uVar19 * 8);
          *(undefined4 *)(iVar21 + 0x18) = *(undefined4 *)(puVar2 + 2);
          *(undefined4 *)(iVar21 + 0x1c) = *(undefined4 *)(puVar2 + 4);
          *(undefined4 *)(iVar21 + 0x20) = *(undefined4 *)(puVar2 + 6);
          FUN_00043690();
          if ((ushort)local_164 < 0x10) {
            *(ushort *)((int)param_1 + (local_164 & 0xffff) * 2 + 0x100) = uVar19;
          }
        }
        break;
      case 0x59:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 3;
        if ((param_2 & 2) != 0) {
          FUN_0010fc40();
          FUN_00043690();
        }
        break;
      case 0x5a:
        *piVar1 = *piVar1 + 2;
        iVar21 = *piVar1;
        puVar22 = (undefined4 *)(iVar21 + 1);
        *piVar1 = (int)puVar22;
        *piVar1 = iVar21 + 5;
        local_7c = *puVar22;
        FUN_0002a660();
        FUN_000ec630(local_7c);
        *DAT_0023882c = 0;
        break;
      case 0x5b:
        cVar18 = FUN_001100f0(param_1 + 2);
        if (cVar18 == '\0') {
          return *param_1;
        }
        break;
      case 0x5c:
        FUN_000bf7f0();
        break;
      case 0x5d:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        local_60 = *puVar22;
        *piVar1 = (int)(puVar22 + 2);
        local_5c = puVar22[1];
        *piVar1 = (int)puVar22 + 9;
        uVar3 = *(undefined1 *)(puVar22 + 2);
        *piVar1 = (int)puVar22 + 10;
        local_64 = CONCAT31(local_64._1_3_,uVar3);
        uVar3 = *(undefined1 *)((int)puVar22 + 9);
        *piVar1 = (int)puVar22 + 0xe;
        uVar24 = *(undefined4 *)((int)puVar22 + 10);
        local_11c = CONCAT31(local_11c._1_3_,uVar3);
        *piVar1 = (int)puVar22 + 0x12;
        local_bc = *(undefined4 *)((int)puVar22 + 0xe);
        *piVar1 = (int)puVar22 + 0x16;
        *piVar1 = (int)puVar22 + 0x1a;
        local_124 = *(undefined4 *)((int)puVar22 + 0x16);
        *piVar1 = (int)puVar22 + 0x1e;
        local_68 = *(undefined4 *)((int)puVar22 + 0x1a);
        *piVar1 = (int)puVar22 + 0x22;
        fVar16 = *(float *)((int)puVar22 + 0x1e) - _DAT_00224bc0;
        *piVar1 = (int)puVar22 + 0x26;
        *piVar1 = (int)puVar22 + 0x2a;
        uVar25 = *(undefined4 *)((int)puVar22 + 0x26);
        *piVar1 = (int)(puVar22 + 0xb);
        uVar6 = *(undefined2 *)((int)puVar22 + 0x2a);
        local_164 = CONCAT22(local_164._2_2_,uVar6);
        *piVar1 = (int)puVar22 + 0x2e;
        uVar5 = *(undefined2 *)(puVar22 + 0xb);
        *piVar1 = (int)puVar22 + 0x32;
        *piVar1 = (int)puVar22 + 0x36;
        *piVar1 = (int)puVar22 + 0x3a;
        *piVar1 = (int)puVar22 + 0x3e;
        *piVar1 = (int)puVar22 + 0x42;
        FUN_000e94a0(uVar24,local_11c,local_bc,DAT_00224bc4,local_124,local_68,fVar16,local_64,
                     &local_60,uVar25,uVar6,uVar5);
        break;
      case 0x5e:
        *piVar1 = *piVar1 + 4;
        FUN_000e9520();
        break;
      case 0x5f:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 2;
        *piVar1 = iVar21 + 4;
        *piVar1 = iVar21 + 8;
        local_88 = *(undefined4 *)(iVar21 + 4);
        *piVar1 = iVar21 + 0xc;
        local_80 = *(undefined4 *)(iVar21 + 8);
        *piVar1 = iVar21 + 0x10;
        local_14c = *(float *)(iVar21 + 0xc);
        if ((param_2 & 2) != 0) {
          FUN_0010fc40();
          FUN_000436c0(local_88,0);
          if (_DAT_0020df5c < local_14c) {
            FUN_000436c0(local_80,local_14c);
          }
        }
        break;
      case 0x60:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        uVar24 = *(undefined4 *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_00024df0(1);
        iVar21 = *piVar1;
        puVar2 = (undefined2 *)(iVar21 + 2);
        *piVar1 = (int)puVar2;
        *piVar1 = iVar21 + 4;
        uVar6 = *puVar2;
        *piVar1 = iVar21 + 5;
        local_108 = CONCAT31(local_108._1_3_,*(undefined1 *)(iVar21 + 4));
        *piVar1 = iVar21 + 9;
        local_150 = *(float *)(iVar21 + 5);
        *piVar1 = iVar21 + 0xd;
        local_154 = *(float *)(iVar21 + 9);
        *piVar1 = iVar21 + 0x11;
        local_100 = *(undefined4 *)(iVar21 + 0xd);
        *piVar1 = iVar21 + 0x15;
        local_f0 = *(undefined4 *)(iVar21 + 0x11);
        *piVar1 = iVar21 + 0x19;
        local_f8 = *(undefined4 *)(iVar21 + 0x15);
        *piVar1 = iVar21 + 0x1d;
        local_e0 = *(undefined4 *)(iVar21 + 0x19);
        *piVar1 = iVar21 + 0x21;
        local_e8 = *(undefined4 *)(iVar21 + 0x1d);
        *piVar1 = iVar21 + 0x22;
        local_15d = *(char *)(iVar21 + 0x21);
        if ((param_2 & 2) != 0) {
          FUN_00101910(DAT_002414d8,CONCAT22((short)((uint)puVar2 >> 0x10),uVar6),uVar24,local_108,0
                      );
          FUN_0010fcf0();
          if ((((_DAT_0020df5c < local_150) && (local_150 < _DAT_0020df98)) &&
              (_DAT_0020df5c < local_154)) && (local_154 < _DAT_0020df98)) {
            FUN_00044260(local_150,0);
            FUN_00044260(local_154,local_100);
          }
          FUN_000442e0(local_f0,local_f8);
          FUN_000441f0(local_e0,local_e8);
          FUN_00044000();
        }
        break;
      case 0x61:
        iVar21 = *piVar1;
        puVar22 = (undefined4 *)(iVar21 + 2);
        *piVar1 = (int)puVar22;
        *piVar1 = iVar21 + 6;
        uVar24 = *puVar22;
        FUN_0010fca0(param_1);
        FUN_00044130(uVar24);
        break;
      case 0x62:
        piVar14 = (int *)*piVar1;
        *piVar1 = (int)(piVar14 + 1);
        iVar21 = *piVar14;
        *piVar1 = (int)piVar14 + 5;
        *(char *)(DAT_0022ddc8 + 0x2ce + iVar21 * 0x24) = (char)piVar14[1];
        break;
      case 99:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 4;
        *piVar1 = iVar21 + 8;
        uVar24 = *(undefined4 *)(iVar21 + 4);
        *piVar1 = iVar21 + 0xc;
        FUN_000818c0(uVar24,*(undefined4 *)(iVar21 + 8));
        break;
      case 100:
        puVar22 = (undefined4 *)*piVar1;
        *piVar1 = (int)(puVar22 + 1);
        local_6c = *puVar22;
        *piVar1 = (int)(puVar22 + 2);
        local_cc = puVar22[1];
        *piVar1 = (int)(puVar22 + 3);
        local_94 = puVar22[2];
        *piVar1 = (int)(puVar22 + 4);
        local_12c = puVar22[3];
        *piVar1 = (int)(puVar22 + 5);
        local_74 = puVar22[4];
        *piVar1 = (int)(puVar22 + 6);
        FUN_00081920(local_6c,local_cc,local_94,local_12c,local_74);
        break;
      case 0x65:
        iVar21 = *piVar1;
        *piVar1 = iVar21 + 4;
        *piVar1 = iVar21 + 5;
        FUN_000818f0();
        break;
      case 0x66:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_00111080(&local_164);
        break;
      case 0x67:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_001110e0();
        break;
      case 0x68:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_00111080(&local_164);
        break;
      case 0x69:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_001110e0();
        break;
      case 0x6a:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_00111080(&local_164);
        break;
      case 0x6b:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        local_164 = *(uint *)(param_1[2] + (uint)*puVar9 * 4);
        FUN_001110e0();
        break;
      case 0x6c:
        FUN_00110050(local_15c);
        break;
      case 0x6d:
        puVar9 = (ushort *)*piVar1;
        *piVar1 = (int)(puVar9 + 1);
        iVar21 = *(int *)(param_1[2] + (uint)*puVar9 * 4);
        iVar10 = *(int *)(iVar21 + 0x1c);
        local_138 = *(undefined4 *)(iVar10 + 0x14);
        local_134 = *(undefined4 *)(iVar10 + 0x18);
        local_130 = *(undefined4 *)(iVar10 + 0x1c);
        *piVar1 = *piVar1 + 1;
        FUN_0010f500();
        iVar21 = *(int *)(iVar21 + 0x1c);
        *(undefined4 *)(iVar21 + 0x14) = local_138;
        *(undefined4 *)(iVar21 + 0x18) = local_134;
        *(undefined4 *)(iVar21 + 0x1c) = local_130;
      }
    } while ((uint)(*piVar1 - param_1[0xc]) < (uint)param_1[0xb]);
  }
  iVar21 = param_1[0x14];
  param_1[0x14] = iVar21 + 1;
  param_1[0x15] = (int)(local_15c + (float)param_1[0x15]);
  return iVar21;
}



/* Requested address: 0012bff8 */
/* Function: FUN_0012bff8 @ 0012bff8 */

void FUN_0012bff8(void)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_FS_OFFSET;
  
  uVar1 = *(ushort *)(XboxKrnlVersion_exref + 4);
  bVar2 = ~(byte)(*(uint *)XboxHardwareInfo_exref >> 1) & 1;
  if (uVar1 == 0xf68) {
    piVar3 = (int *)((-(uint)(bVar2 != 0) & 0xffff1471) + 0x80039749);
  }
  else if (uVar1 == 0xfc2) {
    piVar3 = (int *)(-(uint)(bVar2 != 0) & 0x8002ab88);
  }
  else if (uVar1 == 0xfc7) {
    piVar3 = (int *)((-(uint)(bVar2 != 0) & 0xffff12cb) + 0x800398cd);
  }
  else {
    if ((uVar1 < 0x12d1) || (0x12d2 < uVar1)) goto LAB_0012c0a7;
    piVar3 = (int *)((-(uint)(bVar2 != 0) & 0xffff1611) + 0x8003838f);
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0x20c5048d)) {
    uVar4 = MmQueryAddressProtect(piVar3);
    MmSetAddressProtect(piVar3,4,4);
    *piVar3 = 0x28c5048d;
    MmSetAddressProtect(piVar3,4,uVar4);
  }
LAB_0012c0a7:
  if (*(int *)(*(int *)(unaff_FS_OFFSET + 0x20) + 0x250) == 0) {
    FUN_0012bf94();
    return;
  }
  return;
}



/* Requested address: 001c4010 */
/* Function: XDK_D3DDevice_EndPushBuffer @ 001c4010 */

undefined4 XDK_D3DDevice_EndPushBuffer(void)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_4 [4];
  
  piVar1 = D3D8::D3D_g_pDevice;
  D3D8LTCG::CDevice_SetStateVB_8(D3D8::D3D_g_pDevice,0);
  func_0x001c40b0(auStack_4);
  *(int *)(piVar1[0x1d9] + 0xc) = (*piVar1 - *(int *)(piVar1[0x1d9] + 4)) + 4 + piVar1[0x1da];
  *piVar1 = piVar1[0x1dc];
  piVar1[1] = piVar1[0x1db];
  piVar1[2] = piVar1[2] & 0xffffff7b;
  uVar2 = *(uint *)piVar1[0x1d9] - 0x80000;
  *(uint *)piVar1[0x1d9] = uVar2;
  if ((uVar2 & 0x78ffff) == 0) {
    D3D8LTCG::D3D_DestroyResource__LTCG();
  }
  if (piVar1[0x1da] != 0) {
    return 0x88760829;
  }
  DAT_001d8620 = DAT_001d8620 | 0xff7f7f;
  return 0;
}



/* Requested address: 001c9310 */
/* Function: D3DDevice_Swap_0 @ 001c9310 */

undefined4 D3D8LTCG::D3DDevice_Swap_0(void)

{
  int iVar1;
  uint in_EAX;
  
  iVar1 = D3D8::D3D_g_pDevice;
  if ((*(int *)(D3D8::D3D_g_pDevice + 0x8d4) != 0) || (*(int *)(D3D8::D3D_g_pDevice + 0x8d8) != 0))
  {
    FUN_001c9b10();
  }
  if (in_EAX == 0) {
    in_EAX = 5;
  }
  if ((*(uint *)(iVar1 + 8) & 0x4000) == 0) {
    if ((in_EAX & 4) == 0) goto LAB_001c93be;
    D3D_SetFence(0);
    if (*(int *)(iVar1 + 0x1974 + (*(int *)(iVar1 + 0x2478) - 1U & 1) * 4) != 0) {
      D3D_BlockOnTime_4(1);
    }
    *(int *)(iVar1 + 0x2478) = *(int *)(iVar1 + 0x2478) + 1;
    FUN_001c9000();
  }
  else {
    if ((in_EAX & 3) != 0) {
      D3D_SetFence(0);
      if (*(int *)(iVar1 + 0x1974 + (*(int *)(iVar1 + 0x2478) - 1U & 1) * 4) != 0) {
        D3D_BlockOnTime_4(1);
      }
      *(int *)(iVar1 + 0x2478) = *(int *)(iVar1 + 0x2478) + 1;
    }
    FUN_001c8e50(in_EAX);
    if ((in_EAX & 4) == 0) goto LAB_001c93be;
  }
  FUN_001c92d0();
LAB_001c93be:
  if (((in_EAX & 4) != 0) &&
     ((DAT_001d8620 = DAT_001d8620 | 0xff1000, *(int *)(iVar1 + 0x8d4) != 0 ||
      (*(int *)(iVar1 + 0x8d8) != 0)))) {
    FUN_001c9bc0();
  }
  return *(undefined4 *)(iVar1 + 0x2478);
}



/* Requested address: 00133134 */
/* Function: FUN_00133134 @ 00133134 */

undefined8 FUN_00133134(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  uVar2 = GlobalDescriptorTableRegister();
  param_2._0_2_ = (undefined2)((uint)uVar2 >> 0x10);
  LOCK();
  puVar1 = (undefined4 *)(CONCAT22(param_2._2_2_,(undefined2)param_2) + 8);
  uVar2 = *puVar1;
  *puVar1 = param_1;
  UNLOCK();
  LOCK();
  puVar1 = (undefined4 *)(CONCAT22(param_2._2_2_,(undefined2)param_2) + 0xc);
  uVar3 = *puVar1;
  *puVar1 = uVar4;
  UNLOCK();
  return CONCAT44(uVar3,uVar2);
}



/* Requested address: 0001b410 */
/* Function: FUN_0001b410 @ 0001b410 */

undefined2 * FUN_0001b410(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined2 *puVar14;
  
  iVar1 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar1 = *(int *)(iVar1 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar1 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar1 + 0x24) = 0;
  }
  puVar6 = (undefined2 *)FUN_00057f60(0x168);
  *(undefined4 *)(puVar6 + 0x10) = 0;
  *puVar6 = 0;
  iVar10 = DAT_0022d4c0;
  piVar13 = (int *)(DAT_0022d4c0 + 0x281c);
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar2 = *(int **)(iVar1 + 0x28);
  iVar9 = *piVar2;
  *(int **)(iVar1 + 0x28) = piVar2 + 1;
  iVar1 = *(int *)(iVar10 + 0xc + *piVar13 * 0x18);
  puVar3 = *(undefined4 **)(iVar1 + 0x28);
  uVar8 = *puVar3;
  *(undefined4 **)(iVar1 + 0x28) = puVar3 + 1;
  iVar10 = DAT_0022d4c0;
  piVar13 = (int *)(DAT_0022d4c0 + 0x281c);
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *piVar13 * 0x18);
  puVar4 = *(uint **)(iVar1 + 0x28);
  uVar12 = *puVar4;
  *(uint **)(iVar1 + 0x28) = puVar4 + 1;
  iVar1 = *(int *)(iVar10 + 0xc + *piVar13 * 0x18);
  puVar4 = *(uint **)(iVar1 + 0x28);
  uVar5 = *puVar4;
  *(uint **)(iVar1 + 0x28) = puVar4 + 1;
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar13 = *(int **)(iVar1 + 0x28);
  iVar10 = *piVar13;
  *(int **)(iVar1 + 0x28) = piVar13 + 1;
  *(undefined4 *)(puVar6 + 2) = 0;
  if (iVar9 != 0) {
    if (iVar9 != 0) {
      uVar7 = FUN_00057f60(iVar9);
      *(undefined4 *)(puVar6 + 10) = uVar7;
    }
    *(int *)(puVar6 + 2) = iVar9;
  }
  *(undefined4 *)(puVar6 + 4) = uVar8;
  *(char *)(puVar6 + 1) = (char)uVar12;
  *(char *)((int)puVar6 + 3) = (char)uVar5;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *(undefined4 *)(puVar6 + 0xe) = 0;
  puVar6[0x13] = (short)iVar10;
  puVar6[0x12] = 0;
  if (uVar12 == 0) {
    *(undefined4 *)(puVar6 + 6) = 0;
  }
  else {
    uVar8 = FUN_00057f60(uVar12 << 2);
    *(undefined4 *)(puVar6 + 6) = uVar8;
  }
  uVar8 = 0;
  if (uVar5 != 0) {
    uVar8 = FUN_00057f60(uVar5 * 4);
  }
  *(undefined4 *)(puVar6 + 8) = uVar8;
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar3 = *(undefined4 **)(iVar1 + 0x2c);
  uVar8 = *puVar3;
  *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
  iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar3 = *(undefined4 **)(iVar1 + 0x2c);
  uVar7 = *puVar3;
  *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
  FUN_000112c0(uVar8,puVar6,puVar6 + 0xc);
  FUN_000112c0(uVar7,puVar6,puVar6 + 0xe);
  uVar11 = 0;
  if (uVar12 != 0) {
    do {
      iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar3 = *(undefined4 **)(iVar1 + 0x2c);
      uVar8 = *puVar3;
      *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
      FUN_000112c0(uVar8,puVar6,*(int *)(puVar6 + 6) + uVar11 * 4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  uVar12 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar3 = *(undefined4 **)(iVar1 + 0x2c);
      uVar8 = *puVar3;
      *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
      FUN_000112c0(uVar8,puVar6,*(int *)(puVar6 + 8) + uVar12 * 4);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar5);
  }
  iVar1 = DAT_0022d4c8;
  if (iVar10 != 0) {
    piVar13 = (int *)(DAT_0022d4c8 + 0x4004);
    if (*(int *)(DAT_0022d4c8 + 0x4004) == 0) {
      iVar9 = FUN_00057f60(0x18);
      *piVar13 = iVar9;
    }
    puVar3 = (undefined4 *)*piVar13;
    *(int *)(iVar1 + 0x4000) = iVar10;
    *puVar3 = FUN_0001b740;
    *(int *)(*piVar13 + 4) = iVar10;
    *(undefined2 **)(*piVar13 + 8) = puVar6;
    *(undefined4 *)(*piVar13 + 0xc) = 0;
    *(undefined4 *)(*piVar13 + 0x10) = 0;
    *(undefined4 *)(*piVar13 + 0x14) = 0;
    if (iVar10 != 0) {
      puVar14 = puVar6 + 0x14;
      do {
        iVar1 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        puVar3 = *(undefined4 **)(iVar1 + 0x2c);
        uVar8 = *puVar3;
        *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
        FUN_000112c0(uVar8,0,puVar14);
        puVar14 = puVar14 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return puVar6;
}



/* Requested address: 0001caf0 */
/* Function: FUN_0001caf0 @ 0001caf0 */

int * FUN_0001caf0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  iVar6 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar6 = *(int *)(iVar6 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar6 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar6 + 0x24) = 0;
  }
  iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar10 = *(int **)(iVar6 + 0x28);
  *(int **)(iVar6 + 0x28) = piVar10 + 1;
  iVar6 = *piVar10;
  piVar3 = (int *)FUN_00057f60(iVar6 * 0x14 + 8);
  *piVar3 = iVar6;
  piVar3[1] = 0;
  piVar10 = piVar3 + 2;
  if (iVar6 != 0) {
    piVar4 = piVar3 + 3;
    iVar7 = iVar6;
    do {
      *piVar4 = 0;
      piVar4 = piVar4 + 5;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar4 = *(int **)(iVar7 + 0x28);
      *(int **)(iVar7 + 0x28) = piVar4 + 1;
      *piVar10 = *piVar4;
      iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar4 = *(int **)(iVar7 + 0x28);
      *(int **)(iVar7 + 0x28) = piVar4 + 1;
      piVar10[1] = *piVar4;
      iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar4 = *(int **)(iVar7 + 0x28);
      *(int **)(iVar7 + 0x28) = piVar4 + 1;
      piVar10[2] = *piVar4;
      iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar1 = *(uint **)(iVar7 + 0x28);
      *(uint **)(iVar7 + 0x28) = puVar1 + 1;
      uVar2 = *puVar1;
      *(short *)(piVar10 + 3) = (short)uVar2;
      if ((uVar2 & 1) != 0) {
        if ((uint)piVar10[1] < 5) {
          if ((char)uVar2 < '\0') {
            iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
            piVar4 = *(int **)(iVar7 + 0x2c);
            iVar9 = *piVar4;
            *(int **)(iVar7 + 0x2c) = piVar4 + 1;
            if ((*(byte *)((int)piVar10 + 0xd) & 1) != 0) {
              iVar9 = *(int *)(DAT_002414bc + 0x140);
            }
            if (iVar9 == -1) {
              piVar10[4] = 0;
            }
            else {
              FUN_000112c0(iVar9,0,piVar10 + 4);
            }
          }
          else {
            iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
            piVar4 = *(int **)(iVar7 + 0x28);
            *(int **)(iVar7 + 0x28) = piVar4 + 1;
            piVar10[4] = *piVar4;
          }
        }
        else {
          puVar5 = (undefined4 *)FUN_00057f60(piVar10[1]);
          uVar2 = piVar10[1];
          piVar10[4] = (int)puVar5;
          iVar7 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar11 = *(undefined4 **)(iVar7 + 0x28);
          for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar5 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar8 = uVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          *(uint *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + uVar2;
        }
      }
      piVar10 = piVar10 + 5;
    }
  }
  return piVar3;
}



/* Requested address: 00121e40 */
/* Function: FUN_00121e40 @ 00121e40 */

int FUN_00121e40(uint param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar8 = *(int *)(iVar8 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar8 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar8 + 0x24) = 0;
  }
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar3 = *(byte **)(iVar8 + 0x28);
  bVar1 = *pbVar3;
  *(byte **)(iVar8 + 0x28) = pbVar3 + 1;
  iVar8 = FUN_00057f60(0xc);
  FUN_000e9c30();
  *(byte *)(iVar8 + 2) = bVar1;
  if (bVar1 != 0) {
    iVar10 = 0;
    uVar9 = (uint)bVar1;
    do {
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar5 = *(undefined4 **)(iVar4 + 0x2c);
      uVar6 = *puVar5;
      *(undefined4 **)(iVar4 + 0x2c) = puVar5 + 1;
      FUN_000112c0(uVar6,0,*(int *)(iVar8 + 8) + iVar10);
      iVar10 = iVar10 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pcVar7 = *(char **)(iVar10 + 0x28);
  cVar2 = *pcVar7;
  *(char **)(iVar10 + 0x28) = pcVar7 + 1;
  if (cVar2 != '\0') {
    *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) | 1;
  }
  return iVar8;
}



/* Requested address: 00121760 */
/* Function: FUN_00121760 @ 00121760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_00121760(uint param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  float fVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  undefined2 *puVar18;
  
  iVar3 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar3 = *(int *)(iVar3 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar3 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar3 + 0x24) = 0;
  }
  puVar18 = (undefined2 *)FUN_00057f60(0x40);
  puVar18[1] = 0;
  *puVar18 = 0;
  *(undefined1 *)(puVar18 + 2) = 0;
  *(undefined1 *)((int)puVar18 + 5) = 0;
  *(undefined1 *)(puVar18 + 3) = 0xff;
  iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar4 = *(ushort **)(iVar3 + 0x28);
  uVar2 = *puVar4;
  *(ushort **)(iVar3 + 0x28) = puVar4 + 1;
  puVar18[1] = puVar18[1] | uVar2;
  if (((uVar2 & 1) != 0) && ((puVar18[1] & 0xff00) == 0x1000)) {
    *(undefined4 *)(puVar18 + 8) = 0;
    *(undefined4 *)(puVar18 + 6) = 0;
    *(undefined4 *)(puVar18 + 4) = 0;
    *(undefined4 *)(puVar18 + 0xe) = 0;
    *(undefined4 *)(puVar18 + 0xc) = 0;
    *(undefined4 *)(puVar18 + 10) = 0;
    *(undefined4 *)(puVar18 + 0x16) = 0;
    *(undefined4 *)(puVar18 + 0x14) = 0;
    *(undefined4 *)(puVar18 + 0x12) = 0;
    *(undefined4 *)(puVar18 + 0x1c) = 0;
    *(undefined4 *)(puVar18 + 0x1a) = 0;
    *(undefined4 *)(puVar18 + 0x18) = 0;
  }
  if ((*(byte *)((int)puVar18 + 3) & 1) != 0) {
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar6 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar7 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar8 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar9 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    *(undefined4 *)(puVar18 + 4) = uVar6;
    *(undefined4 *)(puVar18 + 10) = uVar9;
    *(undefined4 *)(puVar18 + 6) = uVar7;
    *(undefined4 *)(puVar18 + 8) = uVar8;
    *(undefined4 *)(puVar18 + 0x18) = uVar9;
    *(undefined4 *)(puVar18 + 0x12) = uVar6;
    *(undefined4 *)(puVar18 + 0x14) = uVar7;
    *(undefined4 *)(puVar18 + 0x16) = uVar8;
  }
  uVar2 = puVar18[1];
  if (((uVar2 >> 9 & 1) != 0) || ((uVar2 >> 10 & 1) != 0)) {
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar6 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar7 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar8 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar9 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar10 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar11 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    uVar2 = puVar18[1];
    *(undefined4 *)(puVar18 + 10) = uVar9;
    *(undefined4 *)(puVar18 + 0xc) = uVar10;
    *(undefined4 *)(puVar18 + 0xe) = uVar11;
    *(undefined4 *)(puVar18 + 4) = uVar6;
    *(undefined4 *)(puVar18 + 6) = uVar7;
    *(undefined4 *)(puVar18 + 8) = uVar8;
    *(undefined4 *)(puVar18 + 0x18) = uVar9;
    *(undefined4 *)(puVar18 + 0x1a) = uVar10;
    *(undefined4 *)(puVar18 + 0x12) = uVar6;
    *(undefined4 *)(puVar18 + 0x14) = uVar7;
    *(undefined4 *)(puVar18 + 0x1c) = uVar11;
    *(undefined4 *)(puVar18 + 0x16) = uVar8;
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar6 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar7 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar8 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar9 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar10 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar11 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar12 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    *(undefined4 *)(puVar18 + 0x10) = uVar12;
    *(undefined4 *)(puVar18 + 10) = uVar9;
    *(undefined4 *)(puVar18 + 0xc) = uVar10;
    *(undefined4 *)(puVar18 + 0xe) = uVar11;
    *(undefined4 *)(puVar18 + 4) = uVar6;
    *(undefined4 *)(puVar18 + 6) = uVar7;
    *(undefined4 *)(puVar18 + 8) = uVar8;
    *(undefined4 *)(puVar18 + 0x1e) = uVar12;
    *(undefined4 *)(puVar18 + 0x18) = uVar9;
    *(undefined4 *)(puVar18 + 0x1a) = uVar10;
    *(undefined4 *)(puVar18 + 0x12) = uVar6;
    *(undefined4 *)(puVar18 + 0x14) = uVar7;
    *(undefined4 *)(puVar18 + 0x1c) = uVar11;
    *(undefined4 *)(puVar18 + 0x16) = uVar8;
  }
  if ((puVar18[1] & 0x1000) != 0) {
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar6 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar7 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar8 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar9 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar10 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    uVar11 = *puVar5;
    *(undefined4 **)(iVar3 + 0x28) = puVar5 + 1;
    fVar17 = _DAT_0020e128;
    iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    pfVar13 = *(float **)(iVar3 + 0x28);
    fVar14 = *pfVar13;
    *(float **)(iVar3 + 0x28) = pfVar13 + 1;
    fVar16 = _DAT_0020e128;
    if (fVar17 < fVar14) {
      fVar16 = fVar14;
    }
    *(float *)(puVar18 + 0x10) = fVar16;
    *(float *)(puVar18 + 0x1e) = fVar16;
    *(undefined4 *)(puVar18 + 4) = uVar6;
    *(undefined4 *)(puVar18 + 6) = uVar7;
    *(undefined4 *)(puVar18 + 8) = uVar8;
    *(undefined4 *)(puVar18 + 10) = uVar9;
    *(undefined4 *)(puVar18 + 0xc) = uVar10;
    *(undefined4 *)(puVar18 + 0xe) = uVar11;
    *(undefined4 *)(puVar18 + 0x12) = uVar6;
    *(undefined4 *)(puVar18 + 0x14) = uVar7;
    *(undefined4 *)(puVar18 + 0x18) = uVar9;
    *(undefined4 *)(puVar18 + 0x1a) = uVar10;
    *(undefined4 *)(puVar18 + 0x16) = uVar8;
    *(undefined4 *)(puVar18 + 0x1c) = uVar11;
  }
  iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar15 = *(undefined1 **)(iVar3 + 0x28);
  uVar1 = *puVar15;
  *(undefined1 **)(iVar3 + 0x28) = puVar15 + 1;
  *(undefined1 *)(puVar18 + 2) = uVar1;
  iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar15 = *(undefined1 **)(iVar3 + 0x28);
  uVar1 = *puVar15;
  *(undefined1 **)(iVar3 + 0x28) = puVar15 + 1;
  *(undefined1 *)((int)puVar18 + 5) = uVar1;
  iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar15 = *(undefined1 **)(iVar3 + 0x28);
  uVar1 = *puVar15;
  *(undefined1 **)(iVar3 + 0x28) = puVar15 + 1;
  *(undefined1 *)(puVar18 + 3) = uVar1;
  if ((*(byte *)(puVar18 + 1) & 1) == 0) {
    *(undefined1 *)((int)puVar18 + 7) = 0xff;
    return puVar18;
  }
  iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar15 = *(undefined1 **)(iVar3 + 0x28);
  uVar1 = *puVar15;
  *(undefined1 **)(iVar3 + 0x28) = puVar15 + 1;
  *(undefined1 *)((int)puVar18 + 7) = uVar1;
  return puVar18;
}



/* Requested address: 0005edd0 */
/* Function: FUN_0005edd0 @ 0005edd0 */

void FUN_0005edd0(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined1 local_18 [8];
  undefined4 local_10;
  uint local_8;
  undefined4 *local_4;
  
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + (*param_3 >> 0x17) * 0x18);
  if ((iVar2 != 0) && (*(short *)(*(int *)(iVar2 + 0x18) + 6 + (*param_3 & 0x7fffff) * 0xc) == 1)) {
    FUN_00058c30();
    local_8 = local_8 & 0xffffff | 0x7000000;
    local_10 = 0xffffffff;
    FUN_0005be60();
    XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_18,0,0,0);
    if (DAT_0022aabc == (undefined4 *)0x0) {
      local_4 = (undefined4 *)FUN_00057f60(0x14);
    }
    else {
      local_4 = DAT_0022aabc;
      DAT_0022aabc = (undefined4 *)*DAT_0022aabc;
    }
    if (local_4 == (undefined4 *)0x0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      *local_4 = 0;
      local_4[1] = 0;
      local_4[2] = 0;
      local_4[3] = 0;
      local_4[4] = 0;
    }
    *local_4 = FUN_0005edd0;
    local_4[1] = param_1;
    local_4[2] = param_2;
    local_4[3] = param_3;
    FUN_0005bb10(2);
    return;
  }
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + -1;
  uVar3 = *param_3;
  if (uVar3 == 0xffffffff) {
    psVar5 = (short *)0x0;
  }
  else {
    iVar2 = *(int *)(DAT_0022d4c0 + 0xc + (uVar3 >> 0x17) * 0x18);
    if (iVar2 == 0) {
      psVar5 = (short *)0x0;
    }
    else {
      psVar5 = *(short **)(*(int *)(iVar2 + 0x18) + 8 + (uVar3 & 0x7fffff) * 0xc);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = psVar5;
  }
  if (((param_3[4] & 2) != 0) && (psVar5 != (short *)0x0)) {
    *psVar5 = *psVar5 + 1;
  }
  if (param_3[3] != 0) {
    piVar1 = (int *)(param_3[3] + 4);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)param_3[3];
    if (puVar4[1] == 0) {
      (*(code *)*puVar4)(puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
      FUN_00058010();
    }
  }
  FUN_00058010();
  return;
}



/* Requested address: 000d8690 */
/* Function: FUN_000d8690 @ 000d8690 */

undefined4 FUN_000d8690(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_0022d4c0;
  uVar2 = FUN_0005aba0();
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  iVar5 = iVar6 + (uVar2 >> 0x17) * 0x18;
  if ((*(int *)(iVar5 + 0xc) == 0) || (*(uint *)(iVar5 + 0x10) < 2)) {
    FUN_0005fe30(iVar6,uVar2);
    iVar6 = DAT_0022d4c0;
  }
  iVar3 = (uVar2 & 0x7fffff) * 0xc;
  sVar1 = *(short *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x18) + 4 + iVar3);
  if (sVar1 == 0x5df2) {
    iVar5 = *(int *)(iVar6 + 0xc + (uVar2 >> 0x17) * 0x18);
    if ((iVar5 != 0) && (*(int *)(*(int *)(iVar5 + 0x18) + 8 + iVar3) != 0)) {
      return 1;
    }
    if (*(int *)(iVar6 + 0x2838) == 0) {
      uVar4 = FUN_000112c0(uVar2,0,param_1 + 0x520);
      return uVar4;
    }
  }
  else if (sVar1 == 0x48a3) {
    iVar5 = FUN_00024ae0();
    if (iVar5 == 0) {
      if (*(int *)(iVar6 + 0x2838) != 0) {
        return 0;
      }
      uVar4 = FUN_0010f8e0(uVar2,0,0,0);
      *(undefined4 *)(param_1 + 0x524) = uVar4;
      FUN_0005bdb0(DAT_0022d4c0,uVar4);
    }
    return 1;
  }
  return 0;
}



/* Requested address: 000dc690 */
/* Function: BIG_Type1DECDecoder @ 000dc690 */

int * BIG_Type1DECDecoder(uint param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  
  iVar8 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar8 = *(int *)(iVar8 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar8 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    uVar7 = 0;
    **(undefined4 **)(iVar8 + 0x24) = 0;
  }
  else {
    uVar7 = *(uint *)(iVar8 + 0x1c);
  }
  iVar6 = DAT_0022d4c0;
  piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
  piVar10 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) + 0x28);
  *piVar10 = *piVar10 + 4;
  iVar8 = *(int *)(iVar6 + 0xc + *piVar1 * 0x18);
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 2;
  iVar8 = *(int *)(iVar6 + 0xc + *piVar1 * 0x18);
  param_1 = (uVar7 >> 3) - 1;
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 2;
  piVar10 = (int *)(param_2 + 0x180);
  if (*(uint *)(param_2 + 0x184) < param_1) {
    iVar8 = FUN_00058070();
    *piVar10 = iVar8;
    *(uint *)(param_2 + 0x184) = param_1;
  }
  if (0 < (int)param_1) {
    do {
      iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar3 = *(undefined4 **)(iVar8 + 0x2c);
      uVar4 = *puVar3;
      *(undefined4 **)(iVar8 + 0x2c) = puVar3 + 1;
      iVar6 = DAT_0022d4c0;
      piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
      iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      psVar5 = *(short **)(iVar8 + 0x28);
      sVar2 = *psVar5;
      *(short **)(iVar8 + 0x28) = psVar5 + 1;
      iVar8 = *(int *)(iVar6 + 0xc + *piVar1 * 0x18);
      *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 2;
      if (sVar2 == 0x1c2f) {
        uVar7 = *(uint *)(param_2 + 0x184);
        if (*(uint *)(param_2 + 0x18c) == uVar7) {
          if (uVar7 == 0) {
            uVar9 = 0x100;
          }
          else {
            uVar9 = FUN_00140e74();
          }
          if (uVar7 < uVar9) {
            iVar8 = FUN_00058070();
            *piVar10 = iVar8;
            *(uint *)(param_2 + 0x184) = uVar9;
          }
        }
        iVar8 = *piVar10 + *(int *)(param_2 + 0x18c) * 8;
        *(int *)(param_2 + 0x18c) = *(int *)(param_2 + 0x18c) + 1;
        puVar3 = (undefined4 *)(iVar8 + 4);
        *puVar3 = 0;
        FUN_000112c0(uVar4,puVar3,iVar8);
      }
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  return piVar10;
}



/* Requested address: 000dc9f0 */
/* Function: BIG_Type5DE3Decoder @ 000dc9f0 */

undefined4 * BIG_Type5DE3Decoder(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  iVar10 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = (uint)param_1 >> 0x17;
  iVar10 = *(int *)(iVar10 + 0xc + ((uint)param_1 >> 0x17) * 0x18);
  puVar2 = (undefined4 *)(param_2 + 0x6a0);
  if (*(int *)(*(int *)(iVar10 + 0x18) + ((uint)param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar10 + 0x24) = 0;
  }
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *puVar2 = **(undefined4 **)(iVar10 + 0x28);
  *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)(param_2 + 0x6a4) = **(undefined1 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 1;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)(param_2 + 0x6a5) = **(undefined1 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 1;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6a8) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6ac) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6b0) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6b4) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6d4) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6c4) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined4 *)(param_2 + 0x6c0) = **(undefined4 **)(iVar10 + 0x28);
  piVar11 = (int *)(iVar10 + 0x28);
  *piVar11 = *piVar11 + 4;
  *(undefined4 *)(param_2 + 0x6bc) = *(undefined4 *)(param_2 + 0x6d4);
  *(undefined4 *)(param_2 + 0x6b8) = *(undefined4 *)(param_2 + 0x6c4);
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar4 = *(byte **)(iVar10 + 0x28);
  bVar3 = *pbVar4;
  *(byte **)(iVar10 + 0x28) = pbVar4 + 1;
  uVar9 = (uint)bVar3;
  iVar10 = 0;
  *(uint *)(param_2 + 0x88) = uVar9;
  if (uVar9 != 0) {
    param_1 = (undefined4 *)(param_2 + 0x90);
    do {
      iVar5 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar6 = *(undefined4 **)(iVar5 + 0x2c);
      uVar7 = *puVar6;
      *(undefined4 **)(iVar5 + 0x2c) = puVar6 + 1;
      iVar5 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar6 = *(undefined4 **)(iVar5 + 0x28);
      uVar8 = *puVar6;
      *(undefined4 **)(iVar5 + 0x28) = puVar6 + 1;
      FUN_000112c0(uVar7,0,param_1 + -1);
      *param_1 = uVar8;
      param_1 = param_1 + 2;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_2 + 0x88));
  }
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar11 = *(int **)(iVar10 + 0x2c);
  iVar5 = *piVar11;
  *(int **)(iVar10 + 0x2c) = piVar11 + 1;
  *(int *)(param_2 + 0x6e8) = iVar5;
  if (iVar5 != -1) {
    FUN_000112c0(iVar5,0,0);
  }
  piVar11 = (int *)(param_2 + 0x6f0);
  param_2 = 8;
  do {
    iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar11[-1] = **(int **)(iVar10 + 0x28);
    piVar1 = (int *)(iVar10 + 0x28);
    *piVar1 = *piVar1 + 4;
    iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar10 + 0x2c);
    iVar5 = *piVar1;
    *(int **)(iVar10 + 0x2c) = piVar1 + 1;
    *piVar11 = iVar5;
    if (iVar5 != -1) {
      FUN_000112c0(iVar5,0,0);
    }
    piVar11 = piVar11 + 2;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return puVar2;
}



/* Requested address: 000e9c30 */
/* Function: FUN_000e9c30 @ 000e9c30 */

void FUN_000e9c30(void)

{
  byte in_AL;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *unaff_ESI;
  
  uVar3 = (uint)in_AL;
  uVar1 = FUN_00057f60(uVar3 * 4);
  *(undefined4 *)(unaff_ESI + 4) = uVar1;
  if (in_AL != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + *(int *)(unaff_ESI + 4)) = 0;
      iVar2 = iVar2 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *(byte *)((int)unaff_ESI + 3) = in_AL << 3;
  *(undefined4 *)(unaff_ESI + 2) = 0;
  *unaff_ESI = 0;
  *(undefined1 *)(unaff_ESI + 1) = 0;
  return;
}



/* Requested address: 000a6fc0 */
/* Function: FUN_000a6fc0 @ 000a6fc0 */

undefined2 * FUN_000a6fc0(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  undefined4 *local_4;
  
  iVar6 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar6 = *(int *)(iVar6 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar6 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar6 + 0x24) = 0;
    return DAT_00241474;
  }
  if (*(int *)(iVar6 + 0x1c) != 0) {
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar9 = *(undefined2 **)(iVar6 + 0x28);
    uVar3 = *puVar9;
    *(undefined2 **)(iVar6 + 0x28) = puVar9 + 1;
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar9 = *(undefined2 **)(iVar6 + 0x28);
    uVar4 = *puVar9;
    *(undefined2 **)(iVar6 + 0x28) = puVar9 + 1;
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar7 = *(undefined1 **)(iVar6 + 0x28);
    uVar1 = *puVar7;
    *(undefined1 **)(iVar6 + 0x28) = puVar7 + 1;
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar7 = *(undefined1 **)(iVar6 + 0x28);
    uVar2 = *puVar7;
    *(undefined1 **)(iVar6 + 0x28) = puVar7 + 1;
    iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar9 = *(undefined2 **)(iVar6 + 0x28);
    uVar5 = *puVar9;
    *(undefined2 **)(iVar6 + 0x28) = puVar9 + 1;
    puVar9 = (undefined2 *)FUN_00057f60(0x14);
    *(undefined4 *)(puVar9 + 6) = 0;
    *(undefined1 *)(puVar9 + 4) = uVar1;
    puVar9[3] = uVar4;
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 8) = 0;
    puVar9[2] = uVar3;
    *(undefined1 *)((int)puVar9 + 9) = uVar2;
    puVar9[1] = uVar5;
    FUN_00084980(DAT_0022ddc8,uVar3,uVar4,uVar1,puVar9 + 6);
    if (*(char *)((int)puVar9 + 9) == '\f') {
      FUN_000a72c0(puVar9);
      return puVar9;
    }
    param_1 = (uint)(ushort)puVar9[3];
    local_24 = FUN_000a7b20();
    fVar14 = (float10)FUN_00087330();
    local_18 = FUN_000244c0((float)fVar14);
    bVar8 = 0;
    if (*(char *)(puVar9 + 4) != '\0') {
      do {
        uVar10 = *(undefined4 *)(puVar9 + 6);
        D3D8LTCG::D3D_BlockOnResource_0();
        FUN_001ba850(uVar10,0,bVar8,&local_1c,&local_14,local_c,local_10,&local_20);
        local_4 = local_1c;
        if ((*(byte *)((int)puVar9 + 9) < 7) || (0xc < *(byte *)((int)puVar9 + 9))) {
          iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          uVar10 = 0;
          if (iVar6 != 0) {
            uVar10 = *(undefined4 *)(iVar6 + 0x28);
          }
          XGRAPHICS::XGSwizzleRect
                    (uVar10,0,0,local_1c,(ushort)puVar9[2] >> (bVar8 & 0x1f),param_1,0,local_18);
          iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          *(uint *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + local_24 * param_1;
        }
        else {
          local_24 = local_14;
          if (param_1 != 0) {
            local_20 = (param_1 - 1 >> 2) + 1;
            do {
              iVar6 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
              puVar12 = *(undefined4 **)(iVar6 + 0x28);
              puVar13 = local_4;
              for (uVar11 = local_14 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *puVar13 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar13 = puVar13 + 1;
              }
              for (uVar11 = local_14 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
              *(uint *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + local_14;
              local_4 = (undefined4 *)((int)local_4 + local_14);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
        }
        local_24 = local_24 >> 1;
        param_1 = param_1 >> 1;
        bVar8 = bVar8 + 1;
      } while (bVar8 < *(byte *)(puVar9 + 4));
    }
    return puVar9;
  }
  return DAT_00241474;
}



/* Requested address: 00094ba0 */
/* Function: FUN_00094ba0 @ 00094ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 * FUN_00094ba0(uint param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_c;
  
  iVar8 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar8 = *(int *)(iVar8 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar8 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar8 + 0x24) = 0;
    return (undefined2 *)0x0;
  }
  if (*(int *)(iVar8 + 0x1c) == 0) {
    return (undefined2 *)0x0;
  }
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar2 = *(ushort **)(iVar8 + 0x28);
  uVar1 = *puVar2;
  *(ushort **)(iVar8 + 0x28) = puVar2 + 1;
  local_c = CONCAT31((int3)((uint)local_c >> 8),0xff);
  puVar4 = (undefined2 *)FUN_00057f60(0x18);
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 6) = local_c;
  *(undefined4 *)(puVar4 + 8) = 4;
  uVar5 = (uint)uVar1;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 10) = 0;
  puVar4[2] = uVar1;
  *(undefined1 *)(puVar4 + 3) = 0x92;
  puVar4[1] = 1;
  uVar6 = FUN_00083800();
  *(undefined4 *)(puVar4 + 10) = 0;
  puVar7 = (undefined4 *)FUN_00057f60(0xc);
  *(undefined4 **)(puVar4 + 10) = puVar7;
  *puVar7 = 1;
  puVar7[1] = 0;
  puVar7[2] = 0;
  iVar8 = FUN_00073a30((uVar6 & 0xff) * uVar5);
  puVar3 = *(uint **)(puVar4 + 10);
  uVar6 = puVar3[1] + iVar8;
  if ((*puVar3 & 0x70000) != 0x20000) {
    uVar6 = uVar6 & 0xfffffff;
  }
  puVar3[1] = uVar6;
  if ((~*(byte *)(puVar4 + 1) & 1) == 0) {
    FUN_00083800();
    FUN_00083800();
    puVar7 = (undefined4 *)D3D::D3DVertexBuffer_Lock2(0);
  }
  else {
    puVar7 = *(undefined4 **)(puVar4 + 10);
  }
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  iVar10 = uVar5 * 4;
  puVar11 = *(undefined4 **)(iVar8 + 0x28);
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar7 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar11;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + iVar10;
  return puVar4;
}



/* Requested address: 00076f40 */
/* Function: FUN_00076f40 @ 00076f40 */

int FUN_00076f40(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  byte local_17;
  undefined1 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  iVar2 = param_2;
  iVar3 = *(int *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  if ((*(int *)(iVar3 + 0x1c) != 0) && (*(int *)(iVar3 + 0x18) != 0)) {
    FUN_00058010();
  }
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  if (*(int *)(param_2 + 0x50) == 0) {
    iVar3 = 0;
    piVar5 = (int *)(param_2 + 0x54);
    while (*piVar5 == -1) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if (8 < iVar3) {
        iVar3 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        puVar1 = *(undefined4 **)(iVar3 + 0x28);
        puVar7 = puVar1;
        puVar8 = &local_20;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined4 **)(iVar3 + 0x28) = puVar1 + 8;
        bVar4 = local_17 & 6;
        if (bVar4 == 0) {
          bVar4 = (-(local_4 < 0x80000) & 0xfcU) + 6;
        }
        *(uint *)(param_2 + 0x20) = local_4;
        *(undefined2 *)(param_2 + 0x1c) = (undefined2)local_20;
        *(undefined1 *)(param_2 + 8) = local_20._2_1_;
        *(undefined4 *)(param_2 + 0xc) = local_1c;
        *(byte *)(param_2 + 0x2d) = local_17;
        *(undefined1 *)(param_2 + 0x10) = local_18;
        *(byte *)(param_2 + 0x2c) = local_17 & 0xf9 | bVar4;
        *(undefined1 *)(param_2 + 0x2e) = local_16;
        *(undefined4 *)(param_2 + 0x34) = local_10;
        *(byte *)(param_2 + 0x11) = ~local_17 & 1;
        *(undefined4 *)(param_2 + 0x3c) = local_8;
        *(undefined4 *)(param_2 + 0x30) = local_14;
        *(undefined4 *)(param_2 + 0x38) = local_c;
        if (bVar4 == 2) {
          FUN_0007f1c0();
          FUN_0007f280(param_1,0,param_2);
        }
        else {
          if (bVar4 == 4) {
            FUN_0007f1c0();
            FUN_00063910(*(undefined4 *)(DAT_0022d4c0 + 0xc + (param_1 >> 0x17) * 0x18),
                         param_1 & 0x7fffff);
            return param_2;
          }
          if (bVar4 != 6) {
            FUN_0007f1c0();
            return param_2;
          }
          FUN_0007f1c0();
          bVar4 = 1;
          if ((*(int *)(param_2 + 0x34) != -1) &&
             (*(int *)(param_2 + 0x34) != *(int *)(param_2 + 0x30))) {
            bVar4 = 2;
          }
          if (*(int *)(param_2 + 0x3c) != -1) {
            bVar4 = bVar4 + 1;
          }
          iVar3 = FUN_00077b00();
          iVar6 = FUN_00057f60((uint)bVar4 * iVar3);
          *(int *)(param_2 + 0x24) = iVar6;
          *(int *)(param_2 + 0x40) = iVar6;
          iVar11 = 1;
          if ((*(int *)(param_2 + 0x34) != -1) &&
             (*(int *)(param_2 + 0x34) != *(int *)(param_2 + 0x30))) {
            *(int *)(param_2 + 0x44) = iVar6 + iVar3;
            iVar11 = 2;
          }
          if (*(int *)(param_2 + 0x3c) != -1) {
            *(int *)(param_2 + 0x48) = iVar11 * iVar3 + iVar6;
          }
          *(int *)(DAT_0022d4c0 + 0x283c) = *(int *)(DAT_0022d4c0 + 0x283c) + 1;
          if (*(short *)(param_2 + 0x1c) == 1) {
            param_2 = 1;
          }
          else if (*(short *)(param_2 + 0x1c) == 0x69) {
            param_2 = 0x40;
          }
          else {
            param_2 = 0x1c;
          }
          iVar6 = FUN_00077a60();
          if (bVar4 == 1) {
            uVar12 = *(undefined4 *)(iVar2 + 0x40);
            puVar10 = &LAB_00076f20;
            iVar11 = iVar2;
          }
          else {
            uVar12 = *(undefined4 *)(iVar2 + 0x40);
            iVar11 = 0;
            puVar10 = (undefined1 *)0x0;
          }
          FUN_00076e10(param_1,uVar12,iVar6 * (*(uint *)(iVar2 + 0x30) / param_2) + 0x20,iVar3,
                       puVar10,iVar11,0,0);
          if (*(int *)(iVar2 + 0x44) != 0) {
            FUN_00077b60();
            uVar9 = FUN_00077a60();
            if (bVar4 == 2) {
              puVar10 = &LAB_00076f20;
              iVar6 = iVar2;
            }
            else {
              iVar6 = 0;
              puVar10 = (undefined1 *)0x0;
            }
            FUN_00076e10(param_1,*(undefined4 *)(iVar2 + 0x44),
                         (int)((ulonglong)uVar9 >> 0x20) * (int)uVar9 + 0x20,iVar3,puVar10,iVar6,0,0
                        );
          }
          if (*(int *)(iVar2 + 0x48) != 0) {
            uVar13 = 0;
            uVar12 = 0;
            puVar10 = &LAB_00076f20;
            iVar6 = iVar2;
            FUN_00077b60(iVar3,&LAB_00076f20,iVar2,0,0);
            uVar9 = FUN_00077a60();
            FUN_00076e10(param_1,*(undefined4 *)(iVar2 + 0x48),
                         (int)((ulonglong)uVar9 >> 0x20) * (int)uVar9 + 0x20,iVar3,puVar10,iVar6,
                         uVar12,uVar13);
            return iVar2;
          }
        }
        return iVar2;
      }
    }
  }
  iVar3 = FUN_000772e0(param_2);
  return iVar3;
}



/* Requested address: 00120e00 */
/* Function: BIG_Type5C39Decoder @ 00120e00 */

undefined4 * BIG_Type5C39Decoder(uint param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  uint uStack_c;
  
  iVar4 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar4 = *(int *)(iVar4 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar4 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar4 + 0x24) = 0;
  }
  puVar12 = (undefined4 *)FUN_00057f60(200);
  puVar13 = (undefined1 *)FUN_00057f60(4);
  puVar12[0x30] = puVar13;
  *puVar13 = 0;
  *(undefined2 *)(puVar12[0x30] + 2) = 0;
  FUN_00107600();
  puVar12[0x31] = 0;
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  if ((uint)puVar12[1] < uVar18) {
    uVar14 = FUN_00058070();
    *puVar12 = uVar14;
    puVar12[1] = uVar18;
  }
  for (; uVar18 != 0; uVar18 = uVar18 - 1) {
    iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar6 = *(undefined4 **)(iVar4 + 0x2c);
    uVar14 = *puVar6;
    *(undefined4 **)(iVar4 + 0x2c) = puVar6 + 1;
    FUN_00107bb0(0,&param_1);
    FUN_000112c0(uVar14,0,param_1);
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  uVar15 = param_1;
  if ((uint)puVar12[9] < uVar18) {
    uVar14 = FUN_00058070();
    puVar12[8] = uVar14;
    puVar12[9] = uVar18;
    uVar15 = param_1;
  }
  while (param_1 = uVar18, param_1 != 0) {
    uVar14 = FUN_00057f60(8);
    FUN_001215f0();
    uVar18 = puVar12[9];
    if (puVar12[0xb] == uVar18) {
      if (uVar18 == 0) {
        uVar15 = 0x100;
      }
      else {
        uVar15 = FUN_00140e74();
      }
      if (uVar18 < uVar15) {
        uVar16 = FUN_00058070();
        puVar12[8] = uVar16;
        puVar12[9] = uVar15;
      }
    }
    *(undefined4 *)(puVar12[8] + puVar12[0xb] * 4) = uVar14;
    puVar12[0xb] = puVar12[0xb] + 1;
    uVar18 = param_1 - 1;
    uVar15 = param_1 - 1;
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  if ((uint)puVar12[0x11] < uVar18) {
    param_1 = uVar15;
    uVar14 = FUN_00058070();
    puVar12[0x10] = uVar14;
    puVar12[0x11] = uVar18;
    uVar15 = param_1;
  }
  while (param_1 = uVar18, param_1 != 0) {
    uVar14 = FUN_00057f60(0x10);
    FUN_00121680();
    uVar18 = puVar12[0x11];
    if (puVar12[0x13] == uVar18) {
      if (uVar18 == 0) {
        uVar15 = 0x100;
      }
      else {
        uVar15 = FUN_00140e74();
      }
      if (uVar18 < uVar15) {
        uVar16 = FUN_00058070();
        puVar12[0x10] = uVar16;
        puVar12[0x11] = uVar15;
      }
    }
    *(undefined4 *)(puVar12[0x10] + puVar12[0x13] * 4) = uVar14;
    puVar12[0x13] = puVar12[0x13] + 1;
    uVar18 = param_1 - 1;
    uVar15 = param_1 - 1;
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  param_1 = uVar15;
  if ((uint)puVar12[0x19] < uVar18) {
    uVar14 = FUN_00058070();
    puVar12[0x18] = uVar14;
    puVar12[0x19] = uVar18;
  }
  uStack_c = 0;
  if (uVar18 != 0) {
    do {
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar7 = *(int **)(iVar4 + 0x28);
      *(int **)(iVar4 + 0x28) = piVar7 + 1;
      iVar4 = *piVar7;
      piVar7 = *(int **)(puVar12[0x18] + uStack_c * 4);
      piVar7[2] = 0;
      piVar7[1] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0x40000000;
      *piVar7 = 0;
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[7] = 0;
      if (iVar4 != 0) {
        iVar17 = FUN_00058070();
        *piVar7 = iVar17;
        piVar7[1] = iVar4;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          pcVar8 = *(char **)(iVar17 + 0x28);
          cVar1 = *pcVar8;
          *(char **)(iVar17 + 0x28) = pcVar8 + 1;
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar5 = *(uint **)(iVar17 + 0x28);
          uVar15 = *puVar5;
          *(uint **)(iVar17 + 0x28) = puVar5 + 1;
          uVar15 = uVar15 & 0xffff;
          uVar9 = piVar7[1];
          if (cVar1 == '\0') {
            param_1 = *(uint *)(puVar12[0x10] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 != 0) goto LAB_0012119f;
LAB_001211d0:
              uVar15 = 0x100;
              goto LAB_001211d5;
            }
          }
          else {
            param_1 = *(uint *)(puVar12[8] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 == 0) goto LAB_001211d0;
LAB_0012119f:
              uVar15 = FUN_00140e74();
LAB_001211d5:
              if (uVar9 < uVar15) {
                iVar17 = FUN_00058070();
                piVar7[1] = uVar15;
                *piVar7 = iVar17;
              }
            }
          }
          *(uint *)(*piVar7 + piVar7[3] * 4) = param_1;
          piVar7[3] = piVar7[3] + 1;
        }
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < uVar18);
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  if ((uint)puVar12[0x21] < uVar18) {
    uVar14 = FUN_00058070();
    puVar12[0x20] = uVar14;
    puVar12[0x21] = uVar18;
  }
  uStack_c = 0;
  if (uVar18 != 0) {
    do {
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar7 = *(int **)(iVar4 + 0x28);
      *(int **)(iVar4 + 0x28) = piVar7 + 1;
      iVar4 = *piVar7;
      piVar7 = *(int **)(puVar12[0x20] + uStack_c * 4);
      piVar7[2] = 0;
      piVar7[1] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0x40000000;
      *piVar7 = 0;
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[7] = 0;
      if (iVar4 != 0) {
        iVar17 = FUN_00058070();
        *piVar7 = iVar17;
        piVar7[1] = iVar4;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          pcVar8 = *(char **)(iVar17 + 0x28);
          cVar1 = *pcVar8;
          *(char **)(iVar17 + 0x28) = pcVar8 + 1;
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar5 = *(uint **)(iVar17 + 0x28);
          uVar15 = *puVar5;
          *(uint **)(iVar17 + 0x28) = puVar5 + 1;
          uVar15 = uVar15 & 0xffff;
          uVar9 = piVar7[1];
          if (cVar1 == '\0') {
            param_1 = *(uint *)(puVar12[0x10] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 != 0) goto LAB_0012135f;
LAB_00121390:
              uVar15 = 0x100;
              goto LAB_00121395;
            }
          }
          else {
            param_1 = *(uint *)(puVar12[8] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 == 0) goto LAB_00121390;
LAB_0012135f:
              uVar15 = FUN_00140e74();
LAB_00121395:
              if (uVar9 < uVar15) {
                iVar17 = FUN_00058070();
                piVar7[1] = uVar15;
                *piVar7 = iVar17;
              }
            }
          }
          *(uint *)(*piVar7 + piVar7[3] * 4) = param_1;
          piVar7[3] = piVar7[3] + 1;
        }
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < uVar18);
  }
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar5 = *(uint **)(iVar4 + 0x28);
  *(uint **)(iVar4 + 0x28) = puVar5 + 1;
  uVar18 = *puVar5;
  if ((uint)puVar12[0x29] < uVar18) {
    uVar14 = FUN_00058070();
    puVar12[0x28] = uVar14;
    puVar12[0x29] = uVar18;
  }
  uStack_c = 0;
  if (uVar18 != 0) {
    do {
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      piVar7 = *(int **)(iVar4 + 0x28);
      *(int **)(iVar4 + 0x28) = piVar7 + 1;
      iVar4 = *piVar7;
      piVar7 = *(int **)(puVar12[0x28] + uStack_c * 4);
      piVar7[2] = 0;
      piVar7[1] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0x40000000;
      *piVar7 = 0;
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[7] = 0;
      if (iVar4 != 0) {
        iVar17 = FUN_00058070();
        *piVar7 = iVar17;
        piVar7[1] = iVar4;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          pcVar8 = *(char **)(iVar17 + 0x28);
          cVar1 = *pcVar8;
          *(char **)(iVar17 + 0x28) = pcVar8 + 1;
          iVar17 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar5 = *(uint **)(iVar17 + 0x28);
          uVar15 = *puVar5;
          *(uint **)(iVar17 + 0x28) = puVar5 + 1;
          uVar15 = uVar15 & 0xffff;
          uVar9 = piVar7[1];
          if (cVar1 == '\0') {
            param_1 = *(uint *)(puVar12[0x10] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 != 0) goto LAB_0012151f;
LAB_00121550:
              uVar15 = 0x100;
              goto LAB_00121555;
            }
          }
          else {
            param_1 = *(uint *)(puVar12[8] + uVar15 * 4);
            if (piVar7[3] == uVar9) {
              if (uVar9 == 0) goto LAB_00121550;
LAB_0012151f:
              uVar15 = FUN_00140e74();
LAB_00121555:
              if (uVar9 < uVar15) {
                iVar17 = FUN_00058070();
                piVar7[1] = uVar15;
                *piVar7 = iVar17;
              }
            }
          }
          *(uint *)(*piVar7 + piVar7[3] * 4) = param_1;
          piVar7[3] = piVar7[3] + 1;
        }
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < uVar18);
  }
  puVar13 = (undefined1 *)puVar12[0x30];
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar10 = *(undefined1 **)(iVar4 + 0x28);
  uVar2 = *puVar10;
  *(undefined1 **)(iVar4 + 0x28) = puVar10 + 1;
  *puVar13 = uVar2;
  iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar11 = *(undefined2 **)(iVar4 + 0x28);
  uVar3 = *puVar11;
  *(undefined2 **)(iVar4 + 0x28) = puVar11 + 1;
  *(undefined2 *)(puVar13 + 2) = uVar3;
  return puVar12;
}



/* Requested address: 000dc830 */
/* Function: BIG_Type5C2CDecoder @ 000dc830 */

int BIG_Type5C2CDecoder(uint param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  
  iVar10 = param_2;
  iVar4 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar9 = DAT_0022d4c0;
  iVar4 = *(int *)(iVar4 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar4 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar4 + 0x24) = 0;
    return param_2 + 0x1a0;
  }
  uVar5 = *(uint *)(iVar4 + 0x1c);
  if (uVar5 == 0) {
    return param_2 + 0x1a0;
  }
  piVar2 = (int *)(DAT_0022d4c0 + 0x281c);
  piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *piVar2 * 0x18) + 0x28);
  *piVar1 = *piVar1 + 4;
  iVar4 = *(int *)(iVar9 + 0xc + *piVar2 * 0x18);
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 2;
  iVar4 = *(int *)(iVar9 + 0xc + *piVar2 * 0x18);
  param_2 = (uVar5 >> 3) - 1;
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 2;
  if (0 < param_2) {
    do {
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar6 = *(undefined4 **)(iVar4 + 0x2c);
      uVar7 = *puVar6;
      *(undefined4 **)(iVar4 + 0x2c) = puVar6 + 1;
      iVar9 = DAT_0022d4c0;
      piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
      iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      psVar8 = *(short **)(iVar4 + 0x28);
      sVar3 = *psVar8;
      *(short **)(iVar4 + 0x28) = psVar8 + 1;
      iVar4 = *(int *)(iVar9 + 0xc + *piVar1 * 0x18);
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 2;
      if (sVar3 == 0x5c39) {
        uVar5 = *(uint *)(iVar10 + 0x1a4);
        if (*(uint *)(iVar10 + 0x1ac) == uVar5) {
          if (uVar5 == 0) {
            uVar11 = 0x100;
          }
          else {
            uVar11 = FUN_00140e74();
          }
          if (uVar5 < uVar11) {
            uVar12 = FUN_00058070();
            *(undefined4 *)(iVar10 + 0x1a0) = uVar12;
            *(uint *)(iVar10 + 0x1a4) = uVar11;
          }
        }
        iVar4 = *(int *)(iVar10 + 0x1ac);
        *(int *)(iVar10 + 0x1ac) = iVar4 + 1;
        FUN_000112c0(uVar7,0,*(int *)(iVar10 + 0x1a0) + iVar4 * 4);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar10 + 0x1a0;
}



/* Requested address: 000a7b20 */
/* Function: FUN_000a7b20 @ 000a7b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_000a7b20(int param_1)

{
  float fVar1;
  int extraout_ECX;
  float10 fVar2;
  
  switch(*(undefined1 *)(param_1 + 9)) {
  case 7:
    return (uint)(*(ushort *)(param_1 + 4) >> 1);
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    return (uint)*(ushort *)(param_1 + 4);
  }
  fVar2 = (float10)FUN_00087330(param_1);
  fVar1 = (float)(fVar2 * (float10)*(ushort *)(extraout_ECX + 4));
  if (-1 < (int)fVar1) {
    return (uint)(fVar1 + _DAT_0020e014) & 0xb4ffffff;
  }
  return -((uint)(ABS(fVar1) + _DAT_0020e014) & 0xb4ffffff);
}



/* Requested address: 00087330 */
/* Function: FUN_00087330 @ 00087330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00087330(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return (float10)_DAT_0020dfa4;
  case 1:
  case 2:
  case 5:
  case 6:
  case 0x11:
    return (float10)_DAT_0020df94;
  case 3:
  case 4:
    return (float10)_DAT_0020df9c;
  case 7:
    return (float10)_DAT_0020df84;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    return (float10)_DAT_0020df98;
  default:
    return (float10)_DAT_0020df5c;
  }
}



/* Requested address: 00084980 */
/* Function: FUN_00084980 @ 00084980 */

void FUN_00084980(int param_1,undefined2 param_2,undefined4 param_3,uint param_4,undefined4 *param_5
                 )

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  
  puVar1 = param_5;
  switch(unaff_EDI) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x11:
    goto switchD_00084995_caseD_0;
  case 0xc:
    if ((*(uint *)(param_1 + 0x10) & 0x100) == 0) goto switchD_00084995_caseD_d;
switchD_00084995_caseD_0:
    puVar2 = (uint *)FUN_00057f60(0x14);
    puVar9 = puVar2 + 4;
    puVar8 = puVar2 + 3;
    uVar7 = 0;
    uVar6 = 0;
    uVar3 = FUN_000ae4e0(0,0,puVar8,puVar9);
    FUN_001d9abe(param_2,1,param_4 & 0xff,uVar3,uVar6,uVar7,puVar8,puVar9);
    *puVar2 = (uint)&DAT_00040001;
    puVar2[2] = 0;
    puVar2[1] = 0;
    FUN_0008ae70(&param_4);
    iVar4 = FUN_00073a30(param_4 + 0x88);
    uVar5 = iVar4 + 0x87U & 0xffffff80;
    *(int *)(uVar5 - 8) = iVar4;
    *(undefined4 *)(uVar5 - 4) = 0xfd72fe83;
    uVar5 = puVar2[1] + uVar5;
    if ((*puVar2 & 0x70000) != 0x20000) {
      uVar5 = uVar5 & 0xfffffff;
    }
    puVar2[1] = uVar5;
    *puVar1 = puVar2;
    return;
  default:
switchD_00084995_caseD_d:
    *param_5 = 0;
    return;
  }
}



/* Requested address: 000a72c0 */
/* Function: FUN_000a72c0 @ 000a72c0 */

void FUN_000a72c0(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  int in_EAX;
  undefined4 *puVar42;
  int iVar43;
  undefined8 *puVar44;
  uint uVar45;
  uint uVar46;
  int iVar47;
  uint uVar48;
  undefined4 *puVar49;
  bool bVar50;
  undefined4 uVar51;
  undefined4 *local_98;
  uint local_94;
  uint local_90;
  undefined8 *local_8c;
  undefined8 *local_88;
  uint local_84;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  undefined4 *local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_90 = in_EAX + -1;
  puVar42 = (undefined4 *)FUN_00057f60(0xc);
  *(undefined4 **)(param_1 + 0x10) = puVar42;
  *puVar42 = &LAB_00030001;
  puVar42[1] = 0;
  puVar42[2] = 0;
  iVar43 = FUN_00073a30(0x448);
  uVar46 = iVar43 + 0x47U & 0xffffffc0;
  *(int *)(uVar46 - 8) = iVar43;
  *(undefined4 *)(uVar46 - 4) = 0xfd72fe83;
  puVar11 = *(uint **)(param_1 + 0x10);
  uVar46 = puVar11[1] + uVar46;
  if ((*puVar11 & 0x70000) != 0x20000) {
    uVar46 = uVar46 & 0xfffffff;
  }
  bVar50 = D3D8::D3D_g_pDevice != 0;
  puVar11[1] = uVar46;
  puVar11 = *(uint **)(param_1 + 0x10);
  if (bVar50) {
    if ((*puVar11 & 0x780000) == 0) {
      if (puVar11[2] == 0) goto LAB_000a7354;
      uVar51 = 0x10;
    }
    else {
      uVar51 = 2;
    }
    D3D8LTCG::D3D_BlockOnTime_4(uVar51);
  }
LAB_000a7354:
  iVar43 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar42 = *(undefined4 **)(iVar43 + 0x28);
  puVar49 = (undefined4 *)(puVar11[1] | 0x80000000);
  for (iVar47 = 0x100; iVar47 != 0; iVar47 = iVar47 + -1) {
    *puVar49 = *puVar42;
    puVar42 = puVar42 + 1;
    puVar49 = puVar49 + 1;
  }
  piVar1 = (int *)(iVar43 + 0x28);
  *piVar1 = *piVar1 + 0x400;
  local_94 = (uint)*(ushort *)(param_1 + 6);
  uVar46 = (uint)*(ushort *)(param_1 + 4);
  local_90 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    do {
      local_c = local_90 & 0xff;
      uVar51 = *(undefined4 *)(param_1 + 0xc);
      local_8 = uVar46;
      D3D8LTCG::D3D_BlockOnResource_0();
      FUN_001ba850(uVar51,0,local_c,&local_98,&local_1c,&local_18,&local_14,&local_10);
      iVar43 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      if (iVar43 == 0) {
        puVar44 = (undefined8 *)0x0;
      }
      else {
        puVar44 = *(undefined8 **)(iVar43 + 0x28);
      }
      if ((uVar46 < 3) || (local_94 < 2)) {
        puVar42 = local_98;
        for (uVar48 = local_94 * uVar46 >> 2; uVar48 != 0; uVar48 = uVar48 - 1) {
          *puVar42 = *(undefined4 *)puVar44;
          puVar44 = (undefined8 *)((int)puVar44 + 4);
          puVar42 = puVar42 + 1;
        }
        for (uVar48 = local_94 * uVar46 & 3; uVar48 != 0; uVar48 = uVar48 - 1) {
          *(undefined1 *)puVar42 = *(undefined1 *)puVar44;
          puVar44 = (undefined8 *)((int)puVar44 + 1);
          puVar42 = (undefined4 *)((int)puVar42 + 1);
        }
      }
      else if ((uVar46 < 0x10) || (local_94 < 8)) {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_4c = 1;
        local_68 = local_94;
        local_60 = 0;
        local_64 = 0;
        local_70 = local_98;
        local_74 = local_94;
        local_80 = 0;
        local_7c = 0;
        local_88 = puVar44;
        local_84 = uVar46;
        local_78 = uVar46;
        local_6c = uVar46;
        FUN_001da13c(uVar46,local_94,0);
        local_24 = local_3c;
        local_20 = local_38;
        if ((local_74 != 0) && (uVar46 = local_8, local_78 != 0)) {
          if ((local_60 & 1) != 0) {
            local_50 = local_74;
            local_5c = 0;
            local_58 = 0;
            local_54 = 1;
            if (local_4c == 4) {
              FUN_001dbd68();
            }
            else if (local_4c == 2) {
              FUN_001dbffa();
            }
            else {
              FUN_001dc280();
            }
            local_80 = local_80 + 1;
            local_60 = local_60 + 1;
            local_78 = local_78 - 1;
            uVar46 = local_8;
            if (local_78 == 0) goto LAB_000a77fd;
          }
          if ((local_78 & 1) != 0) {
            local_78 = local_78 - 1;
            local_50 = local_74;
            local_58 = 0;
            local_54 = 1;
            local_5c = local_78;
            if (local_4c == 4) {
              FUN_001dbd68();
            }
            else if (local_4c == 2) {
              FUN_001dbffa();
            }
            else {
              FUN_001dc280();
            }
            uVar46 = local_8;
            if (local_78 == 0) goto LAB_000a77fd;
          }
          if (((((local_60 + 7 & 0xfffffff8) < (local_78 + local_60 & 0xfffffff8)) &&
               ((local_64 + 7 & 0xfffffff8) < (local_74 + local_64 & 0xfffffff8))) &&
              (0xf < local_6c)) && (7 < local_68)) {
            if ((local_64 & 7) != 0) {
              uVar46 = -local_64 & 7;
              local_5c = 0;
              local_58 = 0;
              local_50 = uVar46;
              if (local_4c == 4) {
                local_54 = local_78;
                FUN_001dc36a();
              }
              else if (local_4c == 2) {
                local_54 = local_78;
                FUN_001dbe5e();
              }
              else {
                local_54 = local_78;
                FUN_001dc0f4();
              }
              local_7c = local_7c + uVar46;
              local_64 = local_64 + uVar46;
              local_74 = local_74 - uVar46;
            }
            uVar46 = local_74 & 7;
            if (uVar46 != 0) {
              local_74 = local_74 - uVar46;
              local_5c = 0;
              local_58 = local_74;
              local_54 = local_78;
              local_50 = uVar46;
              if (local_4c == 4) {
                FUN_001dc36a();
              }
              else if (local_4c == 2) {
                FUN_001dbe5e();
              }
              else {
                FUN_001dc0f4();
              }
            }
            if ((local_60 & 7) != 0) {
              uVar46 = -local_60 & 7;
              local_5c = 0;
              local_58 = 0;
              local_54 = uVar46;
              local_50 = local_74;
              if (local_4c == 4) {
                FUN_001dc36a();
              }
              else if (local_4c == 2) {
                FUN_001dbe5e();
              }
              else {
                FUN_001dc0f4();
              }
              local_60 = local_60 + uVar46;
              local_80 = local_80 + uVar46;
              local_78 = local_78 - uVar46;
            }
            uVar46 = local_78 & 7;
            if (uVar46 != 0) {
              local_78 = local_78 - uVar46;
              local_58 = 0;
              local_5c = local_78;
              local_54 = uVar46;
              local_50 = local_74;
              if (local_4c == 4) {
                FUN_001dc36a();
              }
              else if (local_4c == 2) {
                FUN_001dbe5e();
              }
              else {
                FUN_001dc0f4();
              }
            }
            iVar43 = local_4c;
            uVar46 = local_78;
            local_14 = local_3c & 0xffffffc0;
            if (local_4c == 4) {
              local_1c = local_38 & 0xffffffe0;
              local_c = FUN_001da19d(local_60);
              local_10 = FUN_001da1c6(local_64);
              local_88 = (undefined8 *)((int)local_88 + local_80 * 4 + local_84 * local_7c);
              local_18 = uVar46 >> 3;
              local_74 = local_74 >> 2;
              iVar43 = local_6c * 4;
              uVar48 = local_10;
              uVar45 = local_c;
              puVar44 = local_88;
              local_8c = local_88;
              local_78 = local_18;
              do {
                do {
                  uVar27 = *(undefined4 *)((int)puVar44 + 4);
                  uVar30 = *(undefined4 *)(puVar44 + 1);
                  uVar31 = *(undefined4 *)((int)puVar44 + 0xc);
                  uVar34 = *(undefined4 *)(puVar44 + 2);
                  uVar35 = *(undefined4 *)((int)puVar44 + 0x14);
                  uVar38 = *(undefined4 *)(puVar44 + 3);
                  uVar39 = *(undefined4 *)((int)puVar44 + 0x1c);
                  puVar42 = (undefined4 *)((int)puVar44 + iVar43);
                  uVar51 = *puVar42;
                  uVar12 = puVar42[1];
                  uVar13 = puVar42[2];
                  uVar14 = puVar42[3];
                  puVar42 = (undefined4 *)((int)puVar44 + iVar43 + 0x10);
                  uVar15 = *puVar42;
                  uVar16 = puVar42[1];
                  uVar17 = puVar42[2];
                  uVar18 = puVar42[3];
                  puVar2 = puVar44 + local_6c;
                  uVar46 = uVar45 | uVar48;
                  uVar28 = *(undefined4 *)puVar2;
                  uVar29 = *(undefined4 *)((int)puVar2 + 4);
                  uVar32 = *(undefined4 *)(puVar2 + 1);
                  uVar33 = *(undefined4 *)((int)puVar2 + 0xc);
                  uVar36 = *(undefined4 *)(puVar2 + 2);
                  uVar37 = *(undefined4 *)((int)puVar2 + 0x14);
                  uVar40 = *(undefined4 *)(puVar2 + 3);
                  uVar41 = *(undefined4 *)((int)puVar2 + 0x1c);
                  puVar42 = (undefined4 *)((int)puVar2 + iVar43);
                  uVar19 = *puVar42;
                  uVar20 = puVar42[1];
                  uVar21 = puVar42[2];
                  uVar22 = puVar42[3];
                  puVar42 = (undefined4 *)((int)puVar2 + iVar43 + 0x10);
                  uVar23 = *puVar42;
                  uVar24 = puVar42[1];
                  uVar25 = puVar42[2];
                  uVar26 = puVar42[3];
                  puVar42 = local_70 + uVar46;
                  *puVar42 = *(undefined4 *)puVar44;
                  puVar42[1] = uVar27;
                  puVar42[2] = uVar51;
                  puVar42[3] = uVar12;
                  puVar42 = local_70 + uVar46 + 4;
                  *puVar42 = uVar30;
                  puVar42[1] = uVar31;
                  puVar42[2] = uVar13;
                  puVar42[3] = uVar14;
                  puVar42 = local_70 + uVar46 + 0x10;
                  *puVar42 = uVar34;
                  puVar42[1] = uVar35;
                  puVar42[2] = uVar15;
                  puVar42[3] = uVar16;
                  puVar42 = local_70 + uVar46 + 0x14;
                  *puVar42 = uVar38;
                  puVar42[1] = uVar39;
                  puVar42[2] = uVar17;
                  puVar42[3] = uVar18;
                  puVar42 = local_70 + uVar46 + 8;
                  *puVar42 = uVar28;
                  puVar42[1] = uVar29;
                  puVar42[2] = uVar19;
                  puVar42[3] = uVar20;
                  puVar42 = local_70 + uVar46 + 0xc;
                  *puVar42 = uVar32;
                  puVar42[1] = uVar33;
                  puVar42[2] = uVar21;
                  puVar42[3] = uVar22;
                  puVar42 = local_70 + uVar46 + 0x18;
                  *puVar42 = uVar36;
                  puVar42[1] = uVar37;
                  puVar42[2] = uVar23;
                  puVar42[3] = uVar24;
                  puVar42 = local_70 + uVar46 + 0x1c;
                  *puVar42 = uVar40;
                  puVar42[1] = uVar41;
                  puVar42[2] = uVar25;
                  puVar42[3] = uVar26;
                  puVar44 = puVar2 + (4 - local_6c);
                  local_78 = local_78 - 1;
                  uVar45 = uVar45 - local_14 & local_3c;
                } while (local_78 != 0);
                puVar44 = (undefined8 *)((int)local_8c + local_84 * 4);
                uVar48 = uVar48 - local_1c & local_38;
                local_74 = local_74 - 1;
                uVar45 = local_c;
                uVar46 = local_8;
                local_8c = puVar44;
                local_78 = local_18;
              } while (local_74 != 0);
            }
            else {
              local_1c = local_38 & 0xffffff80;
              if (local_4c == 2) {
                local_c = FUN_001da19d(local_60);
                local_10 = FUN_001da1c6(local_64);
                local_88 = (undefined8 *)((int)local_88 + local_80 * 2 + local_84 * local_7c);
                local_18 = uVar46 >> 3;
                local_74 = local_74 >> 3;
                uVar46 = local_10;
                uVar48 = local_c;
                puVar44 = local_88;
                local_8c = local_88;
                local_78 = local_18;
                do {
                  do {
                    uVar51 = *(undefined4 *)((int)puVar44 + 4);
                    uVar12 = *(undefined4 *)(puVar44 + 1);
                    uVar13 = *(undefined4 *)((int)puVar44 + 0xc);
                    puVar42 = (undefined4 *)((int)puVar44 + local_6c * 2);
                    uVar14 = *puVar42;
                    uVar15 = puVar42[1];
                    uVar16 = puVar42[2];
                    uVar17 = puVar42[3];
                    puVar42 = (undefined4 *)((int)puVar44 + local_6c * 4);
                    uVar18 = *puVar42;
                    uVar19 = puVar42[1];
                    uVar20 = puVar42[2];
                    uVar21 = puVar42[3];
                    puVar42 = (undefined4 *)((int)puVar44 + local_6c * 6);
                    uVar22 = *puVar42;
                    uVar23 = puVar42[1];
                    uVar24 = puVar42[2];
                    uVar25 = puVar42[3];
                    uVar45 = uVar48 | uVar46;
                    puVar42 = (undefined4 *)((int)puVar44 + local_6c * 10);
                    uVar26 = *puVar42;
                    uVar27 = puVar42[1];
                    uVar28 = puVar42[2];
                    uVar29 = puVar42[3];
                    puVar49 = (undefined4 *)((int)puVar42 + local_6c * 2);
                    uVar30 = *puVar49;
                    uVar31 = puVar49[1];
                    uVar32 = puVar49[2];
                    uVar33 = puVar49[3];
                    puVar49 = puVar42 + local_6c;
                    uVar34 = *puVar49;
                    uVar35 = puVar49[1];
                    uVar36 = puVar49[2];
                    uVar37 = puVar49[3];
                    puVar42 = (undefined4 *)((int)puVar42 + local_6c * -2);
                    uVar38 = *puVar42;
                    uVar39 = puVar42[1];
                    uVar40 = puVar42[2];
                    uVar41 = puVar42[3];
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2);
                    *puVar49 = *(undefined4 *)puVar44;
                    puVar49[1] = uVar14;
                    puVar49[2] = uVar51;
                    puVar49[3] = uVar15;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x10);
                    *puVar49 = uVar18;
                    puVar49[1] = uVar22;
                    puVar49[2] = uVar19;
                    puVar49[3] = uVar23;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x20);
                    *puVar49 = uVar12;
                    puVar49[1] = uVar16;
                    puVar49[2] = uVar13;
                    puVar49[3] = uVar17;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x30);
                    *puVar49 = uVar20;
                    puVar49[1] = uVar24;
                    puVar49[2] = uVar21;
                    puVar49[3] = uVar25;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x40);
                    *puVar49 = uVar38;
                    puVar49[1] = uVar26;
                    puVar49[2] = uVar39;
                    puVar49[3] = uVar27;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x50);
                    *puVar49 = uVar30;
                    puVar49[1] = uVar34;
                    puVar49[2] = uVar31;
                    puVar49[3] = uVar35;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x60);
                    *puVar49 = uVar40;
                    puVar49[1] = uVar28;
                    puVar49[2] = uVar41;
                    puVar49[3] = uVar29;
                    puVar49 = (undefined4 *)((int)local_70 + uVar45 * 2 + 0x70);
                    *puVar49 = uVar32;
                    puVar49[1] = uVar36;
                    puVar49[2] = uVar33;
                    puVar49[3] = uVar37;
                    puVar44 = (undefined8 *)(puVar42 + local_6c * -2 + 4);
                    local_78 = local_78 - 1;
                    uVar48 = uVar48 - local_14 & local_3c;
                  } while (local_78 != 0);
                  puVar44 = local_8c + local_84;
                  uVar46 = uVar46 - local_1c & local_38;
                  local_74 = local_74 - 1;
                  uVar48 = local_c;
                  local_8c = puVar44;
                  local_78 = local_18;
                } while (local_74 != 0);
                local_74 = 0;
                uVar46 = local_8;
              }
              else {
                local_c = FUN_001da19d(local_60);
                local_10 = FUN_001da1c6(local_64);
                local_88 = (undefined8 *)((int)local_88 + local_84 * local_7c + local_80 * iVar43);
                local_18 = uVar46 >> 3;
                local_74 = local_74 >> 3;
                uVar46 = local_10;
                uVar48 = local_c;
                puVar44 = local_88;
                local_8c = local_88;
                local_78 = local_18;
                do {
                  do {
                    uVar3 = *puVar44;
                    uVar4 = *(undefined8 *)((int)puVar44 + local_6c);
                    uVar5 = *(undefined8 *)((int)puVar44 + local_6c * 2);
                    uVar6 = *(undefined8 *)((int)puVar44 + local_6c * 3);
                    uVar45 = uVar48 | uVar46;
                    puVar44 = (undefined8 *)((int)puVar44 + local_6c * 5);
                    uVar7 = *puVar44;
                    uVar8 = *(undefined8 *)((int)puVar44 + local_6c);
                    uVar9 = *(undefined8 *)((int)puVar44 + local_6c * 2);
                    uVar10 = *(undefined8 *)((int)puVar44 - local_6c);
                    *(ulonglong *)((int)local_70 + uVar45) =
                         CONCAT44(CONCAT22((short)((ulonglong)uVar4 >> 0x10),
                                           (short)((ulonglong)uVar3 >> 0x10)),
                                  CONCAT22((short)uVar4,(short)uVar3));
                    *(ulonglong *)((int)local_70 + uVar45 + 8) =
                         CONCAT44(CONCAT22((short)((ulonglong)uVar6 >> 0x10),
                                           (short)((ulonglong)uVar5 >> 0x10)),
                                  CONCAT22((short)uVar6,(short)uVar5));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x10) =
                         CONCAT26((short)((ulonglong)uVar4 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar3 >> 0x30),
                                           CONCAT22((short)((ulonglong)uVar4 >> 0x20),
                                                    (short)((ulonglong)uVar3 >> 0x20))));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x18) =
                         CONCAT26((short)((ulonglong)uVar6 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar5 >> 0x30),
                                           CONCAT22((short)((ulonglong)uVar6 >> 0x20),
                                                    (short)((ulonglong)uVar5 >> 0x20))));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x20) =
                         CONCAT44(CONCAT22((short)((ulonglong)uVar7 >> 0x10),
                                           (short)((ulonglong)uVar10 >> 0x10)),
                                  CONCAT22((short)uVar7,(short)uVar10));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x28) =
                         CONCAT44(CONCAT22((short)((ulonglong)uVar9 >> 0x10),
                                           (short)((ulonglong)uVar8 >> 0x10)),
                                  CONCAT22((short)uVar9,(short)uVar8));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x30) =
                         CONCAT26((short)((ulonglong)uVar7 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar10 >> 0x30),
                                           CONCAT22((short)((ulonglong)uVar7 >> 0x20),
                                                    (short)((ulonglong)uVar10 >> 0x20))));
                    *(ulonglong *)((int)local_70 + uVar45 + 0x38) =
                         CONCAT26((short)((ulonglong)uVar9 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar8 >> 0x30),
                                           CONCAT22((short)((ulonglong)uVar9 >> 0x20),
                                                    (short)((ulonglong)uVar8 >> 0x20))));
                    puVar44 = (undefined8 *)((int)((int)puVar44 - local_6c) + local_6c * -4 + 8);
                    local_78 = local_78 - 1;
                    uVar48 = uVar48 - local_14 & local_3c;
                  } while (local_78 != 0);
                  puVar44 = local_8c + local_84;
                  uVar46 = uVar46 - local_1c & local_38;
                  local_74 = local_74 - 1;
                  uVar48 = local_c;
                  local_8c = puVar44;
                  local_78 = local_18;
                } while (local_74 != 0);
                local_74 = 0;
                uVar46 = local_8;
              }
            }
          }
          else {
            local_5c = 0;
            local_58 = 0;
            local_50 = local_74;
            if (local_4c == 4) {
              local_54 = local_78;
              FUN_001dc36a();
              uVar46 = local_8;
            }
            else if (local_4c == 2) {
              local_54 = local_78;
              FUN_001dbe5e();
              uVar46 = local_8;
            }
            else {
              local_54 = local_78;
              FUN_001dc0f4();
              uVar46 = local_8;
            }
          }
        }
      }
      else {
        FUN_001da311(puVar44,local_98,uVar46,local_94);
      }
LAB_000a77fd:
      iVar43 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      iVar47 = local_94 * uVar46;
      local_94 = (int)local_94 >> 1;
      *(int *)(iVar43 + 0x28) = *(int *)(iVar43 + 0x28) + iVar47;
      uVar46 = (int)uVar46 >> 1;
      local_90 = local_90 + 1;
    } while ((int)local_90 < (int)(uint)*(byte *)(param_1 + 8));
  }
  return;
}



/* Requested address: 001ba850 */
/* Function: FUN_001ba850 @ 001ba850 */

void FUN_001ba850(uint param_1,int param_2,int param_3,uint *param_4,uint *param_5,uint *param_6,
                 uint *param_7,undefined4 *param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_1;
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar9 = *(uint *)(param_1 + 4) | 0x80000000;
  uVar3 = (byte)(&DAT_001ca898)[*(byte *)(param_1 + 0xd)] & 0x3c;
  if (uVar4 == 0) {
    uVar4 = *(uint *)(param_1 + 0xc);
    bVar1 = *(byte *)(param_1 + 0xd);
    uVar8 = uVar4 >> 0x14 & 0xf;
    uVar11 = uVar4 >> 0x18 & 0xf;
    uVar4 = uVar4 >> 0x1c;
    bVar5 = 0;
    if ((bVar1 == 0xc) || ((0xd < bVar1 && (bVar1 < 0x10)))) {
      bVar5 = 1;
    }
    uVar6 = -(uint)bVar5 & 2;
    if (param_2 != 0) {
      local_10 = 0;
      local_8 = *(byte *)(param_1 + 0xe) & 0xf;
      uVar10 = uVar8;
      local_18 = uVar11;
      local_14 = uVar4;
      if ((*(byte *)(param_1 + 0xe) & 0xf) != 0) {
        do {
          local_c = uVar10;
          if (uVar10 <= uVar6) {
            local_c = uVar6;
          }
          uVar7 = local_18;
          if (local_18 <= uVar6) {
            uVar7 = uVar6;
          }
          local_10 = local_10 + ((1 << ((char)uVar7 + (char)local_c & 0x1fU)) * uVar3 >> 3);
          if (uVar10 != 0) {
            uVar10 = uVar10 - 1;
          }
          if (local_18 != 0) {
            local_18 = local_18 - 1;
          }
          if (local_14 != 0) {
            local_14 = local_14 - 1;
          }
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      uVar9 = uVar9 + (local_10 + 0x7fU & 0xffffff80) * param_2;
    }
    param_1 = uVar9;
    if (param_3 != 0) {
      param_2 = param_3;
      do {
        uVar9 = uVar8;
        if (uVar8 <= uVar6) {
          uVar9 = uVar6;
        }
        uVar10 = uVar11;
        if (uVar11 <= uVar6) {
          uVar10 = uVar6;
        }
        param_1 = param_1 + ((1 << ((char)uVar10 + (char)uVar9 + (char)uVar4 & 0x1fU)) * uVar3 >> 3)
        ;
        if (uVar8 != 0) {
          uVar8 = uVar8 - 1;
        }
        if (uVar11 != 0) {
          uVar11 = uVar11 - 1;
        }
        if (uVar4 != 0) {
          uVar4 = uVar4 - 1;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    uVar9 = uVar8;
    if (uVar8 <= uVar6) {
      uVar9 = uVar6;
    }
    uVar10 = uVar11;
    if (uVar11 <= uVar6) {
      uVar10 = uVar6;
    }
    bVar1 = *(byte *)(iVar2 + 0xd);
    bVar5 = (byte)uVar9;
    if (bVar1 == 0xc) {
      uVar6 = (1 << (bVar5 & 0x1f)) << 1;
    }
    else if ((bVar1 < 0xe) || (0xf < bVar1)) {
      uVar6 = (1 << (bVar5 & 0x1f)) * uVar3 >> 3;
    }
    else {
      uVar6 = (1 << (bVar5 & 0x1f)) << 2;
    }
    *param_7 = ((uVar4 << 4 | uVar11) << 4 | uVar8) << 0x14 | *(uint *)(iVar2 + 0xc) & 0xfffff;
    *param_8 = *(undefined4 *)(iVar2 + 0x10);
    uVar4 = (1 << ((char)uVar10 + bVar5 & 0x1f)) * uVar3 >> 3;
    uVar9 = param_1;
  }
  else {
    uVar6 = ((uVar4 >> 0x18) + 1) * 0x40;
    uVar4 = ((uVar4 >> 0xc & 0xfff) + 1) * uVar6;
    *param_7 = *(uint *)(param_1 + 0xc);
    *param_8 = *(undefined4 *)(param_1 + 0x10);
  }
  *param_4 = uVar9;
  *param_5 = uVar6;
  *param_6 = uVar4;
  return;
}



/* Requested address: 000244c0 */
/* Function: FUN_000244c0 @ 000244c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000244c0(float param_1)

{
  if ((int)param_1 < 0) {
    return -((uint)(ABS(param_1) + _DAT_0020e014) & 0xb4ffffff);
  }
  return (uint)(param_1 + _DAT_0020e014) & 0xb4ffffff;
}



/* Requested address: 001daa47 */
/* Function: XGSwizzleRect @ 001daa47 */

void XGRAPHICS::XGSwizzleRect
               (undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4,uint param_5,
               uint param_6,uint *param_7,undefined8 *param_8)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined8 *puVar47;
  uint uVar48;
  undefined4 *puVar49;
  uint local_a0 [12];
  undefined4 *local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  undefined4 *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_24;
  uint local_20;
  uint local_c;
  uint local_8;
  
  local_a0[3] = 7;
  local_a0[4] = 7;
  local_a0[5] = 7;
  local_a0[0] = 7;
  local_a0[1] = 7;
  local_a0[9] = 0x10;
  local_a0[10] = 0x10;
  local_a0[0xb] = 8;
  local_a0[6] = 8;
  local_a0[7] = 8;
  local_a0[8] = 8;
  local_a0[2] = 3;
  if ((param_5 < 3) || (param_6 < 2)) {
    uVar41 = param_5 * param_6 * (int)param_8;
    for (uVar42 = uVar41 >> 2; uVar42 != 0; uVar42 = uVar42 - 1) {
      *param_4 = *param_1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar41 = uVar41 & 3; uVar41 != 0; uVar41 = uVar41 - 1) {
      *(undefined1 *)param_4 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
    return;
  }
  if (((param_3 == (int *)0x0) && (param_7 == (uint *)0x0)) && (param_2 == 0)) {
    if (param_8 == (undefined8 *)0x4) {
      if ((7 < param_5) && (7 < param_6)) {
        FUN_001da50f(param_1,param_4,param_5,param_6);
        return;
      }
    }
    else if (param_8 == (undefined8 *)0x2) {
      if ((0xf < param_5) && (7 < param_6)) {
        FUN_001da411(param_1,param_4,param_5,param_6);
        return;
      }
    }
    else if ((0xf < param_5) && (7 < param_6)) {
      FUN_001da311(param_1,param_4,param_5,param_6);
      return;
    }
  }
  FUN_001da104();
  local_34 = (uint)param_8;
  local_50 = param_6;
  local_54 = param_5;
  if (param_7 == (uint *)0x0) {
    local_48 = 0;
    local_4c = 0;
  }
  else {
    local_48 = *param_7;
    local_4c = param_7[1];
  }
  local_58 = param_4;
  local_70 = param_1;
  if (param_3 == (int *)0x0) {
    local_68 = 0;
    local_64 = 0;
    local_5c = param_6;
    local_60 = param_5;
  }
  else {
    local_64 = param_3[1];
    local_5c = param_3[3] - local_64;
    local_68 = *param_3;
    local_60 = param_3[2] - local_68;
  }
  if (param_2 == 0) {
    param_2 = param_5 * (int)param_8;
  }
  local_6c = param_2;
  FUN_001da13c(param_5,param_6,0);
  local_c = local_24;
  local_8 = local_20;
  if ((local_5c != 0) && (local_60 != 0)) {
    uVar48 = (uint)param_8 >> 1;
    uVar42 = local_a0[uVar48 + 3];
    uVar41 = local_a0[uVar48];
    if ((local_48 & 1) != 0) {
      local_44 = 0;
      local_40 = 0;
      local_3c = 1;
      local_38 = local_5c;
      if (local_34 == 4) {
        FUN_001dbd68();
      }
      else if (local_34 == 2) {
        FUN_001dbffa();
      }
      else {
        FUN_001dc280();
      }
      local_68 = local_68 + 1;
      local_48 = local_48 + 1;
      local_60 = local_60 - 1;
      if (local_60 == 0) {
        return;
      }
    }
    if ((local_60 & 1) != 0) {
      local_60 = local_60 - 1;
      local_40 = 0;
      local_3c = 1;
      local_38 = local_5c;
      local_44 = local_60;
      if (local_34 == 4) {
        FUN_001dbd68();
      }
      else if (local_34 == 2) {
        FUN_001dbffa();
      }
      else {
        FUN_001dc280();
      }
      if (local_60 == 0) {
        return;
      }
    }
    if (((((uVar42 + local_48 & ~uVar42) < (local_60 + local_48 & ~uVar42)) &&
         ((uVar41 + local_4c & ~uVar41) < (local_5c + local_4c & ~uVar41))) &&
        (local_a0[uVar48 + 9] <= local_54)) && (local_a0[uVar48 + 6] <= local_50)) {
      if ((local_4c & uVar41) != 0) {
        local_44 = 0;
        local_40 = 0;
        uVar48 = -local_4c & uVar41;
        local_3c = local_60;
        local_38 = uVar48;
        if (local_34 == 4) {
          FUN_001dc36a();
        }
        else if (local_34 == 2) {
          FUN_001dbe5e();
        }
        else {
          FUN_001dc0f4();
        }
        local_64 = local_64 + uVar48;
        local_4c = local_4c + uVar48;
        local_5c = local_5c - uVar48;
      }
      uVar41 = uVar41 & local_5c;
      if (uVar41 != 0) {
        local_5c = local_5c - uVar41;
        local_44 = 0;
        local_3c = local_60;
        local_40 = local_5c;
        local_38 = uVar41;
        if (local_34 == 4) {
          FUN_001dc36a();
        }
        else if (local_34 == 2) {
          FUN_001dbe5e();
        }
        else {
          FUN_001dc0f4();
        }
      }
      if ((uVar42 & local_48) != 0) {
        local_44 = 0;
        local_40 = 0;
        uVar41 = -local_48 & uVar42;
        local_38 = local_5c;
        local_3c = uVar41;
        if (local_34 == 4) {
          FUN_001dc36a();
        }
        else if (local_34 == 2) {
          FUN_001dbe5e();
        }
        else {
          FUN_001dc0f4();
        }
        local_48 = local_48 + uVar41;
        local_68 = local_68 + uVar41;
        local_60 = local_60 - uVar41;
      }
      uVar42 = uVar42 & local_60;
      if (uVar42 != 0) {
        local_60 = local_60 - uVar42;
        local_40 = 0;
        local_38 = local_5c;
        local_44 = local_60;
        local_3c = uVar42;
        if (local_34 == 4) {
          FUN_001dc36a();
        }
        else if (local_34 == 2) {
          FUN_001dbe5e();
        }
        else {
          FUN_001dc0f4();
        }
      }
      uVar42 = local_24 & 0xffffffc0;
      if (local_34 == 4) {
        uVar43 = local_20 & 0xffffffe0;
        uVar44 = FUN_001da19d(local_48);
        uVar45 = FUN_001da1c6(local_4c);
        uVar41 = local_60 >> 3;
        local_5c = local_5c >> 2;
        local_70 = (undefined4 *)((int)local_70 + local_68 * 4 + local_6c * local_64);
        uVar48 = uVar44;
        param_8 = (undefined8 *)local_70;
        local_60 = uVar41;
        do {
          do {
            uVar26 = local_70[1];
            uVar29 = local_70[2];
            uVar30 = local_70[3];
            uVar33 = local_70[4];
            uVar34 = local_70[5];
            uVar37 = local_70[6];
            uVar38 = local_70[7];
            puVar49 = local_70 + local_54;
            uVar10 = *puVar49;
            uVar11 = puVar49[1];
            uVar12 = puVar49[2];
            uVar13 = puVar49[3];
            puVar49 = local_70 + local_54 + 4;
            uVar14 = *puVar49;
            uVar15 = puVar49[1];
            uVar16 = puVar49[2];
            uVar17 = puVar49[3];
            puVar49 = local_70 + local_54 * 2;
            uVar46 = uVar48 | uVar45;
            uVar27 = *puVar49;
            uVar28 = puVar49[1];
            uVar31 = puVar49[2];
            uVar32 = puVar49[3];
            uVar35 = puVar49[4];
            uVar36 = puVar49[5];
            uVar39 = puVar49[6];
            uVar40 = puVar49[7];
            puVar1 = puVar49 + local_54;
            uVar18 = *puVar1;
            uVar19 = puVar1[1];
            uVar20 = puVar1[2];
            uVar21 = puVar1[3];
            puVar1 = puVar49 + local_54 + 4;
            uVar22 = *puVar1;
            uVar23 = puVar1[1];
            uVar24 = puVar1[2];
            uVar25 = puVar1[3];
            puVar1 = local_58 + uVar46;
            *puVar1 = *local_70;
            puVar1[1] = uVar26;
            puVar1[2] = uVar10;
            puVar1[3] = uVar11;
            puVar1 = local_58 + uVar46 + 4;
            *puVar1 = uVar29;
            puVar1[1] = uVar30;
            puVar1[2] = uVar12;
            puVar1[3] = uVar13;
            puVar1 = local_58 + uVar46 + 0x10;
            *puVar1 = uVar33;
            puVar1[1] = uVar34;
            puVar1[2] = uVar14;
            puVar1[3] = uVar15;
            puVar1 = local_58 + uVar46 + 0x14;
            *puVar1 = uVar37;
            puVar1[1] = uVar38;
            puVar1[2] = uVar16;
            puVar1[3] = uVar17;
            puVar1 = local_58 + uVar46 + 8;
            *puVar1 = uVar27;
            puVar1[1] = uVar28;
            puVar1[2] = uVar18;
            puVar1[3] = uVar19;
            puVar1 = local_58 + uVar46 + 0xc;
            *puVar1 = uVar31;
            puVar1[1] = uVar32;
            puVar1[2] = uVar20;
            puVar1[3] = uVar21;
            puVar1 = local_58 + uVar46 + 0x18;
            *puVar1 = uVar35;
            puVar1[1] = uVar36;
            puVar1[2] = uVar22;
            puVar1[3] = uVar23;
            puVar1 = local_58 + uVar46 + 0x1c;
            *puVar1 = uVar39;
            puVar1[1] = uVar40;
            puVar1[2] = uVar24;
            puVar1[3] = uVar25;
            local_70 = puVar49 + local_54 * -2 + 8;
            local_60 = local_60 - 1;
            uVar48 = uVar48 - uVar42 & local_24;
          } while (local_60 != 0);
          local_70 = (undefined4 *)((int)param_8 + local_6c * 4);
          uVar45 = uVar45 - uVar43 & local_20;
          local_5c = local_5c - 1;
          uVar48 = uVar44;
          param_8 = (undefined8 *)local_70;
          local_60 = uVar41;
        } while (local_5c != 0);
      }
      else {
        uVar48 = local_20 & 0xffffff80;
        uVar43 = FUN_001da19d(local_48);
        uVar44 = FUN_001da1c6(local_4c);
        uVar41 = local_60 >> 3;
        local_60 = uVar41;
        if (local_34 == 2) {
          local_5c = local_5c >> 3;
          local_70 = (undefined4 *)((int)local_70 + local_68 * 2 + local_6c * local_64);
          uVar45 = uVar43;
          param_8 = (undefined8 *)local_70;
          do {
            do {
              uVar10 = local_70[1];
              uVar11 = local_70[2];
              uVar12 = local_70[3];
              puVar49 = (undefined4 *)((int)local_70 + local_54 * 2);
              uVar13 = *puVar49;
              uVar14 = puVar49[1];
              uVar15 = puVar49[2];
              uVar16 = puVar49[3];
              puVar49 = local_70 + local_54;
              uVar17 = *puVar49;
              uVar18 = puVar49[1];
              uVar19 = puVar49[2];
              uVar20 = puVar49[3];
              puVar49 = (undefined4 *)((int)local_70 + local_54 * 6);
              uVar21 = *puVar49;
              uVar22 = puVar49[1];
              uVar23 = puVar49[2];
              uVar24 = puVar49[3];
              uVar46 = uVar45 | uVar44;
              puVar49 = (undefined4 *)((int)local_70 + local_54 * 10);
              uVar25 = *puVar49;
              uVar26 = puVar49[1];
              uVar27 = puVar49[2];
              uVar28 = puVar49[3];
              puVar1 = (undefined4 *)((int)puVar49 + local_54 * 2);
              uVar29 = *puVar1;
              uVar30 = puVar1[1];
              uVar31 = puVar1[2];
              uVar32 = puVar1[3];
              puVar1 = puVar49 + local_54;
              uVar33 = *puVar1;
              uVar34 = puVar1[1];
              uVar35 = puVar1[2];
              uVar36 = puVar1[3];
              puVar49 = (undefined4 *)((int)puVar49 + local_54 * -2);
              uVar37 = *puVar49;
              uVar38 = puVar49[1];
              uVar39 = puVar49[2];
              uVar40 = puVar49[3];
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2);
              *puVar1 = *local_70;
              puVar1[1] = uVar13;
              puVar1[2] = uVar10;
              puVar1[3] = uVar14;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x10);
              *puVar1 = uVar17;
              puVar1[1] = uVar21;
              puVar1[2] = uVar18;
              puVar1[3] = uVar22;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x20);
              *puVar1 = uVar11;
              puVar1[1] = uVar15;
              puVar1[2] = uVar12;
              puVar1[3] = uVar16;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x30);
              *puVar1 = uVar19;
              puVar1[1] = uVar23;
              puVar1[2] = uVar20;
              puVar1[3] = uVar24;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x40);
              *puVar1 = uVar37;
              puVar1[1] = uVar25;
              puVar1[2] = uVar38;
              puVar1[3] = uVar26;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x50);
              *puVar1 = uVar29;
              puVar1[1] = uVar33;
              puVar1[2] = uVar30;
              puVar1[3] = uVar34;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x60);
              *puVar1 = uVar39;
              puVar1[1] = uVar27;
              puVar1[2] = uVar40;
              puVar1[3] = uVar28;
              puVar1 = (undefined4 *)((int)local_58 + uVar46 * 2 + 0x70);
              *puVar1 = uVar31;
              puVar1[1] = uVar35;
              puVar1[2] = uVar32;
              puVar1[3] = uVar36;
              local_70 = puVar49 + local_54 * -2 + 4;
              local_60 = local_60 - 1;
              uVar45 = uVar45 - uVar42 & local_24;
            } while (local_60 != 0);
            local_70 = (undefined4 *)((int)param_8 + local_6c * 2 * 4);
            uVar44 = uVar44 - uVar48 & local_20;
            local_5c = local_5c - 1;
            uVar45 = uVar43;
            param_8 = (undefined8 *)local_70;
            local_60 = uVar41;
          } while (local_5c != 0);
        }
        else {
          puVar47 = (undefined8 *)((int)local_70 + local_6c * local_64 + local_68 * local_34);
          local_5c = local_5c >> 3;
          uVar45 = uVar43;
          param_8 = puVar47;
          do {
            do {
              uVar2 = *puVar47;
              uVar3 = *(undefined8 *)((int)puVar47 + local_54);
              uVar4 = *(undefined8 *)((int)puVar47 + local_54 * 2);
              uVar5 = *(undefined8 *)((int)puVar47 + local_54 * 3);
              uVar46 = uVar45 | uVar44;
              puVar47 = (undefined8 *)((int)puVar47 + local_54 * 5);
              uVar6 = *puVar47;
              uVar7 = *(undefined8 *)((int)puVar47 + local_54);
              uVar8 = *(undefined8 *)((int)puVar47 + local_54 * 2);
              uVar9 = *(undefined8 *)((int)puVar47 - local_54);
              *(ulonglong *)((int)local_58 + uVar46) =
                   CONCAT44(CONCAT22((short)((ulonglong)uVar3 >> 0x10),
                                     (short)((ulonglong)uVar2 >> 0x10)),
                            CONCAT22((short)uVar3,(short)uVar2));
              *(ulonglong *)((int)local_58 + uVar46 + 8) =
                   CONCAT44(CONCAT22((short)((ulonglong)uVar5 >> 0x10),
                                     (short)((ulonglong)uVar4 >> 0x10)),
                            CONCAT22((short)uVar5,(short)uVar4));
              *(ulonglong *)((int)local_58 + uVar46 + 0x10) =
                   CONCAT26((short)((ulonglong)uVar3 >> 0x30),
                            CONCAT24((short)((ulonglong)uVar2 >> 0x30),
                                     CONCAT22((short)((ulonglong)uVar3 >> 0x20),
                                              (short)((ulonglong)uVar2 >> 0x20))));
              *(ulonglong *)((int)local_58 + uVar46 + 0x18) =
                   CONCAT26((short)((ulonglong)uVar5 >> 0x30),
                            CONCAT24((short)((ulonglong)uVar4 >> 0x30),
                                     CONCAT22((short)((ulonglong)uVar5 >> 0x20),
                                              (short)((ulonglong)uVar4 >> 0x20))));
              *(ulonglong *)((int)local_58 + uVar46 + 0x20) =
                   CONCAT44(CONCAT22((short)((ulonglong)uVar6 >> 0x10),
                                     (short)((ulonglong)uVar9 >> 0x10)),
                            CONCAT22((short)uVar6,(short)uVar9));
              *(ulonglong *)((int)local_58 + uVar46 + 0x28) =
                   CONCAT44(CONCAT22((short)((ulonglong)uVar8 >> 0x10),
                                     (short)((ulonglong)uVar7 >> 0x10)),
                            CONCAT22((short)uVar8,(short)uVar7));
              *(ulonglong *)((int)local_58 + uVar46 + 0x30) =
                   CONCAT26((short)((ulonglong)uVar6 >> 0x30),
                            CONCAT24((short)((ulonglong)uVar9 >> 0x30),
                                     CONCAT22((short)((ulonglong)uVar6 >> 0x20),
                                              (short)((ulonglong)uVar9 >> 0x20))));
              *(ulonglong *)((int)local_58 + uVar46 + 0x38) =
                   CONCAT26((short)((ulonglong)uVar8 >> 0x30),
                            CONCAT24((short)((ulonglong)uVar7 >> 0x30),
                                     CONCAT22((short)((ulonglong)uVar8 >> 0x20),
                                              (short)((ulonglong)uVar7 >> 0x20))));
              puVar47 = (undefined8 *)((int)((int)puVar47 - local_54) + local_54 * -4 + 8);
              local_60 = local_60 - 1;
              uVar45 = uVar45 - uVar42 & local_24;
            } while (local_60 != 0);
            puVar47 = param_8 + local_6c;
            uVar44 = uVar44 - uVar48 & local_20;
            local_5c = local_5c - 1;
            uVar45 = uVar43;
            param_8 = puVar47;
            local_60 = uVar41;
          } while (local_5c != 0);
        }
      }
    }
    else {
      local_44 = 0;
      local_40 = 0;
      local_38 = local_5c;
      local_3c = local_60;
      if (local_34 == 4) {
        FUN_001dc36a();
      }
      else if (local_34 == 2) {
        FUN_001dbe5e();
      }
      else {
        FUN_001dc0f4();
      }
    }
  }
  return;
}



/* Requested address: 001d9abe */
/* Function: FUN_001d9abe @ 001d9abe */

int __thiscall
FUN_001d9abe(int param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,uint param_6,
            char param_7,uint *param_8,uint *param_9)

{
  char in_AL;
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  uVar4 = (byte)(&DAT_001f9a98)[param_5] & 0x3c;
  if ((((&DAT_001f9a98)[param_5] & 1) == 0) && (cVar1 = FUN_001d9a6b(), cVar1 == '\0')) {
    uVar7 = 0;
    local_18 = 0;
    local_c = 0;
    if (param_4 == 0) {
      param_4 = 1;
    }
    if (param_6 == 0) {
      param_6 = (uVar4 * param_2 >> 3) + 0x3f & 0xffffffc0;
    }
    local_8 = param_1 * param_6;
    local_1c = param_2;
    local_20 = param_1;
  }
  else {
    local_c = FUN_001d9a96();
    local_18 = FUN_001d9a96();
    uVar7 = FUN_001d9a96();
    local_1c = 0;
    local_20 = 0;
    cVar1 = FUN_001d9a6b();
    uVar2 = -(uint)(cVar1 != '\0') & 2;
    if (param_4 == 0) {
      uVar6 = local_18;
      if (local_18 <= uVar7) {
        uVar6 = uVar7;
      }
      param_4 = local_c;
      if ((local_c <= uVar6) && (param_4 = local_18, local_18 <= uVar7)) {
        param_4 = uVar7;
      }
      param_4 = param_4 + 1;
    }
    if (param_4 != 0) {
      local_14 = param_4;
      uVar6 = local_c;
      uVar8 = uVar7;
      param_2 = local_18;
      do {
        uVar5 = uVar2;
        if (uVar2 < uVar6) {
          uVar5 = uVar6;
        }
        uVar3 = uVar2;
        if (uVar2 < param_2) {
          uVar3 = param_2;
        }
        local_8 = local_8 + ((1 << ((char)uVar5 + (char)uVar3 + (char)uVar8 & 0x1fU)) * uVar4 >> 3);
        if (uVar6 != 0) {
          uVar6 = uVar6 - 1;
        }
        if (param_2 != 0) {
          param_2 = param_2 - 1;
        }
        if (uVar8 != 0) {
          uVar8 = uVar8 - 1;
        }
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    if (in_AL != '\0') {
      local_8 = (local_8 + 0x7fU & 0xffffff80) * 6;
    }
  }
  *param_8 = (((((uVar7 << 4 | local_18) << 4 | local_c) << 4 | param_4) << 8 | param_5) << 4 |
             (param_7 != '\0') + 2) << 4 | -(uint)(in_AL != '\0') & 4 | 9;
  if (local_1c == 0) {
    *param_9 = 0;
  }
  else {
    *param_9 = (((param_6 >> 6) - 1) * 0x1000 | local_20 - 1U) << 0xc | local_1c - 1U;
  }
  return local_8;
}



/* Requested address: 000ae4e0 */
/* Function: FUN_000ae4e0 @ 000ae4e0 */

undefined4 FUN_000ae4e0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 1:
    return 5;
  case 2:
    return 3;
  case 3:
    return 7;
  case 4:
    return 6;
  case 5:
    return 4;
  case 6:
    return 2;
  case 7:
    return 0xc;
  case 8:
  case 9:
    return 0xe;
  case 10:
  case 0xb:
    return 0xf;
  case 0xc:
    return 0xb;
  default:
    return 0;
  case 0x11:
    return 0x24;
  }
}



/* Requested address: 0008ae70 */
/* Function: FUN_0008ae70 @ 0008ae70 */

void FUN_0008ae70(int *param_1)

{
  byte bVar1;
  int in_EAX;
  uint uVar2;
  undefined4 local_10;
  
  bVar1 = *(byte *)(in_EAX + 0xe);
  *param_1 = 0;
  uVar2 = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    do {
      uVar2 = uVar2 - 1;
      D3D8LTCG::Get2DSurfaceDesc_0();
      *param_1 = *param_1 + local_10;
    } while (uVar2 != 0);
  }
  return;
}



/* Requested address: 00073a30 */
/* Function: FUN_00073a30 @ 00073a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00073a30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_38 [10];
  undefined1 local_10 [12];
  undefined4 local_4;
  
  LOCK();
  iVar2 = DAT_0022dc80;
  if (DAT_0022dc80 == 0) {
    DAT_0022dc80 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  local_4 = DAT_002264b0;
  while (iVar2 != 0) {
    XAPILIB::Sleep(0);
    LOCK();
    iVar2 = DAT_0022dc80;
    if (DAT_0022dc80 == 0) {
      DAT_0022dc80 = 1;
      iVar2 = 0;
    }
    UNLOCK();
  }
  iVar2 = FUN_000748d0(param_1);
  while( true ) {
    if (iVar2 != 0) goto LAB_00073b0a;
    cVar1 = FUN_000581b0();
    if (cVar1 == '\0') break;
    iVar2 = FUN_000748d0(param_1);
  }
  if ((_DAT_00243380 & 1) == 0) {
    _DAT_00243380 = _DAT_00243380 | 1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    local_38[8] = 0;
    local_38[9] = 0;
    puVar4 = local_38;
    puVar5 = &DAT_00243358;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  __itoa(param_1,local_10,10);
  FUN_00057680();
  FUN_00075680();
LAB_00073b0a:
  iVar3 = DAT_0022dc80;
  LOCK();
  DAT_0022dc80 = 0;
  UNLOCK();
  return CONCAT44(iVar3,iVar2);
}



/* Requested address: 00083800 */
/* Function: FUN_00083800 @ 00083800 */

undefined1 FUN_00083800(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int unaff_EDI;
  undefined4 local_4;
  
  if (*(char *)(unaff_EDI + 4) != -1) goto LAB_0008391a;
  if ((*(byte *)(unaff_EDI + 8) & 1) == 0) {
    bVar3 = -(((byte)((uint)*(undefined4 *)(unaff_EDI + 8) >> 0x1c) & 1) != 0) & 6;
  }
  else {
    bVar3 = 0xc;
  }
  uVar1 = *(uint *)(unaff_EDI + 8);
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((uVar1 >> 1 & 1) == 0) {
    local_4 = (uint)bVar3 << 0x18;
  }
  else {
    local_4 = (uint)(CONCAT11(bVar3,~(bVar2 & 0xf8)) & 0xff08 | 4) << 0x10;
  }
  if ((uVar1 >> 0x1b & 1) == 0) {
    bVar3 = (byte)(uVar1 >> 5) & 7;
    cVar5 = bVar3 << 2;
LAB_00083881:
    local_4 = CONCAT31(local_4._1_3_,cVar5);
  }
  else {
    bVar4 = (byte)(uVar1 >> 5);
    bVar3 = bVar4 & 7;
    if ((uVar1 >> 5 & 7) != 0) {
      cVar5 = (bVar4 & 7) + 1;
      goto LAB_00083881;
    }
    local_4 = (uint)local_4._1_3_ << 8;
  }
  if ((uVar1 >> 0x1a & 1) == 0) {
    local_4._0_2_ = (ushort)(byte)local_4;
  }
  else {
    local_4 = CONCAT22(local_4._2_2_,CONCAT11((~(bVar2 >> 3) & 1) << 4,(byte)local_4)) | 0x800;
  }
  cVar5 = FUN_00083610();
  local_4._3_1_ =
       cVar5 + ((bVar2 & 1) * '\x04' + ((byte)(uVar1 >> 0x17) & 1) + ((byte)(uVar1 >> 4) & 1) +
               ((byte)(uVar1 >> 2) & 1)) * '\x04' +
       (((-((bVar2 >> 1 & 1) != 0) & bVar3) == 0) - 1U & 4) + local_4._1_1_ + (byte)local_4 +
       local_4._2_1_ + local_4._3_1_;
  *(char *)(unaff_EDI + 4) = local_4._3_1_;
  if ((uVar1 & 0x40000000) != 0) {
    *(char *)(unaff_EDI + 4) = local_4._3_1_ + '\x02';
  }
LAB_0008391a:
  return *(undefined1 *)(unaff_EDI + 4);
}



/* Requested address: 001b7a20 */
/* Function: D3D_BlockOnResource_0 @ 001b7a20 */

void __fastcall D3D8LTCG::D3D_BlockOnResource_0(uint *param_1)

{
  uint *puVar1;
  
  if (D3D8::D3D_g_pDevice == 0) {
    return;
  }
  if ((((*param_1 & 0x70000) != 0x50000) || (puVar1 = (uint *)param_1[5], puVar1 == (uint *)0x0)) ||
     (((*param_1 & 0x780000) == 0 &&
      ((param_1 = puVar1, puVar1 == (uint *)0x0 || ((*puVar1 & 0x780000) == 0)))))) {
    if (((*param_1 & 0x780000) == 0) &&
       ((((*param_1 & 0x70000) != 0x50000 || ((uint *)param_1[5] == (uint *)0x0)) ||
        ((*(uint *)param_1[5] & 0x780000) == 0)))) {
      if (param_1[2] == 0) {
        return;
      }
      D3D_BlockOnTime_4(0x10);
      return;
    }
  }
  D3D_BlockOnTime_4(2);
  return;
}



/* Requested address: 000bd2c0 */
/* Function: BIG_Type3434Decoder @ 000bd2c0 */

int BIG_Type3434Decoder(uint param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iStack0000000c;
  
  iVar13 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar13 = *(int *)(iVar13 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar13 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    iVar15 = 0;
    **(undefined4 **)(iVar13 + 0x24) = 0;
  }
  else {
    iVar15 = *(int *)(iVar13 + 0x1c);
  }
  iVar13 = FUN_000bcf40();
  if (iVar15 != 0) {
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    FUN_000760e0();
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(iVar13 + 0x7c) = **(undefined4 **)(iVar15 + 0x28);
    *(int *)(iVar15 + 0x28) = *(int *)(iVar15 + 0x28) + 4;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(iVar13 + 0x80) = **(undefined4 **)(iVar15 + 0x28);
    piVar1 = (int *)(iVar15 + 0x28);
    *piVar1 = *piVar1 + 4;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(iVar13 + 0x84) = **(undefined4 **)(iVar15 + 0x28);
    piVar1 = (int *)(iVar15 + 0x28);
    *piVar1 = *piVar1 + 4;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    *(undefined4 *)(iVar13 + 0x88) = **(undefined4 **)(iVar15 + 0x28);
    piVar1 = (int *)(iVar15 + 0x28);
    *piVar1 = *piVar1 + 4;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(undefined4 **)(iVar15 + 0x28);
    uVar6 = *puVar5;
    *(undefined4 **)(iVar15 + 0x28) = puVar5 + 1;
    FUN_000bcde0(iVar13,uVar6);
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar7 = *(undefined2 **)(iVar15 + 0x28);
    uVar3 = *puVar7;
    *(undefined2 **)(iVar15 + 0x28) = puVar7 + 1;
    *(undefined2 *)(iVar13 + 0x7a) = uVar3;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar8 = *(undefined1 **)(iVar15 + 0x28);
    uVar2 = *puVar8;
    *(undefined1 **)(iVar15 + 0x28) = puVar8 + 1;
    *(undefined1 *)(iVar13 + 0x8d) = uVar2;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar7 = *(undefined2 **)(iVar15 + 0x28);
    uVar3 = *puVar7;
    *(undefined2 **)(iVar15 + 0x28) = puVar7 + 1;
    *(undefined2 *)(iVar13 + 0x76) = uVar3;
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    pbVar9 = *(byte **)(iVar15 + 0x28);
    bVar14 = *pbVar9;
    *(byte **)(iVar15 + 0x28) = pbVar9 + 1;
    FUN_000bdec0(iVar13);
    if ((bVar14 & 1) != 0) {
      iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      *(int *)(iVar15 + 0x28) = *(int *)(iVar15 + 0x28) + 2;
      FUN_000d7270(iVar13);
      sVar4 = **(short **)(iVar13 + 0x90);
      if (sVar4 == 0) {
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        piVar1 = *(int **)(iVar15 + 0x2c);
        iVar10 = *piVar1;
        *(int **)(iVar15 + 0x2c) = piVar1 + 1;
        *(int *)(*(int *)(iVar13 + 0x90) + 0x14) = iVar10;
        if (iVar10 != -1) {
          FUN_000112c0(iVar10,0,*(int *)(iVar13 + 0x90) + 4);
        }
      }
      else if (sVar4 == 1) {
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        piVar1 = *(int **)(iVar15 + 0x2c);
        iVar10 = *piVar1;
        *(int **)(iVar15 + 0x2c) = piVar1 + 1;
        *(int *)(*(int *)(iVar13 + 0x90) + 0x14) = iVar10;
        if (iVar10 != -1) {
          FUN_000112c0(iVar10,0,*(int *)(iVar13 + 0x90) + 4);
        }
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(int *)(iVar15 + 0x28) = *(int *)(iVar15 + 0x28) + 4;
        piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) +
                        0x28);
        *piVar1 = *piVar1 + 4;
      }
      else if (sVar4 == 2) {
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined4 *)(*(short **)(iVar13 + 0x90) + 2) = **(undefined4 **)(iVar15 + 0x28);
        *(int *)(iVar15 + 0x28) = *(int *)(iVar15 + 0x28) + 4;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined4 *)(*(int *)(iVar13 + 0x90) + 8) = **(undefined4 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 4;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        piVar1 = *(int **)(iVar15 + 0x2c);
        iVar10 = *piVar1;
        *(int **)(iVar15 + 0x2c) = piVar1 + 1;
        if (iVar10 == -1) {
          *(undefined4 *)(*(int *)(iVar13 + 0x90) + 0xc) = 0;
        }
        else {
          cVar12 = FUN_000112c0(iVar10,0,*(int *)(iVar13 + 0x90) + 0xc);
          if (cVar12 == '\0') {
            *(undefined4 *)(*(int *)(iVar13 + 0x90) + 0xc) = 0;
          }
        }
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined1 *)(*(int *)(iVar13 + 0x90) + 0x4c) = **(undefined1 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 1;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined2 *)(*(int *)(iVar13 + 0x90) + 0x4e) = **(undefined2 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 2;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined1 *)(*(int *)(iVar13 + 0x90) + 0x50) = **(undefined1 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 1;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined1 *)(*(int *)(iVar13 + 0x90) + 0x51) = **(undefined1 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 1;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined1 *)(*(int *)(iVar13 + 0x90) + 0x52) = **(undefined1 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 1;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined1 *)(*(int *)(iVar13 + 0x90) + 0x53) = **(undefined1 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 1;
        iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *(undefined4 *)(*(int *)(iVar13 + 0x90) + 0x9c) = **(undefined4 **)(iVar15 + 0x28);
        piVar1 = (int *)(iVar15 + 0x28);
        *piVar1 = *piVar1 + 4;
        piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) +
                        0x28);
        *piVar1 = *piVar1 + 4;
        iVar15 = 0;
        if (*(char *)(*(int *)(iVar13 + 0x90) + 0x4c) != '\0') {
          iStack0000000c = 0x10;
          do {
            iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
            piVar1 = *(int **)(iVar10 + 0x2c);
            iVar11 = *piVar1;
            *(int **)(iVar10 + 0x2c) = piVar1 + 1;
            if (iVar11 == -1) {
              *(undefined4 *)(iStack0000000c + *(int *)(iVar13 + 0x90)) = 0;
            }
            else {
              FUN_000112c0(iVar11,0,*(int *)(iVar13 + 0x90) + iStack0000000c);
            }
            iVar15 = iVar15 + 1;
            iStack0000000c = iStack0000000c + 4;
          } while (iVar15 < (int)(uint)*(byte *)(*(int *)(iVar13 + 0x90) + 0x4c));
        }
      }
    }
    iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    piVar1 = *(int **)(iVar15 + 0x28);
    iVar10 = *piVar1;
    *(int **)(iVar15 + 0x28) = piVar1 + 1;
    if (iVar10 == 0x12345678) {
      iVar15 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      *(undefined1 *)(iVar13 + 0x79) = **(undefined1 **)(iVar15 + 0x28);
      piVar1 = (int *)(iVar15 + 0x28);
      *piVar1 = *piVar1 + 1;
      if (*(byte *)(iVar13 + 0x79) < 0x10) {
        bVar14 = 0;
        if (*(byte *)(iVar13 + 0x79) != 0) {
          do {
            FUN_000d1310(0);
            bVar14 = bVar14 + 1;
          } while (bVar14 < *(byte *)(iVar13 + 0x79));
          FUN_000b5030();
          return iVar13;
        }
      }
      else {
        *(undefined1 *)(iVar13 + 0x79) = 0;
      }
    }
    FUN_000b5030();
  }
  return iVar13;
}



/* Requested address: 000bcf40 */
/* Function: FUN_000bcf40 @ 000bcf40 */

void FUN_000bcf40(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_00057f60(0x158);
  puVar3 = puVar1;
  for (iVar2 = 0x56; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar1[0x1f] = 0x3f000000;
  puVar1[0x20] = 0x3f000000;
  puVar1[0x21] = 0x3f000000;
  puVar1[0x22] = 0x3f000000;
  *(undefined2 *)((int)puVar1 + 0x7a) = 0x92;
  *(undefined2 *)((int)puVar1 + 0x76) = 1;
  *(undefined1 *)((int)puVar1 + 0x8d) = 2;
  *(undefined1 *)((int)puVar1 + 0x75) = 0xff;
  *(undefined1 *)(puVar1 + 0x23) = 0xff;
  puVar1[0x25] = 0;
  FUN_000bde40();
  FUN_000bdd10(puVar1);
  FUN_000bdc30();
  return;
}



/* Requested address: 000bcde0 */
/* Function: FUN_000bcde0 @ 000bcde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000bcde0(int param_1,float param_2)

{
  undefined1 uVar1;
  
  if (param_2 < _DAT_0020df98) {
    uVar1 = FUN_00140e74();
    *(undefined1 *)(param_1 + 0x74) = uVar1;
    return;
  }
  uVar1 = FUN_00140e74();
  *(undefined1 *)(param_1 + 0x74) = uVar1;
  return;
}



/* Requested address: 000bdec0 */
/* Function: FUN_000bdec0 @ 000bdec0 */

void FUN_000bdec0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte unaff_BL;
  undefined4 *puVar3;
  
  if ((unaff_BL & 1) != 0) {
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_000d7200();
      FUN_00058010();
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    puVar1 = (undefined4 *)FUN_00057f60(0xa8);
    *(undefined2 *)puVar1 = 0;
    puVar1[0x28] = param_1;
    puVar3 = puVar1;
    for (iVar2 = 0x18; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
    }
    *(undefined4 **)(param_1 + 0x90) = puVar1;
  }
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | unaff_BL;
  return;
}



/* Requested address: 000d7270 */
/* Function: FUN_000d7270 @ 000d7270 */

void FUN_000d7270(void)

{
  short *unaff_ESI;
  short unaff_DI;
  
  FUN_000d7200();
  *unaff_ESI = unaff_DI;
  if ((unaff_DI == 0) || (unaff_DI == 1)) {
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
  }
  else if (unaff_DI == 2) {
    unaff_ESI[6] = 0;
    unaff_ESI[7] = 0;
    unaff_ESI[8] = 0;
    unaff_ESI[9] = 0;
    unaff_ESI[10] = 0;
    unaff_ESI[0xb] = 0;
    unaff_ESI[0xc] = 0;
    unaff_ESI[0xd] = 0;
    unaff_ESI[0xe] = 0;
    unaff_ESI[0xf] = 0;
    unaff_ESI[0x10] = 0;
    unaff_ESI[0x11] = 0;
    unaff_ESI[0x12] = 0;
    unaff_ESI[0x13] = 0;
    unaff_ESI[0x14] = 0;
    unaff_ESI[0x15] = 0;
    unaff_ESI[0x16] = 0;
    unaff_ESI[0x17] = 0;
    unaff_ESI[0x18] = 0;
    unaff_ESI[0x19] = 0;
    unaff_ESI[0x1a] = 0;
    unaff_ESI[0x1b] = 0;
    unaff_ESI[0x1c] = 0;
    unaff_ESI[0x1d] = 0;
    unaff_ESI[0x1e] = 0;
    unaff_ESI[0x1f] = 0;
    unaff_ESI[0x20] = 0;
    unaff_ESI[0x21] = 0;
    unaff_ESI[0x22] = 0;
    unaff_ESI[0x23] = 0;
    unaff_ESI[0x24] = 0;
    unaff_ESI[0x25] = 0;
    unaff_ESI[0x4a] = 0;
    unaff_ESI[0x4b] = 0;
    unaff_ESI[0x4c] = 0;
    unaff_ESI[0x4d] = 0;
    unaff_ESI[0x4e] = 0;
    unaff_ESI[0x4f] = 0;
    return;
  }
  return;
}



/* Requested address: 000d1310 */
/* Function: FUN_000d1310 @ 000d1310 */

void FUN_000d1310(char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 uVar7;
  undefined1 *unaff_ESI;
  
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *unaff_ESI = **(undefined1 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  unaff_ESI[1] = **(undefined1 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  unaff_ESI[2] = **(undefined1 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar1 = *(int **)(iVar2 + 0x2c);
  iVar3 = *piVar1;
  *(int **)(iVar2 + 0x2c) = piVar1 + 1;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar1 = *(int **)(iVar2 + 0x2c);
  iVar4 = *piVar1;
  *(int **)(iVar2 + 0x2c) = piVar1 + 1;
  *(int *)(unaff_ESI + 0x14) = iVar3;
  *(int *)(unaff_ESI + 0x18) = iVar4;
  if ((unaff_ESI[2] & 1) == 0) {
    if ((iVar3 != -1) && (param_1 == '\0')) goto LAB_000d13dd;
LAB_000d13fe:
    FUN_00080640(unaff_ESI);
  }
  else if (iVar3 == -1) {
    FUN_000bcca0(unaff_ESI);
  }
  else {
LAB_000d13dd:
    cVar6 = FUN_000112c0(iVar3,0,unaff_ESI + 4);
    if (cVar6 == '\0') goto LAB_000d13fe;
  }
  if ((unaff_ESI[2] & 2) == 0) {
    if ((iVar4 != -1) && (param_1 == '\0')) goto LAB_000d143a;
  }
  else {
    if (iVar4 == -1) {
      FUN_000bcd40(unaff_ESI);
      goto LAB_000d145c;
    }
LAB_000d143a:
    cVar6 = FUN_000112c0(iVar4,0,unaff_ESI + 8);
    if (cVar6 != '\0') goto LAB_000d145c;
  }
  FUN_000b5560(unaff_ESI);
LAB_000d145c:
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pcVar5 = *(char **)(iVar2 + 0x28);
  cVar6 = *pcVar5;
  *(char **)(iVar2 + 0x28) = pcVar5 + 1;
  if (cVar6 != '\0') {
    if (*(int *)(unaff_ESI + 0xc) == 0) {
      uVar7 = FUN_000a86f0();
      *(undefined4 *)(unaff_ESI + 0xc) = uVar7;
    }
    FUN_000a88b0();
  }
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pcVar5 = *(char **)(iVar2 + 0x28);
  cVar6 = *pcVar5;
  *(char **)(iVar2 + 0x28) = pcVar5 + 1;
  if (cVar6 != '\0') {
    if (*(int *)(unaff_ESI + 0x10) == 0) {
      uVar7 = FUN_000a86f0();
      *(undefined4 *)(unaff_ESI + 0x10) = uVar7;
    }
    FUN_000a88b0();
  }
  return;
}



/* Requested address: 000760e0 */
/* Function: FUN_000760e0 @ 000760e0 */

void FUN_000760e0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 4;
  FUN_00075dd0();
  switch(*unaff_ESI) {
  case 0:
    iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    unaff_ESI[1] = **(undefined4 **)(iVar2 + 0x28);
    piVar1 = (int *)(iVar2 + 0x28);
    *piVar1 = *piVar1 + 4;
    return;
  default:
    FUN_00076250();
    return;
  case 2:
    FUN_00076340();
    return;
  case 3:
    FUN_00066140();
    return;
  }
}



/* Requested address: 000a83a0 */
/* Function: BIG_Type5313Decoder @ 000a83a0 */

undefined2 * BIG_Type5313Decoder(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = DAT_0022d4c0;
  *(uint *)(DAT_0022d4c0 + 0x281c) = param_1 >> 0x17;
  iVar8 = *(int *)(iVar8 + 0xc + (param_1 >> 0x17) * 0x18);
  if (*(int *)(*(int *)(iVar8 + 0x18) + (param_1 & 0x7fffff) * 0xc) == -1) {
    **(undefined4 **)(iVar8 + 0x24) = 0;
    return (undefined2 *)0x0;
  }
  if (*(int *)(iVar8 + 0x1c) == 0) {
    return (undefined2 *)0x0;
  }
  uVar7 = *(int *)(iVar8 + 0x1c) - 8U >> 3;
  puVar5 = (undefined2 *)FUN_00057f60(8);
  param_1 = uVar7 & 0xff;
  *puVar5 = 0;
  cVar4 = (char)uVar7;
  *(char *)(puVar5 + 1) = cVar4;
  uVar6 = FUN_00057f60(param_1 * 4);
  *(undefined4 *)(puVar5 + 2) = uVar6;
  piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) + 0x28);
  *piVar1 = *piVar1 + 4;
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 2;
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 2;
  if (cVar4 != '\0') {
    iVar8 = 0;
    do {
      iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar3 = *(undefined4 **)(iVar2 + 0x2c);
      uVar6 = *puVar3;
      *(undefined4 **)(iVar2 + 0x2c) = puVar3 + 1;
      piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) + 0x28)
      ;
      *piVar1 = *piVar1 + 2;
      piVar1 = (int *)(*(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18) + 0x28)
      ;
      *piVar1 = *piVar1 + 2;
      cVar4 = FUN_000112c0(uVar6,0,*(int *)(puVar5 + 2) + iVar8);
      if (cVar4 == '\0') {
        *(undefined4 *)(iVar8 + *(int *)(puVar5 + 2)) = DAT_00241474;
      }
      iVar8 = iVar8 + 4;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  return puVar5;
}



/* Requested address: 00075dd0 */
/* Function: FUN_00075dd0 @ 00075dd0 */

void __fastcall FUN_00075dd0(int *param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  if (in_EAX != *param_1) {
    FUN_00075c50();
    switch(in_EAX) {
    case 0:
      break;
    case 1:
      iVar2 = FUN_00057f60(0x14);
      *param_1 = in_EAX;
      param_1[1] = iVar2;
      return;
    case 2:
      puVar1 = (undefined4 *)FUN_00057f60(8);
      param_1[1] = (int)puVar1;
      *puVar1 = 0;
      puVar1[1] = 0;
      *param_1 = in_EAX;
      return;
    case 3:
      puVar1 = (undefined4 *)FUN_00057f60(0x3c);
      param_1[1] = (int)puVar1;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      *param_1 = in_EAX;
      return;
    default:
      in_EAX = 0;
    }
    *param_1 = in_EAX;
  }
  return;
}



/* Requested address: 00076250 */
/* Function: FUN_00076250 @ 00076250 */

void FUN_00076250(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_EAX;
  
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar3 = *(undefined4 **)(iVar2 + 0x28);
  uVar4 = *puVar3;
  *(undefined4 **)(iVar2 + 0x28) = puVar3 + 1;
  *in_EAX = uVar4;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  in_EAX[1] = **(undefined4 **)(iVar2 + 0x28);
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 4;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  in_EAX[2] = **(undefined4 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 4;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  in_EAX[3] = **(undefined4 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 4;
  iVar2 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  in_EAX[4] = **(undefined4 **)(iVar2 + 0x28);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 4;
  return;
}



/* Requested address: 00076340 */
/* Function: FUN_00076340 @ 00076340 */

void FUN_00076340(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int *unaff_EDI;
  
  iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  puVar1 = *(ushort **)(iVar8 + 0x28);
  uVar7 = *puVar1;
  *(ushort **)(iVar8 + 0x28) = puVar1 + 1;
  *unaff_EDI = 0;
  *(undefined2 *)(unaff_EDI + 1) = 0;
  *(undefined2 *)((int)unaff_EDI + 6) = 0;
  if (uVar7 != 0) {
    iVar8 = FUN_00058070();
    *unaff_EDI = iVar8;
    *(ushort *)(unaff_EDI + 1) = uVar7;
    uVar6 = *(ushort *)((int)unaff_EDI + 6);
    if (uVar7 <= *(ushort *)((int)unaff_EDI + 6)) {
      uVar6 = uVar7;
    }
    *(ushort *)((int)unaff_EDI + 6) = uVar6;
    if (uVar7 != 0) {
      uVar9 = (uint)uVar7;
      do {
        iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        puVar2 = *(undefined4 **)(iVar8 + 0x28);
        uVar3 = *puVar2;
        *(undefined4 **)(iVar8 + 0x28) = puVar2 + 1;
        iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        puVar2 = *(undefined4 **)(iVar8 + 0x28);
        uVar4 = *puVar2;
        *(undefined4 **)(iVar8 + 0x28) = puVar2 + 1;
        uVar7 = *(ushort *)(unaff_EDI + 1);
        uVar6 = *(short *)((int)unaff_EDI + 6) + 1;
        if (uVar7 < uVar6) {
          uVar5 = uVar7 * 2;
          if (uVar7 == 0) {
            uVar5 = uVar6;
          }
          for (; uVar5 < uVar6; uVar5 = uVar5 << 1) {
          }
          iVar8 = FUN_00058070();
          *unaff_EDI = iVar8;
          *(ushort *)(unaff_EDI + 1) = uVar5;
          uVar7 = *(ushort *)((int)unaff_EDI + 6);
          if (uVar5 <= *(ushort *)((int)unaff_EDI + 6)) {
            uVar7 = uVar5;
          }
          *(ushort *)((int)unaff_EDI + 6) = uVar7;
        }
        uVar7 = *(ushort *)((int)unaff_EDI + 6);
        iVar8 = *unaff_EDI;
        *(undefined4 *)(iVar8 + (uint)uVar7 * 8) = uVar3;
        *(undefined4 *)(iVar8 + 4 + (uint)uVar7 * 8) = uVar4;
        *(short *)((int)unaff_EDI + 6) = *(short *)((int)unaff_EDI + 6) + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* Requested address: 00066140 */
/* Function: FUN_00066140 @ 00066140 */

void FUN_00066140(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int *unaff_EDI;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  piVar2 = *(int **)(iVar10 + 0x28);
  iVar3 = *piVar2;
  *(int **)(iVar10 + 0x28) = piVar2 + 1;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)((int)unaff_EDI + 0x2b) = **(undefined1 **)(iVar10 + 0x28);
  piVar2 = (int *)(iVar10 + 0x28);
  *piVar2 = *piVar2 + 1;
  if (*(char *)((int)unaff_EDI + 0x2a) == '\0') {
    unaff_EDI[2] = 0;
    *(undefined2 *)(unaff_EDI + 3) = 0;
    *(undefined2 *)((int)unaff_EDI + 0xe) = 0;
    *unaff_EDI = 0;
    *(undefined2 *)(unaff_EDI + 1) = 0;
    *(undefined2 *)((int)unaff_EDI + 6) = 0;
    unaff_EDI[6] = 0;
    *(undefined2 *)(unaff_EDI + 7) = 0;
    *(undefined2 *)((int)unaff_EDI + 0x1e) = 0;
  }
  else {
    unaff_EDI[2] = 0;
    *(undefined2 *)(unaff_EDI + 3) = 0;
    *(undefined2 *)((int)unaff_EDI + 0xe) = 0;
    *unaff_EDI = 0;
    *(undefined2 *)(unaff_EDI + 1) = 0;
    *(undefined2 *)((int)unaff_EDI + 6) = 0;
    unaff_EDI[4] = 0;
    *(undefined2 *)(unaff_EDI + 5) = 0;
    *(undefined2 *)((int)unaff_EDI + 0x16) = 0;
    unaff_EDI[6] = 0;
    *(undefined2 *)(unaff_EDI + 7) = 0;
    *(undefined2 *)((int)unaff_EDI + 0x1e) = 0;
  }
  *(undefined2 *)(unaff_EDI + 8) = 0x8000;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  *(undefined1 *)((int)unaff_EDI + 0x2a) = **(undefined1 **)(iVar10 + 0x28);
  piVar2 = (int *)(iVar10 + 0x28);
  *piVar2 = *piVar2 + 1;
  iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar4 = *(byte **)(iVar10 + 0x28);
  bVar1 = *pbVar4;
  *(byte **)(iVar10 + 0x28) = pbVar4 + 1;
  unaff_EDI[0xb] = (uint)bVar1;
  local_10 = iVar3;
  if (0 < iVar3) {
    do {
      iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar5 = *(undefined4 **)(iVar10 + 0x28);
      local_c = *puVar5;
      local_8 = puVar5[1];
      local_4 = puVar5[2];
      piVar2 = (int *)(iVar10 + 0x28);
      *piVar2 = *piVar2 + 0xc;
      if (*(char *)((int)unaff_EDI + 0x2b) == '\0') {
        uVar9 = *(ushort *)(unaff_EDI + 1);
        uVar8 = *(short *)((int)unaff_EDI + 6) + 1;
        if (uVar9 < uVar8) {
          uVar7 = uVar9 * 2;
          if (uVar9 == 0) {
            uVar7 = uVar8;
          }
          for (; uVar7 < uVar8; uVar7 = uVar7 << 1) {
          }
          iVar10 = FUN_00058070();
          *unaff_EDI = iVar10;
          *(ushort *)(unaff_EDI + 1) = uVar7;
          uVar9 = *(ushort *)((int)unaff_EDI + 6);
          if (uVar7 <= *(ushort *)((int)unaff_EDI + 6)) {
            uVar9 = uVar7;
          }
          *(ushort *)((int)unaff_EDI + 6) = uVar9;
        }
        *(undefined4 **)(*unaff_EDI + (uint)*(ushort *)((int)unaff_EDI + 6) * 4) = &local_c;
        *(short *)((int)unaff_EDI + 6) = *(short *)((int)unaff_EDI + 6) + 1;
      }
      else {
        uVar9 = *(ushort *)(unaff_EDI + 3);
        uVar8 = *(short *)((int)unaff_EDI + 0xe) + 1;
        if (uVar9 < uVar8) {
          uVar7 = uVar9 * 2;
          if (uVar9 == 0) {
            uVar7 = uVar8;
          }
          for (; uVar7 < uVar8; uVar7 = uVar7 << 1) {
          }
          iVar10 = FUN_00058070();
          unaff_EDI[2] = iVar10;
          *(ushort *)(unaff_EDI + 3) = uVar7;
          uVar9 = *(ushort *)((int)unaff_EDI + 0xe);
          if (uVar7 <= *(ushort *)((int)unaff_EDI + 0xe)) {
            uVar9 = uVar7;
          }
          *(ushort *)((int)unaff_EDI + 0xe) = uVar9;
        }
        puVar5 = (undefined4 *)(unaff_EDI[2] + (uint)*(ushort *)((int)unaff_EDI + 0xe) * 0xc);
        *puVar5 = local_c;
        puVar5[1] = local_8;
        puVar5[2] = local_4;
        *(short *)((int)unaff_EDI + 0xe) = *(short *)((int)unaff_EDI + 0xe) + 1;
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if ((*(char *)((int)unaff_EDI + 0x2a) == '\0') && (local_10 = iVar3, 0 < iVar3)) {
    do {
      iVar10 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar5 = *(undefined4 **)(iVar10 + 0x28);
      uVar6 = *puVar5;
      local_8 = puVar5[1];
      local_4 = puVar5[2];
      *(undefined4 **)(iVar10 + 0x28) = puVar5 + 3;
      uVar9 = *(ushort *)(unaff_EDI + 5);
      uVar8 = *(short *)((int)unaff_EDI + 0x16) + 1;
      if (uVar9 < uVar8) {
        uVar7 = uVar9 * 2;
        if (uVar9 == 0) {
          uVar7 = uVar8;
        }
        for (; uVar7 < uVar8; uVar7 = uVar7 << 1) {
        }
        iVar10 = FUN_00058070();
        unaff_EDI[4] = iVar10;
        *(ushort *)(unaff_EDI + 5) = uVar7;
        uVar9 = *(ushort *)((int)unaff_EDI + 0x16);
        if (uVar7 <= *(ushort *)((int)unaff_EDI + 0x16)) {
          uVar9 = uVar7;
        }
        *(ushort *)((int)unaff_EDI + 0x16) = uVar9;
      }
      puVar5 = (undefined4 *)(unaff_EDI[4] + (uint)*(ushort *)((int)unaff_EDI + 0x16) * 0xc);
      *puVar5 = uVar6;
      puVar5[1] = local_8;
      puVar5[2] = local_4;
      *(short *)((int)unaff_EDI + 0x16) = *(short *)((int)unaff_EDI + 0x16) + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}



/* Requested address: 000d7200 */
/* Function: FUN_000d7200 @ 000d7200 */

void FUN_000d7200(void)

{
  short sVar1;
  short *in_EAX;
  int iVar2;
  int *piVar3;
  
  sVar1 = *in_EAX;
  if ((sVar1 == 0) || (sVar1 == 1)) {
    if (*(int *)(in_EAX + 2) != 0) {
      FUN_000a6cf0();
      in_EAX[2] = 0;
      in_EAX[3] = 0;
    }
  }
  else if (sVar1 == 2) {
    if (*(int *)(in_EAX + 6) != 0) {
      FUN_000a6cf0();
      in_EAX[6] = 0;
      in_EAX[7] = 0;
    }
    piVar3 = (int *)(in_EAX + 8);
    iVar2 = 0xf;
    do {
      if (*piVar3 != 0) {
        FUN_000a6cf0();
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  return;
}



/* Requested address: 000bde40 */
/* Function: FUN_000bde40 @ 000bde40 */

void FUN_000bde40(void)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  puVar1 = (undefined1 *)(unaff_ESI + 0x9a);
  iVar2 = 4;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 1;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 0x1a) = 0;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(unaff_ESI + 0x79) = 0;
  return;
}



/* Requested address: 000bdd10 */
/* Function: FUN_000bdd10 @ 000bdd10 */

void FUN_000bdd10(int param_1)

{
  undefined1 *puVar1;
  byte local_1;
  
  local_1 = 0;
  if (*(char *)(param_1 + 0x79) != '\0') {
    do {
      puVar1 = (undefined1 *)((uint)local_1 * 0x20 + 0x98 + param_1);
      if ((puVar1[2] & 1) == 0) {
        if (*(int *)(puVar1 + 4) != 0) {
          FUN_000a6cf0();
          goto LAB_000bdd62;
        }
      }
      else {
        if (*(int *)(puVar1 + 4) != 0) {
          FUN_000a8290(*(int *)(puVar1 + 4));
        }
        puVar1[2] = puVar1[2] & 0xfe;
LAB_000bdd62:
        *(undefined4 *)(puVar1 + 4) = 0;
        if (*(int *)(puVar1 + 0xc) != 0) {
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00058010();
          *(undefined4 *)(puVar1 + 0xc) = 0;
        }
      }
      if ((puVar1[2] & 2) == 0) {
        if (*(int *)(puVar1 + 8) != 0) {
          FUN_000a6cf0();
          goto LAB_000bddc7;
        }
      }
      else {
        if (*(int *)(puVar1 + 8) != 0) {
          FUN_000a8290(*(int *)(puVar1 + 8));
        }
        puVar1[2] = puVar1[2] & 0xfd;
LAB_000bddc7:
        *(undefined4 *)(puVar1 + 8) = 0;
        if (*(int *)(puVar1 + 0x10) != 0) {
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00075c50();
          FUN_00058010();
          *(undefined4 *)(puVar1 + 0x10) = 0;
        }
      }
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[1] = 1;
      local_1 = local_1 + 1;
    } while (local_1 < *(byte *)(param_1 + 0x79));
  }
  *(undefined1 *)(param_1 + 0x79) = 0;
  return;
}



/* Requested address: 000bdc30 */
/* Function: FUN_000bdc30 @ 000bdc30 */

void FUN_000bdc30(void)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  *(undefined4 *)(in_EAX + 0x24) = 0;
  *(undefined4 *)(in_EAX + 0x28) = 0;
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x4c) = 0;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  *(undefined4 *)(in_EAX + 0x54) = 0;
  *(undefined4 *)(in_EAX + 0x58) = 0;
  *(undefined4 *)(in_EAX + 0x5c) = 0;
  *(undefined4 *)(in_EAX + 0x60) = 0;
  *(undefined4 *)(in_EAX + 0x34) = 0;
  *(undefined4 *)(in_EAX + 0x38) = 0;
  *(undefined4 *)(in_EAX + 0x3c) = 0;
  *(undefined4 *)(in_EAX + 0x40) = 0;
  *(undefined4 *)(in_EAX + 0x44) = 0;
  *(undefined4 *)(in_EAX + 0x48) = 0;
  *(undefined4 *)(in_EAX + 100) = 0;
  *(undefined4 *)(in_EAX + 0x68) = 0;
  *(undefined4 *)(in_EAX + 0x6c) = 0;
  *(undefined4 *)(in_EAX + 0x70) = 0;
  if (*(int *)(in_EAX + 0x1c) == 0) {
    *(undefined4 *)(in_EAX + 0x20) = 0x3d20a0a1;
  }
  if (*(int *)(in_EAX + 0x24) == 0) {
    *(undefined4 *)(in_EAX + 0x28) = 0x3d20a0a1;
  }
  if (*(int *)(in_EAX + 0x2c) == 0) {
    *(undefined4 *)(in_EAX + 0x30) = 0x3d20a0a1;
  }
  if (*(int *)(in_EAX + 4) == 0) {
    *(undefined4 *)(in_EAX + 8) = 0x3e8c8c8d;
  }
  if (*(int *)(in_EAX + 0xc) == 0) {
    *(undefined4 *)(in_EAX + 0x10) = 0x3e8c8c8d;
  }
  if (*(int *)(in_EAX + 0x14) == 0) {
    *(undefined4 *)(in_EAX + 0x18) = 0x3e8c8c8d;
  }
  if (*(int *)(in_EAX + 0x4c) == 0) {
    *(undefined4 *)(in_EAX + 0x50) = 0;
  }
  if (*(int *)(in_EAX + 0x54) == 0) {
    *(undefined4 *)(in_EAX + 0x58) = 0;
  }
  if (*(int *)(in_EAX + 0x5c) == 0) {
    *(undefined4 *)(in_EAX + 0x60) = 0;
  }
  if (*(int *)(in_EAX + 0x34) == 0) {
    *(undefined4 *)(in_EAX + 0x38) = 0;
  }
  if (*(int *)(in_EAX + 0x3c) == 0) {
    *(undefined4 *)(in_EAX + 0x40) = 0;
  }
  if (*(int *)(in_EAX + 0x44) == 0) {
    *(undefined4 *)(in_EAX + 0x48) = 0;
  }
  if (*(int *)(in_EAX + 100) == 0) {
    *(undefined4 *)(in_EAX + 0x68) = 0x42700000;
  }
  if (*(int *)(in_EAX + 0x6c) == 0) {
    *(undefined4 *)(in_EAX + 0x70) = 0x3f800000;
  }
  return;
}



/* Requested address: 0007fed0 */
/* Function: FUN_0007fed0 @ 0007fed0 */

void FUN_0007fed0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (DAT_0023825c != 0) {
    do {
      piVar1 = (int *)(&DAT_00238260)[uVar3];
      if ((piVar1[1] != piVar1[2]) || (piVar1[3] != piVar1[4])) {
        iVar2 = piVar1[3];
        (&DAT_001d97df)[*piVar1] = 1;
        D3D8LTCG::D3DDevice_SetStreamSource_4(iVar2);
        piVar1[2] = piVar1[1];
        piVar1[4] = piVar1[3];
      }
      uVar3 = uVar3 + 1;
      bVar4 = uVar3 < DAT_0023825c;
      piVar1[5] = 0;
    } while (bVar4);
  }
  DAT_0023825c = 0;
  return;
}



/* Requested address: 00082170 */
/* Function: FUN_00082170 @ 00082170 */

undefined4 __fastcall FUN_00082170(undefined4 param_1)

{
  int in_EAX;
  
  (&DAT_001d97df)[in_EAX] = 1;
  D3D8LTCG::D3DDevice_SetStreamSource_4(param_1);
  return 0;
}



/* Requested address: 00083190 */
/* Function: FUN_00083190 @ 00083190 */

undefined4 FUN_00083190(int param_1,int param_2)

{
  int unaff_ESI;
  
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    D3D8LTCG::D3DDevice_SetIndices_4(DAT_00238768);
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = DAT_00238768;
  }
  D3D8LTCG::D3DDevice_DrawIndexedVertices
            (unaff_ESI,
             *(int *)(&DAT_00207fc0 + unaff_ESI * 8) * param_2 +
             *(int *)(&DAT_00207fc4 + unaff_ESI * 8),DAT_001d94c8 + param_1 * 2);
  return 0;
}



/* Requested address: 000832f0 */
/* Function: FUN_000832f0 @ 000832f0 */

undefined4 FUN_000832f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_ESI;
  
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    D3D8LTCG::D3DDevice_SetIndices_4(DAT_00238768);
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = DAT_00238768;
  }
  D3D8LTCG::D3DDevice_DrawVerticesUP
            (unaff_ESI,
             *(int *)(&DAT_00207fc0 + unaff_ESI * 8) * param_1 +
             *(int *)(&DAT_00207fc4 + unaff_ESI * 8),param_2,param_3);
  if ((DAT_002382e4 != 0) || (DAT_002382ec != 0)) {
    DAT_002382e4 = 0;
    DAT_002382ec = 0;
    if (DAT_002382f4 == 0) {
      DAT_002382f4 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002382e0;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  return 0;
}



/* Requested address: 0008cd20 */
/* Function: FUN_0008cd20 @ 0008cd20 */

undefined4 __fastcall FUN_0008cd20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_EAX;
  
  D3D8LTCG::D3DDevice_DrawVerticesUP
            (in_EAX,*(int *)(&DAT_00207fc0 + in_EAX * 8) * param_3 +
                    *(int *)(&DAT_00207fc4 + in_EAX * 8),param_2,param_1);
  return 0;
}



/* Requested address: 0008cd50 */
/* Function: FUN_0008cd50 @ 0008cd50 */

undefined4 __fastcall FUN_0008cd50(undefined4 param_1)

{
  D3D8LTCG::D3DDevice_DrawVertices_4__LTCG_ecx2_eax3(param_1);
  return 0;
}



/* Requested address: 0008cd80 */
/* Function: FUN_0008cd80 @ 0008cd80 */

undefined4 __thiscall FUN_0008cd80(int param_1,int param_2)

{
  int in_EAX;
  
  D3D8LTCG::D3DDevice_DrawIndexedVertices
            (in_EAX,*(int *)(&DAT_00207fc0 + in_EAX * 8) * param_2 +
                    *(int *)(&DAT_00207fc4 + in_EAX * 8),DAT_001d94c8 + param_1 * 2);
  return 0;
}



/* Requested address: 00080430 */
/* Function: FUN_00080430 @ 00080430 */

void FUN_00080430(void)

{
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    D3D8LTCG::D3DDevice_SetIndices_4(DAT_00238768);
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = DAT_00238768;
  }
  return;
}



/* Requested address: 00081460 */
/* Function: FUN_00081460 @ 00081460 */

void FUN_00081460(void)

{
  uint *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  DAT_0023876c = (int *)0x0;
  DAT_00238768 = 0;
  piVar4 = &DAT_002382f4;
  do {
    if ((piVar4[-4] != 0) || (piVar4[-2] != 0)) {
      piVar4[-4] = 0;
      piVar4[-2] = 0;
      if (*piVar4 == 0) {
        *piVar4 = (&DAT_00238260)[DAT_0023825c];
        (&DAT_00238260)[DAT_0023825c] = piVar4 + -5;
        DAT_0023825c = DAT_0023825c + 1;
      }
    }
    piVar4 = piVar4 + 9;
  } while ((int)piVar4 < 0x238534);
  piVar4 = &DAT_00238794;
  do {
    if (*piVar4 != 0) {
      *piVar4 = 0;
      *(undefined2 *)((int)piVar4 + -2) = 1;
      if (piVar4[2] == 0) {
        (&DAT_00238780)[DAT_0023877c] = piVar4 + -1;
        piVar4[2] = (int)(piVar4 + -1);
        DAT_0023877c = DAT_0023877c + 1;
      }
    }
    piVar4 = piVar4 + 4;
  } while ((int)piVar4 < 0x2387d4);
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  piVar4 = DAT_0023876c;
  iVar2 = DAT_00238768;
  iVar7 = D3D8::D3D_g_pDevice;
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    if (DAT_0023876c == (int *)0x0) {
      DAT_001d94c8 = 0;
    }
    else {
      *DAT_0023876c = *DAT_0023876c + 0x80000;
      DAT_001d94c8 = piVar4[1];
    }
    puVar1 = *(uint **)(iVar7 + 0x7a0);
    iVar5 = iVar2;
    if ((puVar1 != (uint *)0x0) &&
       (uVar6 = *puVar1, *puVar1 = uVar6 - 0x80000, (uVar6 - 0x80000 & 0x78ffff) == 0)) {
      D3D8LTCG::D3D_DestroyResource__LTCG();
      iVar5 = DAT_00238768;
    }
    *(int **)(iVar7 + 0x7a0) = piVar4;
    *(int *)(iVar7 + 0x1c) = iVar2;
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = iVar5;
  }
  iVar7 = 0;
  piVar4 = &DAT_001d9600;
  do {
    iVar2 = *piVar4;
    (&DAT_001d97df)[iVar7] = 1;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(D3D8::D3D_g_pDevice + 0x2c);
      uVar6 = *(uint *)*piVar4 - 0x80000;
      *(uint *)*piVar4 = uVar6;
      if ((uVar6 & 0x78ffff) == 0) {
        D3D8LTCG::D3D_DestroyResource__LTCG();
      }
    }
    if (piVar4[-2] == 0) {
      DAT_001d8620 = DAT_001d8620 | 0x40;
    }
    else {
      DAT_001d8620 = DAT_001d8620 | 0x70;
    }
    *piVar4 = 0;
    piVar4[-2] = 0;
    piVar4 = piVar4 + 3;
    iVar7 = iVar7 + 1;
  } while ((int)piVar4 < 0x1d96c0);
  puVar3 = (undefined1 *)*DAT_002387d0;
  puVar3[0xd] = 0;
  puVar3[0x15] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = 1;
  if (puVar3[0x44] != '\x01') goto LAB_00081728;
  if ((puVar3[0x26] & 1) == 0) {
    if (*(int *)(puVar3 + 0x28) != 0) {
      FUN_000a6cf0();
      goto LAB_0008166f;
    }
  }
  else {
    if (*(int *)(puVar3 + 0x28) != 0) {
      FUN_000a8290(*(int *)(puVar3 + 0x28));
    }
    puVar3[0x26] = puVar3[0x26] & 0xfe;
LAB_0008166f:
    *(undefined4 *)(puVar3 + 0x28) = 0;
    if (*(int *)(puVar3 + 0x30) != 0) {
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00058010();
      *(undefined4 *)(puVar3 + 0x30) = 0;
    }
  }
  if ((puVar3[0x26] & 2) == 0) {
    if (*(int *)(puVar3 + 0x2c) != 0) {
      FUN_000a6cf0();
      goto LAB_000816d6;
    }
  }
  else {
    if (*(int *)(puVar3 + 0x2c) != 0) {
      FUN_000a8290(*(int *)(puVar3 + 0x2c));
    }
    puVar3[0x26] = puVar3[0x26] & 0xfd;
LAB_000816d6:
    *(undefined4 *)(puVar3 + 0x2c) = 0;
    if (*(int *)(puVar3 + 0x34) != 0) {
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00075c50();
      FUN_00058010();
      *(undefined4 *)(puVar3 + 0x34) = 0;
    }
  }
  puVar3[0x26] = 0;
  puVar3[0x24] = 0;
  puVar3[0x25] = 1;
  puVar3[0x44] = 0;
LAB_00081728:
  puVar3[0x45] = 0;
  *(undefined4 *)(puVar3 + 0x20) = *(undefined4 *)(puVar3 + 0x1c);
  *(undefined4 *)(puVar3 + 0x1c) = 0;
  puVar3[0x46] = 0;
  *(undefined4 *)(puVar3 + 0x48) = 0xff;
  *(undefined4 *)(puVar3 + 0x4c) = 0xffffff01;
  return;
}



/* Requested address: 00083240 */
/* Function: FUN_00083240 @ 00083240 */

undefined4 FUN_00083240(void)

{
  undefined4 unaff_ESI;
  
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    D3D8LTCG::D3DDevice_SetIndices_4(DAT_00238768);
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = DAT_00238768;
  }
  D3D8LTCG::D3DDevice_DrawVertices_4__LTCG_ecx2_eax3(unaff_ESI);
  return 0;
}



/* Requested address: 000ae7d0 */
/* Function: FUN_000ae7d0 @ 000ae7d0 */

void FUN_000ae7d0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (DAT_00238778 != DAT_00238770) {
    DAT_001d97dd = 1;
    D3D8LTCG::D3DDevice_SetVertexShader(DAT_00238778);
    DAT_00238770 = DAT_00238778;
  }
  FUN_000801f0();
  FUN_0007ff80();
  FUN_00080260();
  FUN_00080160();
  FUN_0007fed0();
  if ((DAT_0023876c != DAT_00238764) || (DAT_00238760 != DAT_00238768)) {
    DAT_001d97de = 1;
    D3D8LTCG::D3DDevice_SetIndices_4(DAT_00238768);
    DAT_0023876c = DAT_00238764;
    DAT_00238760 = DAT_00238768;
  }
  uVar1 = FUN_001b7ba0();
  *param_1 = uVar1;
  return;
}



/* Requested address: 0007ff80 */
/* Function: FUN_0007ff80 @ 0007ff80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007ff80(void)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  iVar4 = DAT_00237b14;
  iVar3 = DAT_00237a94;
  if (DAT_00237848 != '\0') {
    bVar8 = DAT_00237a94 != -0x7e007f;
    DAT_00237a94 = -0x7e007f;
    _DAT_00237a98 = 0xff81ff81;
    DAT_00237b14 = -0x7e007f;
    _DAT_00237b18 = 0xff81ff81;
    if ((bVar8) && (DAT_00237a94 = iVar3, DAT_00237a9c == (undefined *)0x0)) {
      (&DAT_00237850)[DAT_0023784c] = &DAT_00237a90;
      DAT_0023784c = DAT_0023784c + 1;
      DAT_00237a9c = &DAT_00237a90;
    }
    if ((iVar4 != -0x7e007f) && (DAT_00237b14 = iVar4, DAT_00237b1c == (undefined *)0x0)) {
      (&DAT_00237850)[DAT_0023784c] = &DAT_00237b10;
      DAT_0023784c = DAT_0023784c + 1;
      DAT_00237b1c = &DAT_00237b10;
    }
    DAT_00237848 = '\0';
  }
  uVar7 = 0;
  if (DAT_0023784c == 0) {
    DAT_0023784c = 0;
    return;
  }
  do {
    puVar2 = (ushort *)(&DAT_00237850)[uVar7];
    iVar3 = *(int *)(puVar2 + 2);
    if (iVar3 != *(int *)(puVar2 + 4)) {
      uVar6 = (uint)puVar2[1];
      uVar1 = *puVar2;
      uVar5 = (uint)uVar1;
      *(undefined1 *)(uVar5 + 0x1d9965 + uVar6 * 4) = 1;
      if (uVar6 < 0xc) {
        DAT_001d8620 = DAT_001d8620 | 1 << ((byte)uVar1 & 0x1f);
        (&D3D8LTCG::D3D_g_DeferredTextureState)[uVar5 * 0x20 + uVar6] = iVar3;
      }
      else if (uVar6 < 0x16) {
        DAT_001d8620 = DAT_001d8620 | *(uint *)(&DAT_00207d38 + uVar6 * 4);
        (&D3D8LTCG::D3D_g_DeferredTextureState)[uVar5 * 0x20 + uVar6] = iVar3;
      }
      else if (uVar6 == 0x1c) {
        D3D8LTCG::D3DDevice_SetTextureState_TexCoordIndex_4(iVar3);
      }
      else if (uVar6 == 0x1d) {
        D3D8LTCG::D3DDevice_SetTextureState_BorderColor_0();
      }
      else if (uVar6 == 0x1e) {
        D3D8LTCG::D3DDevice_SetTextureState_ColorKeyColor_0();
      }
      else if (uVar6 < 0x1c) {
        D3D8LTCG::D3DDevice_SetTextureState_BumpEnv_8(uVar6,iVar3);
      }
      *(int *)(puVar2 + 4) = *(int *)(puVar2 + 2);
      if ((puVar2[1] == 0xc) && (*(int *)(puVar2 + 2) == 0x19)) {
        DAT_00237848 = '\x01';
      }
    }
    uVar7 = uVar7 + 1;
    bVar8 = uVar7 < DAT_0023784c;
    puVar2[6] = 0;
    puVar2[7] = 0;
  } while (bVar8);
  DAT_0023784c = 0;
  return;
}



/* Requested address: 00080160 */
/* Function: FUN_00080160 @ 00080160 */

void FUN_00080160(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0;
  if (DAT_00236ae0 != 0) {
    do {
      piVar1 = (int *)(&DAT_00236ae8)[uVar4];
      iVar2 = piVar1[1];
      if (iVar2 != piVar1[2]) {
        iVar3 = *piVar1;
        if (iVar3 < 0x5c) {
          D3D8LTCG::D3DDevice_SetRenderState_Simple();
          (&D3D8::D3D_g_RenderState)[iVar3] = iVar2;
        }
        else if (iVar3 < 0x88) {
          DAT_001d8620 = DAT_001d8620 | *(uint *)(&DAT_00207c20 + iVar3 * 4);
          (&D3D8::D3D_g_RenderState)[iVar3] = iVar2;
        }
        else {
          (**(code **)(iVar3 * 4 + 0x1d40e0))(iVar2);
        }
        piVar1[2] = piVar1[1];
      }
      uVar4 = uVar4 + 1;
      bVar5 = uVar4 < DAT_00236ae0;
      piVar1[3] = 0;
    } while (bVar5);
  }
  DAT_00236ae0 = 0;
  return;
}



/* Requested address: 000801f0 */
/* Function: FUN_000801f0 @ 000801f0 */

void FUN_000801f0(void)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (DAT_0023877c != 0) {
    do {
      puVar1 = (ushort *)(&DAT_00238780)[uVar3];
      iVar2 = *(int *)(puVar1 + 2);
      if (iVar2 != *(int *)(puVar1 + 4)) {
        if (puVar1[1] == 0) {
          D3D8LTCG::D3DDevice_SwitchTexture(*(undefined4 *)(iVar2 + 0xc));
        }
        else {
          (&DAT_001d97d8)[*puVar1] = 1;
          D3D8LTCG::D3DDevice_SetTexture_4__LTCG_eax_Stage(iVar2);
        }
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar1 + 2);
      }
      uVar3 = uVar3 + 1;
      bVar4 = uVar3 < DAT_0023877c;
      puVar1[6] = 0;
      puVar1[7] = 0;
    } while (bVar4);
  }
  DAT_0023877c = 0;
  return;
}



/* Requested address: 00080260 */
/* Function: FUN_00080260 @ 00080260 */

void FUN_00080260(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int local_10;
  
  if (DAT_00238258 != 0) {
    local_10 = DAT_00238254;
    iVar2 = DAT_00238254;
    puVar8 = D3D8::D3D_g_pDevice;
    puVar10 = PTR_DAT_00222f70;
    uVar9 = DAT_00238258;
    do {
      uVar5 = 0;
      iVar7 = iVar2;
      uVar6 = uVar9;
      if ((DAT_00238250 - DAT_00238254) + 1U == uVar9) {
LAB_000802d2:
        uVar5 = uVar6;
        iVar11 = iVar2;
        if (uVar6 != 0) {
          do {
            uVar9 = uVar5;
            if (7 < (int)uVar5) {
              uVar9 = 8;
            }
            uVar1 = uVar9 * 4 + 3;
            uVar13 = DAT_001d94d0;
            if (uVar1 < 0x80) {
              puVar4 = D3D::D3D__Device;
              if (DAT_001d6174 <= D3D::D3D__Device) {
                uVar3 = DAT_001d94d0 >> 1;
LAB_0008034f:
                puVar4 = (undefined4 *)D3D8LTCG::D3D_MakeRequestedSpace_8(uVar3,uVar13);
              }
            }
            else {
              puVar4 = (undefined4 *)*puVar8;
              if ((undefined4 *)(puVar8[1] + 0x200) <= puVar4 + uVar1) {
                uVar1 = uVar1 * 4 + 0x204;
                uVar3 = DAT_001d94d0 >> 1;
                if (DAT_001d94d0 >> 1 < uVar1) {
                  uVar3 = uVar1;
                }
                if (DAT_001d94d0 < uVar1) {
                  uVar13 = uVar1;
                }
                goto LAB_0008034f;
              }
            }
            puVar10 = PTR_DAT_00222f6c;
            puVar4[1] = iVar11 + 0x60;
            puVar4[2] = uVar9 * 0x100000 + 0xb80;
            *puVar4 = &DAT_00041ea4;
            puVar8 = (undefined4 *)(puVar10 + iVar11 * 0x10);
            puVar12 = puVar4 + 3;
            for (iVar7 = (uVar9 & 0xfffffff) << 2; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar7 = 0; puVar10 = PTR_DAT_00222f70, iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            uVar5 = uVar5 - uVar9;
            iVar11 = iVar11 + uVar9;
            D3D::D3D__Device = puVar4 + uVar9 * 4 + 3;
            puVar8 = D3D8::D3D_g_pDevice;
          } while (uVar5 != 0);
          puVar8 = (undefined4 *)(PTR_DAT_00222f70 + iVar2);
          for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          for (uVar9 = uVar6 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          uVar9 = DAT_00238258 - uVar6;
          DAT_00238254 = DAT_00238254 + uVar6;
          iVar7 = local_10;
          puVar8 = D3D8::D3D_g_pDevice;
          DAT_00238258 = uVar9;
        }
      }
      else {
        iVar11 = iVar2;
        if (iVar2 < 0x60) {
          do {
            local_10 = iVar11 + 1;
            iVar7 = local_10;
            uVar6 = uVar5;
            if (puVar10[iVar11] == '\0') break;
            uVar5 = uVar5 + 1;
            iVar11 = local_10;
            uVar6 = uVar5;
          } while (local_10 < 0x60);
          goto LAB_000802d2;
        }
      }
      iVar2 = iVar7;
    } while (uVar9 != 0);
    DAT_00238254 = 0xc1;
    DAT_00238250 = -0x61;
  }
  return;
}



/* Requested address: 0007fe80 */
/* Function: FUN_0007fe80 @ 0007fe80 */

undefined4 __fastcall FUN_0007fe80(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_EAX;
  
  if ((param_1 != (&DAT_002382e4)[in_EAX * 9]) || (param_2 != (&DAT_002382ec)[in_EAX * 9])) {
    (&DAT_002382e4)[in_EAX * 9] = param_1;
    (&DAT_002382ec)[in_EAX * 9] = param_2;
    if ((&DAT_002382f4)[in_EAX * 9] == 0) {
      uVar1 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002382e0 + in_EAX * 9;
      DAT_0023825c = DAT_0023825c + 1;
      (&DAT_002382f4)[in_EAX * 9] = uVar1;
    }
  }
  return 0;
}



/* Requested address: 000830e0 */
/* Function: FUN_000830e0 @ 000830e0 */

undefined4 __fastcall FUN_000830e0(float *param_1,int param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  int in_EAX;
  float *pfVar6;
  int iVar7;
  int local_c;
  float *local_8;
  
  puVar5 = PTR_DAT_00222f70;
  if (param_2 != 0) {
    pfVar6 = (float *)(PTR_DAT_00222f6c + in_EAX * 0x10);
    local_c = param_2;
    local_8 = param_1;
    do {
      fVar2 = local_8[1];
      fVar3 = local_8[2];
      fVar4 = local_8[3];
      auVar1._4_4_ = -(uint)(pfVar6[1] != fVar2);
      auVar1._0_4_ = -(uint)(*pfVar6 != *local_8);
      auVar1._8_4_ = -(uint)(pfVar6[2] != fVar3);
      auVar1._12_4_ = -(uint)(pfVar6[3] != fVar4);
      iVar7 = movmskps(0,auVar1);
      if (iVar7 != 0) {
        *pfVar6 = *local_8;
        pfVar6[1] = fVar2;
        pfVar6[2] = fVar3;
        pfVar6[3] = fVar4;
        iVar7 = DAT_00238254;
        if (puVar5[in_EAX] == '\0') {
          DAT_00238258 = DAT_00238258 + 1;
          puVar5[in_EAX] = 1;
          if (in_EAX < iVar7) {
            DAT_00238254 = in_EAX;
          }
          if (DAT_00238250 < in_EAX) {
            DAT_00238250 = in_EAX;
          }
        }
      }
      local_8 = local_8 + 4;
      in_EAX = in_EAX + 1;
      pfVar6 = pfVar6 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return 0;
}



/* Requested address: 00084f80 */
/* Function: FUN_00084f80 @ 00084f80 */

void FUN_00084f80(byte param_1)

{
  undefined4 uVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_00083800();
  uVar3 = (uint)param_1;
  if ((*(int *)(in_EAX + 0x14) != (&DAT_002382e4)[uVar3 * 9]) ||
     ((uVar2 & 0xff) != (&DAT_002382ec)[uVar3 * 9])) {
    (&DAT_002382e4)[uVar3 * 9] = *(int *)(in_EAX + 0x14);
    (&DAT_002382ec)[uVar3 * 9] = uVar2 & 0xff;
    if ((&DAT_002382f4)[uVar3 * 9] == 0) {
      uVar1 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002382e0 + uVar3 * 9;
      DAT_0023825c = DAT_0023825c + 1;
      (&DAT_002382f4)[uVar3 * 9] = uVar1;
    }
  }
  return;
}



/* Requested address: 00084ff0 */
/* Function: FUN_00084ff0 @ 00084ff0 */

void FUN_00084ff0(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  
  uVar2 = FUN_00083800();
  uVar2 = uVar2 & 0xff;
  iVar1 = *(int *)(unaff_ESI + 0x14);
  if ((iVar1 != DAT_002382e4) || (uVar2 != DAT_002382ec)) {
    DAT_002382e4 = iVar1;
    DAT_002382ec = uVar2;
    if (DAT_002382f4 == 0) {
      DAT_002382f4 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002382e0;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  return;
}



/* Requested address: 000a3d30 */
/* Function: FUN_000a3d30 @ 000a3d30 */

void FUN_000a3d30(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  
  puVar3 = &DAT_00235e00;
  for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00238258 = 0;
  DAT_00238254 = 0xc1;
  DAT_00238250 = 0xffffff9f;
  sVar4 = 0;
  puVar3 = &DAT_00238794;
  puVar1 = &DAT_00237a52;
  do {
    iVar2 = 0;
    do {
      *puVar1 = (short)iVar2;
      puVar1[-1] = sVar4;
      *(undefined4 *)(puVar1 + 1) = 0xff81ff81;
      *(undefined4 *)(puVar1 + 3) = 0xff81ff81;
      *(undefined4 *)(puVar1 + 5) = 0;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 8;
    } while (iVar2 < 0x20);
    *(short *)(puVar3 + -1) = sVar4;
    *puVar3 = 0xff81ff81;
    puVar3[1] = 0xff81ff81;
    puVar3[2] = 0;
    sVar4 = sVar4 + 1;
    puVar3 = puVar3 + 4;
  } while ((int)puVar1 < 0x238252);
  DAT_0023784c = 0;
  DAT_0023877c = 0;
  DAT_00237848 = 0;
  iVar2 = 0;
  puVar3 = &DAT_00236d9c;
  do {
    puVar3[-1] = iVar2;
    *puVar3 = 0xff81ff81;
    puVar3[1] = 0xff81ff81;
    puVar3[2] = 0;
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + 1;
  } while ((int)puVar3 < 0x23784c);
  DAT_00236ae0 = 0;
  iVar2 = 0;
  puVar3 = &DAT_002382e4;
  do {
    puVar3[-1] = iVar2;
    *puVar3 = 0xff81ff81;
    puVar3[1] = 0xff81ff81;
    puVar3[2] = 0xff81ff81;
    puVar3[3] = 0xff81ff81;
    puVar3[4] = 0;
    puVar3 = puVar3 + 9;
    iVar2 = iVar2 + 1;
  } while ((int)puVar3 < 0x238764);
  DAT_00238778 = 0xff81ff81;
  DAT_00238770 = 0xff81ff81;
  DAT_0023876c = 0xff81ff81;
  DAT_00238764 = 0xff81ff81;
  DAT_00238768 = 0xff81ff81;
  DAT_00238760 = 0xff81ff81;
  DAT_0023825c = 0;
  return;
}



/* Requested address: 000a69f0 */
/* Function: FUN_000a69f0 @ 000a69f0 */

void FUN_000a69f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = DAT_0024120c;
  uVar6 = 0;
  if (DAT_0023825c != 0) {
    do {
      iVar5 = (&DAT_00238260)[uVar6];
      if (((((*(int *)(iVar5 + 4) != *(int *)(iVar5 + 8)) ||
            (*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 0x10))) &&
           (iVar4 = *(int *)(iVar5 + 4), iVar4 != 0)) &&
          ((iVar3 = FUN_00058910(), iVar3 != -1 &&
           (iVar1 = *(int *)(DAT_00241208 + iVar3 * 4), iVar4 + -8 == iVar1)))) &&
         (iVar4 = (*(int *)(iVar2 + iVar3 * 4) - iVar1) + iVar4, iVar4 != 0)) {
        *(int *)(iVar5 + 4) = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_0023825c);
  }
  iVar5 = DAT_0023876c;
  if (((DAT_0023876c != 0) && (iVar4 = FUN_00058910(), iVar4 != -1)) &&
     ((iVar3 = *(int *)(DAT_00241208 + iVar4 * 4), iVar5 + -8 == iVar3 &&
      (iVar5 = (*(int *)(iVar2 + iVar4 * 4) - iVar3) + iVar5, iVar5 != 0)))) {
    DAT_0023876c = iVar5;
  }
  iVar5 = DAT_00238764;
  if ((((DAT_00238764 != 0) && (iVar4 = FUN_00058910(), iVar4 != -1)) &&
      (iVar3 = *(int *)(DAT_00241208 + iVar4 * 4), iVar5 + -8 == iVar3)) &&
     (iVar5 = (*(int *)(iVar2 + iVar4 * 4) - iVar3) + iVar5, iVar5 != 0)) {
    DAT_00238764 = iVar5;
  }
  uVar6 = 0;
  if (DAT_0023877c != 0) {
    do {
      iVar5 = (&DAT_00238780)[uVar6];
      iVar4 = *(int *)(iVar5 + 4);
      if (((iVar4 != 0) && (iVar3 = FUN_00058910(), iVar3 != -1)) &&
         ((iVar1 = *(int *)(DAT_00241208 + iVar3 * 4), iVar4 + -8 == iVar1 &&
          (iVar4 = (*(int *)(iVar2 + iVar3 * 4) - iVar1) + iVar4, iVar4 != 0)))) {
        *(int *)(iVar5 + 4) = iVar4;
      }
      iVar4 = *(int *)(iVar5 + 8);
      if (((iVar4 != 0) && (iVar3 = FUN_00058910(), iVar3 != -1)) &&
         ((iVar1 = *(int *)(DAT_00241208 + iVar3 * 4), iVar4 + -8 == iVar1 &&
          (iVar4 = (*(int *)(iVar2 + iVar3 * 4) - iVar1) + iVar4, iVar4 != 0)))) {
        *(int *)(iVar5 + 8) = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_0023877c);
  }
  return;
}



/* Requested address: 000aaca0 */
/* Function: FUN_000aaca0 @ 000aaca0 */

void FUN_000aaca0(void)

{
  if ((DAT_00238308 != 0) || (DAT_00238310 != 0)) {
    DAT_00238308 = 0;
    DAT_00238310 = 0;
    if (DAT_00238318 == 0) {
      DAT_00238318 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_00238304;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_0023832c != 0) || (DAT_00238334 != 0)) {
    DAT_0023832c = 0;
    DAT_00238334 = 0;
    if (DAT_0023833c == 0) {
      DAT_0023833c = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_00238328;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_00238350 != 0) || (DAT_00238358 != 0)) {
    DAT_00238350 = 0;
    DAT_00238358 = 0;
    if (DAT_00238360 == 0) {
      DAT_00238360 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_0023834c;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_00238374 != 0) || (DAT_0023837c != 0)) {
    DAT_00238374 = 0;
    DAT_0023837c = 0;
    if (DAT_00238384 == 0) {
      DAT_00238384 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_00238370;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_00238398 != 0) || (DAT_002383a0 != 0)) {
    DAT_00238398 = 0;
    DAT_002383a0 = 0;
    if (DAT_002383a8 == 0) {
      DAT_002383a8 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_00238394;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_002383bc != 0) || (DAT_002383c4 != 0)) {
    DAT_002383bc = 0;
    DAT_002383c4 = 0;
    if (DAT_002383cc == 0) {
      DAT_002383cc = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002383b8;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_002383e0 != 0) || (DAT_002383e8 != 0)) {
    DAT_002383e0 = 0;
    DAT_002383e8 = 0;
    if (DAT_002383f0 == 0) {
      DAT_002383f0 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_002383dc;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  if ((DAT_00238404 != 0) || (DAT_0023840c != 0)) {
    DAT_00238404 = 0;
    DAT_0023840c = 0;
    if (DAT_00238414 == 0) {
      DAT_00238414 = (&DAT_00238260)[DAT_0023825c];
      (&DAT_00238260)[DAT_0023825c] = &DAT_00238400;
      DAT_0023825c = DAT_0023825c + 1;
    }
  }
  return;
}



/* Requested address: 000ad160 */
/* Function: FUN_000ad160 @ 000ad160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ad160(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte in_AL;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  float *local_10;
  int local_c;
  
  iVar2 = *(int *)(param_1 + 0x18);
  bVar9 = *(byte *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x10) + 2 +
                   (uint)*(byte *)(param_1 + 0x41) * 6);
  if (3 < bVar9) {
    bVar9 = 4;
  }
  *(byte *)(param_1 + 0x42) = bVar9;
  if (in_AL < *(byte *)(*(int *)(iVar2 + 0x10) + 2)) {
    uVar11 = (uint)*(byte *)(iVar2 + 0x1b);
    iVar3 = *(int *)(iVar2 + 4);
    if (*(ushort *)(iVar3 + 0xe) <= (ushort)*(byte *)(iVar2 + 0x1b)) {
      uVar11 = 0;
    }
    local_c = *(int *)(iVar3 + 0x10 +
                      ((uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x10) + (uint)in_AL * 6) +
                      *(byte *)(iVar3 + 2) * uVar11) * 4);
  }
  else {
    local_c = 0;
  }
  uVar8 = (uint)(byte)(bVar9 + in_AL + 1);
  uVar11 = in_AL + 1;
  cVar10 = '\0';
  if (uVar11 < uVar8) {
    local_10 = (float *)(param_1 + 0x44);
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 0x10) +
                       (uVar11 & 0xff) * 6);
      iVar2 = *(int *)(*(int *)(local_c + 0x30) + 8 + (uint)*pbVar1 * 8);
      iVar3 = *(int *)(*(int *)(local_c + 0x30) + 8 + (uint)pbVar1[2] * 8);
      *local_10 = (float)(int)*(short *)(pbVar1 + 4) * _DAT_0020e0b4;
      uVar6 = FUN_00083800();
      iVar2 = *(int *)(iVar2 + 0x14);
      uVar7 = (uint)(byte)(cVar10 * '\x02' + 1);
      if ((iVar2 != (&DAT_002382e4)[uVar7 * 9]) || ((uVar6 & 0xff) != (&DAT_002382ec)[uVar7 * 9])) {
        (&DAT_002382ec)[uVar7 * 9] = uVar6 & 0xff;
        (&DAT_002382e4)[uVar7 * 9] = iVar2;
        if ((&DAT_002382f4)[uVar7 * 9] == 0) {
          uVar4 = (&DAT_00238260)[DAT_0023825c];
          (&DAT_00238260)[DAT_0023825c] = &DAT_002382e0 + uVar7 * 9;
          DAT_0023825c = DAT_0023825c + 1;
          (&DAT_002382f4)[uVar7 * 9] = uVar4;
        }
      }
      iVar5 = DAT_0023825c;
      uVar6 = FUN_00083800();
      iVar2 = *(int *)(iVar3 + 0x14);
      uVar7 = (uint)(byte)(cVar10 * '\x02' + 2);
      if ((iVar2 != (&DAT_002382e4)[uVar7 * 9]) || ((uVar6 & 0xff) != (&DAT_002382ec)[uVar7 * 9])) {
        (&DAT_002382ec)[uVar7 * 9] = uVar6 & 0xff;
        (&DAT_002382e4)[uVar7 * 9] = iVar2;
        if ((&DAT_002382f4)[uVar7 * 9] == 0) {
          uVar4 = (&DAT_00238260)[iVar5];
          (&DAT_00238260)[iVar5] = &DAT_002382e0 + uVar7 * 9;
          DAT_0023825c = iVar5 + 1;
          (&DAT_002382f4)[uVar7 * 9] = uVar4;
        }
      }
      uVar11 = uVar11 + 1;
      cVar10 = cVar10 + '\x01';
      local_10 = local_10 + 1;
    } while ((int)uVar11 < (int)uVar8);
  }
  return;
}



/* Requested address: 000ad350 */
/* Function: FUN_000ad350 @ 000ad350 */

void FUN_000ad350(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *(int *)(*(int *)(unaff_EDI + 0x2c) + 0x28);
  if (iVar1 != 0) {
    DAT_0023876c = *(undefined4 *)(iVar1 + 8);
    DAT_00238768 = 0;
  }
  FUN_00084ff0();
  if (((*(byte *)(unaff_EDI + 0x30) & 8) != 0) && (*(char *)(unaff_EDI + 0x41) != -1)) {
    FUN_000ad160(unaff_EDI);
  }
  if ((((*(byte *)(unaff_EDI + 0x1c) & 8) != 0) &&
      (iVar1 = *(int *)(*(int *)(unaff_EDI + 0x18) + 0x54), iVar1 != 0)) &&
     (*(int *)(iVar1 + (uint)*(byte *)(unaff_EDI + 0x23) * 4) != 0)) {
    FUN_00084f80(*(char *)(unaff_EDI + 0x42) * '\x02' + '\x01');
  }
  return;
}



/* Requested address: 000c6f30 */
/* Function: FUN_000c6f30 @ 000c6f30 */

void __fastcall FUN_000c6f30(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 in_EAX;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  undefined1 local_10 [16];
  
  *(undefined4 *)(param_3 + 0x10) = param_1;
  *(uint *)(param_3 + 4) = param_2;
  *(undefined4 *)(param_3 + 0xc) = in_EAX;
  puVar2 = (undefined4 *)*param_4;
  *(undefined4 **)(param_3 + 0x18) = puVar2;
  *(undefined1 *)(param_3 + 0x41) = *(undefined1 *)((int)param_4 + 7);
  *(undefined4 *)(param_3 + 0x38) = 0;
  *(undefined4 *)(param_3 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x1c) = *puVar2;
  *(undefined2 *)(param_3 + 0x20) = *(undefined2 *)(puVar2 + 10);
  *(undefined4 *)(param_3 + 8) = 0;
  iVar6 = puVar2[1];
  uVar7 = *(ushort *)(iVar6 + 0xe);
  bVar1 = *(byte *)((int)puVar2 + 0x1b);
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  if (((ushort)(bVar1 + 1) < uVar7) && ((param_2 & 1) != 0)) {
    bVar1 = bVar1 + 1;
  }
  if ((-1 < (char)param_2) && ((*(byte *)(param_3 + 0x1c) & 4) != 0)) {
    *(uint *)(param_3 + 4) = param_2 | 0x80;
    FUN_00023870();
    FUN_00028450();
    FUN_0006ffc0();
    *(undefined1 **)(param_3 + 0x10) = local_10;
  }
  bVar4 = *(byte *)(param_3 + 0x41);
  if (bVar4 == 0xff) {
    *(undefined1 *)(param_3 + 0x42) = 0;
    *(char *)(param_3 + 0x23) = (char)param_4[1];
    uVar5 = (uint)bVar1;
    *(undefined4 *)(param_3 + 0x24) =
         *(undefined4 *)(iVar6 + 0x10 + (uint)*(byte *)(param_4 + 1) * 4);
    if (*(ushort *)(iVar6 + 0xe) <= (ushort)bVar1) {
      uVar5 = 0;
    }
    iVar6 = *(int *)(iVar6 + 0x10 +
                    (*(byte *)(iVar6 + 2) * uVar5 + (uint)*(byte *)(param_3 + 0x23)) * 4);
  }
  else {
    iVar3 = *(int *)(*(int *)(param_3 + 0x18) + 0x10);
    if (bVar4 < *(byte *)(iVar3 + 2)) {
      bVar4 = *(byte *)(*(int *)(iVar3 + 0x10) + (uint)bVar4 * 6);
    }
    else {
      bVar4 = 0xff;
    }
    *(byte *)(param_3 + 0x23) = bVar4;
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(iVar6 + 0x10 + (uint)bVar4 * 4);
    uVar5 = (uint)bVar1;
    if (*(ushort *)(iVar6 + 0xe) <= (ushort)bVar1) {
      uVar5 = 0;
    }
    iVar6 = *(int *)(iVar6 + 0x10 + (*(byte *)(iVar6 + 2) * uVar5 + (uint)bVar4) * 4);
  }
  *(int *)(param_3 + 0x2c) = iVar6;
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(iVar6 + 4);
  *(undefined1 *)(param_3 + 0x40) = *(undefined1 *)((int)param_4 + 6);
  *(uint *)(param_3 + 0x3c) =
       *(int *)(param_3 + 0x2c) + 0x38 + (uint)*(byte *)((int)param_4 + 6) * 0x18;
  *(undefined4 *)(param_3 + 0x38) = 0;
  if ((((*(byte *)(param_3 + 4) & 4) != 0) && (DAT_0023764c != 0x1b01)) &&
     (DAT_0023764c = 0x1b01, DAT_00237654 == (undefined *)0x0)) {
    (&DAT_00236ae8)[DAT_00236ae0] = &DAT_00237648;
    DAT_00236ae0 = DAT_00236ae0 + 1;
    DAT_00237654 = &DAT_00237648;
  }
  FUN_000aab30();
  FUN_000ad350();
  if ((*(uint *)(*(int *)(param_3 + 0x2c) + 4) & 0x280) == 0x80) {
    FUN_000c77e0();
  }
  else {
    FUN_000c78d0();
  }
  if (*(char *)(param_3 + 0x41) != -1) {
    FUN_000aaca0();
  }
  return;
}



/* Requested address: 000c7750 */
/* Function: FUN_000c7750 @ 000c7750 */

void FUN_000c7750(void)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  uVar2 = (uint)*(byte *)(*(int *)(in_EAX + 0x2c) + 2);
  if ((*(uint *)(*(int *)(in_EAX + 0x2c) + 4) & 0x280) == 0x80) {
    if (uVar2 != 0) {
      do {
        *(char *)(in_EAX + 0x40) = (char)uVar1;
        *(uint *)(in_EAX + 0x3c) = *(int *)(in_EAX + 0x2c) + 0x38 + (uVar1 & 0xff) * 0x18;
        FUN_000aab30();
        FUN_000ad350();
        FUN_000c77e0();
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)uVar2);
      return;
    }
  }
  else if (uVar2 != 0) {
    do {
      *(char *)(in_EAX + 0x40) = (char)uVar1;
      *(uint *)(in_EAX + 0x3c) = *(int *)(in_EAX + 0x2c) + 0x38 + (uVar1 & 0xff) * 0x18;
      FUN_000aab30();
      FUN_000ad350();
      FUN_000c78d0();
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)uVar2);
  }
  return;
}


