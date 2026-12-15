Tork startup wait-path decompilation
Program: default.xbe
Image base: 00010000

/* Requested address: 00011170 */
/* Function: FUN_00011170 @ 00011170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00011170(float param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (param_1 == _DAT_0020df5c) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    FUN_00011020(&local_8);
    uVar2 = FUN_00140e74();
    local_10 = uVar2;
    iVar3 = FUN_00140e74();
    uVar4 = local_8 + iVar3;
    local_4 = local_4 + uVar2;
    bVar6 = uVar4 < local_8;
    local_8 = uVar4;
    if (bVar6) {
      local_4 = local_4 + 1;
    }
  }
  iVar3 = *(int *)(DAT_0022d4c0 + 0x2838);
  iVar5 = DAT_0022d4c0;
  while (iVar3 != 0) {
    if ((*(int *)(iVar5 + 0x2988) != 0) || (*(int *)(iVar5 + 0x2814) + iVar3 * 2 != 0)) {
      XAPILIB::WaitForSingleObjectEx(0xfffffffe,1,1);
      *(undefined4 *)(iVar5 + 0x2988) = 0;
      iVar5 = DAT_0022d4c0;
    }
    if (bVar1) {
      FUN_00011020(&local_10);
      if ((local_4 < local_c) ||
         ((iVar5 = DAT_0022d4c0, local_4 <= local_c && (local_8 < local_10)))) break;
    }
    iVar3 = *(int *)(iVar5 + 0x2838);
  }
  if (param_1 == _DAT_0020df5c) {
    FUN_00059640();
  }
  return (float10)_DAT_0020df5c;
}



/* Requested address: 000117a0 */
/* Function: FUN_000117a0 @ 000117a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000117a0(void)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar4;
  char local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_002264b0;
  iVar3 = XAPILIB::GetTickCount();
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + _DAT_0020dfb4;
  }
  _sprintf(local_104,"%.3f : End of initialization # 2\n",(double)(fVar2 * _DAT_0020e0ac));
  iVar3 = FUN_000110b0();
  if (iVar3 == -1) {
    XAPILIB::WaitForSingleObject(*(undefined4 *)(DAT_00241470 + 0x30),0xffffffff);
    FUN_0008ec40(DAT_0022ddcc,0);
    FUN_00080980();
    XAPILIB::ReleaseMutex();
    return;
  }
  uVar4 = CONCAT44(unaff_EBX,unaff_EDI);
  FUN_000112c0(iVar3,0,&DAT_002414b0);
  FUN_00011170();
  iVar3 = XAPILIB::GetTickCount(uVar4);
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + _DAT_0020dfb4;
  }
  _sprintf(local_104,"%.3f : End of map loading\n",(double)(fVar2 * _DAT_0020e0ac));
  *(undefined4 *)(DAT_002414bc + *(int *)(DAT_002414bc + 0x86) * 2 + 0x88) =
       *(undefined4 *)(unaff_ESI + 8);
  *(int *)(DAT_002414bc + 0x86) = *(int *)(DAT_002414bc + 0x86) + 1;
  FUN_000dcdf0();
  *DAT_002414bc = *DAT_002414bc + 1;
  *(undefined1 *)(DAT_002414bc + 1) = 1;
  iVar3 = DAT_0022d4e0;
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + 8) + 4);
  *(undefined4 *)(DAT_0022d4e0 + 0x104) = uVar1;
  *(undefined4 *)(iVar3 + 0x9c) = uVar1;
  return;
}



/* Requested address: 0005d635 */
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



/* Requested address: 0013dbb4 */
/* No Ghidra function covers this address. */

/* Requested address: 0012c134 */
/* Function: XapiCallThreadNotifyRoutines @ 0012c102 */

void XAPILIB::XapiCallThreadNotifyRoutines(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 unaff_retaddr;
  
  RtlEnterCriticalSection(&PTR_DAT_002206d0);
  ppuVar2 = (undefined **)XapiThreadNotifyRoutineList;
  while (ppuVar2 != &XapiThreadNotifyRoutineList) {
    ppuVar1 = (undefined **)*ppuVar2;
    (*(code *)ppuVar2[2])(unaff_retaddr);
    ppuVar2 = ppuVar1;
  }
  RtlLeaveCriticalSection(&PTR_DAT_002206d0);
  return;
}


