Tork asynchronous archive path decompilation
Program: default.xbe
Image base: 00010000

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



/* Requested address: 000602a0 */
/* Function: FUN_000602a0 @ 000602a0 */

int FUN_000602a0(void)

{
  ushort uVar1;
  int *in_EAX;
  
  FUN_000607b0();
  uVar1 = *(ushort *)((int)in_EAX + 6);
  *(ushort *)((int)in_EAX + 6) = uVar1 + 1;
  return *in_EAX + (uint)uVar1 * 0x18;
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



/* Requested address: 000593d0 */
/* Function: FUN_000593d0 @ 000593d0 */

void __fastcall FUN_000593d0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_40;
  int local_3c;
  int aiStack_38 [6];
  undefined1 auStack_20 [12];
  uint uStack_14;
  
  local_3c = 0;
  local_40 = 0;
  iVar3 = 0;
LAB_000593f0:
  do {
    while( true ) {
      do {
        iVar2 = (**(code **)(*param_1 + 0x2c))(0xffffffff);
      } while (iVar2 != 0);
      XAPILIB::WaitForSingleObject(param_1[6],0xffffffff);
      if (param_1[4] == 0) break;
      if (*(int *)(param_1[1] + param_1[2] * 4) == 0) {
        (**(code **)(*param_1 + 0x40))(0);
      }
      iVar2 = param_1[2] + 1;
      param_1[2] = iVar2;
      if (param_1[5] <= iVar2) {
        param_1[2] = iVar2 - param_1[5];
      }
      param_1[4] = param_1[4] + -1;
      param_1[0xd] = param_1[0xd] + -1;
      if (param_1[0xd] != 0) break;
      XAPILIB::ResetEvent(param_1[7]);
      XAPILIB::ReleaseMutex(param_1[6]);
    }
    if (*(char *)((int)param_1 + 0x30ad) == '\0') {
      bVar1 = false;
      if (((char)param_1[0xc2b] != '\0') &&
         (XAPILIB::GlobalMemoryStatus(auStack_20), uStack_14 < 0x180000)) {
        if ((param_1[0x1b] == 0) && (param_1[0x25] == 0)) {
          XAPILIB::ReleaseMutex(param_1[6]);
          (**(code **)(*param_1 + 0x20))();
          goto LAB_000593f0;
        }
        bVar1 = true;
      }
      FUN_00058c30();
      piVar4 = aiStack_38;
      if (((bVar1) || (param_1[0x16] == 0)) && (param_1[0x1b] == 0)) {
        if ((bVar1) ||
           ((iVar2 = param_1[0x20], iVar2 == 0 && (local_3c == iVar3 || local_3c - iVar3 < 0)))) {
          if (param_1[0x25] != 0) goto LAB_00059586;
        }
        else if (local_3c == iVar3 || local_3c - iVar3 < 0) {
          if (iVar2 < 0x40) goto LAB_00059586;
          if (0x1ff < iVar2) {
            iVar2 = 0x200;
          }
          iVar3 = iVar2;
          if (0 < iVar2) {
            do {
              FUN_00058ac0();
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          piVar4 = param_1 + 0x2b;
          local_40 = 1;
          local_3c = iVar2;
        }
        else {
          local_40 = iVar3 + 1;
          piVar4 = param_1 + iVar3 * 6 + 0x2b;
        }
      }
      else {
LAB_00059586:
        FUN_00058ac0();
      }
      iVar3 = param_1[0xd];
      param_1[0xd] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        XAPILIB::ResetEvent(param_1[7]);
      }
      XAPILIB::ReleaseMutex(param_1[6]);
      FUN_000590b0();
      param_1[0xe] = param_1[0xe] + 1;
      FUN_00058c80();
      XAPILIB::CloseHandle(*piVar4);
      *piVar4 = 0;
      piVar4[5] = 0;
      piVar4[3] = 0;
      param_1[0x10] = (-(uint)((piVar4[4] & 0xffffffU) < 0x400) & 0xfffffffc) + 5 + param_1[0x10];
      iVar3 = local_40;
      if (0x4b < (uint)param_1[0x10]) {
        (**(code **)(*param_1 + 0x20))();
      }
      goto LAB_000593f0;
    }
    XAPILIB::ReleaseMutex(param_1[6]);
    (**(code **)(*param_1 + 0x20))();
  } while( true );
}



/* Requested address: 00058ac0 */
/* Function: FUN_00058ac0 @ 00058ac0 */

void FUN_00058ac0(void)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EDI + 0x50 + in_EAX * 0x14);
  iVar2 = unaff_EDI + 0x4c + in_EAX * 0x14;
  uVar1 = *(ushort *)(*(int *)(unaff_EDI + 0x4c + in_EAX * 0x14) + iVar3 * 2);
  iVar3 = iVar3 + 1;
  *(int *)(iVar2 + 4) = iVar3;
  if (*(int *)(iVar2 + 0x10) <= iVar3) {
    *(int *)(iVar2 + 4) = iVar3 - *(int *)(iVar2 + 0x10);
  }
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
  FUN_0005a4f0();
  *(ushort *)(*(int *)(unaff_EDI + 0xa4) + (uint)*(ushort *)(unaff_EDI + 0xaa) * 2) = uVar1;
  *(short *)(unaff_EDI + 0xaa) = *(short *)(unaff_EDI + 0xaa) + 1;
  iVar2 = (uint)uVar1 * 0x18;
  puVar4 = (undefined4 *)(*(int *)(unaff_EDI + 0x9c) + iVar2);
  *unaff_ESI = *puVar4;
  unaff_ESI[1] = puVar4[1];
  unaff_ESI[2] = puVar4[2];
  unaff_ESI[3] = puVar4[3];
  unaff_ESI[4] = puVar4[4];
  unaff_ESI[5] = puVar4[5];
  *(undefined4 *)(*(int *)(unaff_EDI + 0x9c) + 0x14 + iVar2) = 0;
  return;
}



/* Requested address: 00058c30 */
/* Function: FUN_00058c30 @ 00058c30 */

void __fastcall FUN_00058c30(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[4] = param_1[4] & 0xff000000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[5] = 0;
  return;
}



/* Requested address: 00058c80 */
/* Function: FUN_00058c80 @ 00058c80 */

void __fastcall FUN_00058c80(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *in_EAX;
  
  bVar1 = *(byte *)((int)in_EAX + 0x13);
  if (1 < bVar1) {
    if (bVar1 < 4) {
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (in_EAX[4] & 0xffffff);
      if (in_EAX[5] == 0) {
        return;
      }
      *(uint *)(in_EAX[5] + 4) = in_EAX[4] & 0xffffff;
      *(undefined4 *)(in_EAX[5] + 8) = in_EAX[3];
      *(undefined4 *)(in_EAX[5] + 0x10) = param_2;
      DAT_00241218 = DAT_00241218 + 1;
      XAPILIB::QueueUserAPC(&LAB_00059050,*in_EAX,in_EAX[5]);
      return;
    }
    if (bVar1 == 7) goto LAB_00058ca8;
  }
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (in_EAX[4] & 0xffffff);
LAB_00058ca8:
  if (in_EAX[5] != 0) {
    *(undefined4 *)(in_EAX[5] + 0x10) = param_2;
    DAT_00241218 = DAT_00241218 + 1;
    XAPILIB::QueueUserAPC(&LAB_00059050,*in_EAX,in_EAX[5]);
  }
  return;
}



/* Requested address: 000590b0 */
/* Function: FUN_000590b0 @ 000590b0 */

undefined4 FUN_000590b0(void)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_8;
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)in_EAX + 0xf);
  if (cVar1 == '\x05') {
    iVar2 = FUN_0012d2c2(*in_EAX,0xc0000000,0,0,4,0x8000080,0);
    FUN_00058010();
    if (iVar2 == -1) {
      return 1;
    }
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
    iVar2 = FUN_0012d2c2(*in_EAX,0x80000000,0,0,3,0x8000080,0);
    FUN_00058010();
    if (iVar2 == -1) {
      return 2;
    }
  }
  else {
    iVar2 = *in_EAX;
  }
  switch(*(undefined1 *)((int)in_EAX + 0xf)) {
  case 0:
  case 1:
    XAPILIB::SetFilePointer(iVar2,in_EAX[1],0,0);
    uVar6 = in_EAX[3];
    iVar5 = in_EAX[2];
    goto LAB_000591a3;
  case 2:
    XAPILIB::SetFilePointer(iVar2,in_EAX[1],0,0);
    iVar5 = XAPILIB::ReadFile(iVar2,&DAT_0022d2c0,0x200,&local_8,0);
    if (iVar5 == 0) {
      return 1;
    }
    if (local_8 < 4) {
      return 3;
    }
    uVar6 = in_EAX[3];
    if (DAT_0022d2c0 < (uVar6 & 0xffffff)) {
      if (DAT_0022d2c0 == 0) {
        in_EAX[3] = uVar6 & 0xff000004 | 4;
      }
      else {
        in_EAX[3] = (uVar6 ^ DAT_0022d2c0) & 0xffffff ^ uVar6;
      }
    }
    puVar4 = (undefined4 *)FUN_00057f60(in_EAX[3] & 0xffffff);
    in_EAX[2] = (int)puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return 1;
    }
    uVar6 = in_EAX[3];
    uVar3 = uVar6 & 0xffffff;
    if (uVar3 < 0x1fd) {
      puVar7 = &DAT_0022d2c4;
      for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    else {
      XAPILIB::SetFilePointer(iVar2,in_EAX[1] + 0x200,0,0);
      puVar4 = &DAT_0022d2c4;
      puVar7 = (undefined4 *)in_EAX[2];
      for (iVar5 = 0x7f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar5 = XAPILIB::ReadFile(iVar2,in_EAX[2] + 0x1fc,(in_EAX[3] & 0xffffffU) - 0x1fc,&local_8,0);
      if (iVar5 == 0) {
        return 1;
      }
      if ((in_EAX[3] & 0xffffffU) - 0x1fc != local_8) {
        return 3;
      }
    }
    break;
  case 3:
    XAPILIB::SetFilePointer(iVar2,in_EAX[1],0,0);
    uVar3 = XAPILIB::GetFileSize(iVar2,local_4);
    uVar6 = in_EAX[3];
    if (uVar3 < (uVar6 & 0xffffff)) {
      in_EAX[3] = (uVar6 ^ uVar3) & 0xffffff ^ uVar6;
    }
    iVar5 = FUN_00057f60(in_EAX[3] & 0xffffff);
    uVar6 = in_EAX[3];
    in_EAX[2] = iVar5;
LAB_000591a3:
    iVar5 = XAPILIB::ReadFile(iVar2,iVar5,uVar6 & 0xffffff,&local_8,0);
    if (iVar5 == 0) {
switchD_0005910b_default:
      return 1;
    }
    bVar8 = (in_EAX[3] & 0xffffffU) == local_8;
LAB_000591bf:
    if (!bVar8) {
      return 3;
    }
    break;
  case 4:
  case 5:
    XAPILIB::SetFilePointer(iVar2,in_EAX[1],0,0);
    iVar5 = XAPILIB::WriteFile(iVar2,in_EAX[2],in_EAX[3] & 0xffffff,&local_8,0);
    if (iVar5 == 0) {
      return 1;
    }
    bVar8 = (in_EAX[3] & 0xffffffU) == local_8;
    goto LAB_000591bf;
  case 6:
    (*(code *)*in_EAX)(in_EAX[1],in_EAX[2]);
    break;
  case 7:
    in_EAX[3] = in_EAX[3] & 0xff000000;
    break;
  default:
    goto switchD_0005910b_default;
  }
  cVar1 = *(char *)((int)in_EAX + 0xf);
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) || (cVar1 == '\x05')) {
    XAPILIB::CloseHandle(iVar2);
  }
  return 0;
}



/* Requested address: 00060620 */
/* Function: FUN_00060620 @ 00060620 */

void FUN_00060620(int *param_1,int *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort *__src;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar3 = *param_2;
  iVar7 = iVar3;
  if (iVar3 != in_EAX) {
    iVar1 = param_4 + (uint)*param_3 * 0x18;
    uVar4 = *(uint *)(iVar1 + 4);
    iVar8 = in_EAX + -1;
    do {
      iVar6 = iVar7 + iVar8 >> 1;
      iVar2 = param_4 + (uint)*(ushort *)(*param_1 + iVar6 * 2) * 0x18;
      uVar5 = *(uint *)(iVar2 + 4);
      bVar9 = uVar4 < uVar5;
      if (uVar4 == uVar5) {
        bVar9 = *(uint *)(iVar1 + 8) < *(uint *)(iVar2 + 8);
      }
      if (bVar9) {
        iVar7 = iVar6;
        iVar6 = iVar8;
      }
      iVar8 = iVar6;
    } while (iVar7 != iVar6 + 1);
  }
  __src = (ushort *)(*param_1 + iVar7 * 2);
  _memmove(__src + 1,__src,(iVar3 - iVar7) * 2);
  *__src = *param_3;
  iVar3 = *param_2;
  *param_2 = iVar3 + 1;
  if (iVar3 + 1 == param_1[4]) {
    *param_2 = 0;
  }
  param_1[3] = param_1[3] + 1;
  return;
}



/* Requested address: 000606f0 */
/* Function: FUN_000606f0 @ 000606f0 */

void FUN_000606f0(int *param_1,int *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  void *__src;
  uint uVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if (in_EAX != *param_2) {
    uVar2 = *(uint *)(param_4 + 4 + (uint)*param_3 * 0x18);
    iVar5 = *param_2 + -1;
    do {
      iVar4 = in_EAX + iVar5 >> 1;
      iVar1 = param_4 + (uint)*(ushort *)(*param_1 + iVar4 * 2) * 0x18;
      uVar3 = *(uint *)(iVar1 + 4);
      bVar6 = uVar2 < uVar3;
      if (uVar2 == uVar3) {
        bVar6 = *(uint *)(param_4 + (uint)*param_3 * 0x18 + 8) < *(uint *)(iVar1 + 8);
      }
      if (bVar6) {
        in_EAX = iVar4;
        iVar4 = iVar5;
      }
      iVar5 = iVar4;
    } while (in_EAX != iVar4 + 1);
  }
  __src = (void *)(*param_1 + *param_2 * 2);
  _memmove((void *)((int)__src + -2),__src,(in_EAX - *param_2) * 2);
  *(ushort *)(*param_1 + -2 + in_EAX * 2) = *param_3;
  iVar5 = *param_2 + -1;
  *param_2 = iVar5;
  if (iVar5 < 0) {
    *param_2 = param_1[4] + iVar5;
  }
  param_1[3] = param_1[3] + 1;
  return;
}



/* Requested address: 000607b0 */
/* Function: FUN_000607b0 @ 000607b0 */

void FUN_000607b0(void)

{
  ushort uVar1;
  ushort in_AX;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  
  uVar2 = *(ushort *)(unaff_EBX + 1);
  if (uVar2 < in_AX) {
    uVar1 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar1 = in_AX;
    }
    for (; uVar1 < in_AX; uVar1 = uVar1 << 1) {
    }
    uVar3 = FUN_00058070();
    *unaff_EBX = uVar3;
    *(ushort *)(unaff_EBX + 1) = uVar1;
    uVar2 = *(ushort *)((int)unaff_EBX + 6);
    if (uVar1 <= *(ushort *)((int)unaff_EBX + 6)) {
      uVar2 = uVar1;
    }
    *(ushort *)((int)unaff_EBX + 6) = uVar2;
  }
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
  char local_108 [260];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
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
  builtin_strncpy(local_108,"Z:\\",4);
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
  FUN_0013391b(local_108);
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
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  uint local_8;
  undefined4 *local_4;
  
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
      local_8 = local_8 & 0xffffff | 0x7000000;
      iVar5 = *(int *)(DAT_0022d4c0 + 0xc + (*puVar4 >> 0x17) * 0x18);
      local_10 = *(int *)(*(int *)(iVar5 + 0x18) + (*puVar4 & 0x7fffff) * 0xc) + *(int *)(iVar5 + 8)
      ;
      XAPILIB::DuplicateHandle(0,0xfffffffe,0,local_18,0,0,0);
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
      local_4[2] = puVar4[2];
      local_4[3] = puVar4;
      FUN_0005bb10(2);
      *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
      FUN_00058010();
      return;
    }
  }
  FUN_00058c30();
  local_8 = local_8 & 0xffffff | 0x7000000;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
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
  *local_4 = BIG_AsyncCompletion5F840;
  local_4[1] = param_1;
  local_4[2] = param_2;
  local_4[3] = param_3;
  FUN_0005bb10(0);
  *(int *)(DAT_0022d4c0 + 0x2838) = *(int *)(DAT_0022d4c0 + 0x2838) + 1;
  return;
}



/* Requested address: 0012a951 */
/* No Ghidra function covers this address. */

/* Requested address: 0012c541 */
/* No Ghidra function covers this address. */
