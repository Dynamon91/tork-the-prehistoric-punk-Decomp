Tork shared-state caller decompilation
Program: default.xbe
Image base: 00010000

/* Requested address: 000261a0 */
/* Function: FUN_000261a0 @ 000261a0 */

undefined4 FUN_000261a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000dd990();
  FUN_000dfc60();
  FUN_000dfc60();
  FUN_000db5a0(DAT_002414bc);
  return uVar1;
}



/* Requested address: 000db5a0 */
/* Function: FUN_000db5a0 @ 000db5a0 */

void FUN_000db5a0(undefined4 param_1)

{
  uint uVar1;
  short sVar2;
  short *in_EAX;
  byte bVar3;
  
  *(byte *)(in_EAX + 4) = *(byte *)(in_EAX + 4) & 0xbc;
  if ((*(uint *)(in_EAX + 2) >> 9 & 1) != 0) {
    bVar3 = (byte)in_EAX[1] >> 4 & 1;
    if (bVar3 == 0) {
      FUN_000dfc60();
    }
    FUN_00024ea0(0x3f000000);
    if (bVar3 == 0) {
      FUN_000dfc60();
    }
  }
  if ((*(byte *)(in_EAX + 1) >> 5 & 1) == 0) {
    *(byte *)((int)in_EAX + 0x33) = *(byte *)((int)in_EAX + 0x33) & 0xfe | 0xe;
    sVar2 = FUN_000d9280(in_EAX,*(undefined4 *)(in_EAX + 2));
    *in_EAX = *in_EAX + 1;
    in_EAX[0x1a] = sVar2;
    FUN_000e7f10(param_1);
  }
  else {
    *(byte *)((int)in_EAX + 0x33) = *(byte *)((int)in_EAX + 0x33) | 0xf;
    sVar2 = FUN_000d91d0(in_EAX);
    *in_EAX = *in_EAX + 1;
    in_EAX[0x1a] = sVar2;
  }
  uVar1 = *(uint *)(in_EAX + 2);
  if (((uVar1 >> 3 & 1) != 0) || ((uVar1 >> 0x1c & 1) != 0)) {
    if ((*(byte *)(in_EAX + 1) >> 6 & 1) != 0) {
      *(byte *)((int)in_EAX + 0x33) = *(byte *)((int)in_EAX + 0x33) | 0xf0;
      sVar2 = FUN_000d91d0(in_EAX);
      *in_EAX = *in_EAX + 1;
      in_EAX[0x1b] = sVar2;
      return;
    }
    *(byte *)((int)in_EAX + 0x33) = *(byte *)((int)in_EAX + 0x33) & 0xf | 0xe0;
    sVar2 = FUN_000d9280(in_EAX,uVar1);
    *in_EAX = *in_EAX + 1;
    in_EAX[0x1b] = sVar2;
    FUN_000e7fb0(param_1);
  }
  return;
}



/* Requested address: 000dd9e0 */
/* Function: FUN_000dd9e0 @ 000dd9e0 */

int FUN_000dd9e0(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = FUN_000dd990();
  if (((char)param_2 == '\0') || (uVar1 = *(uint *)(param_1 + 4), (uVar1 & 0x2002000) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    *(uint *)(param_1 + 4) = uVar1 & 0xfffffffb;
    param_2 = uVar1;
  }
  FUN_000dda40(param_1);
  *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfc;
  if (bVar2) {
    *(uint *)(param_1 + 4) = param_2;
  }
  return iVar3;
}



/* Requested address: 000dda40 */
/* Function: FUN_000dda40 @ 000dda40 */

void __thiscall FUN_000dda40(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  short *psVar10;
  undefined4 *puVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  byte local_2d;
  uint local_28;
  
  uVar14 = *(uint *)(param_2 + 4);
  uVar3 = *(uint *)(param_1 + 4);
  bVar13 = *(byte *)(param_1 + 0xb);
  uVar2 = *(ushort *)(param_1 + 2);
  if ((uVar2 >> 0xc & 1) == 0) {
    if ((uVar2 & 0x8000) == 0) goto LAB_000ddabd;
  }
  else {
    if ((uVar2 & 0x8000) == 0) {
      FUN_000dfc60();
      goto LAB_000ddabd;
    }
    FUN_000dfc60();
  }
  FUN_000dfc60();
LAB_000ddabd:
  FUN_000dfc60();
  FUN_000dea30(*(undefined4 *)(param_2 + 4));
  bVar1 = *(byte *)(param_2 + 0xb);
  *(byte *)(param_1 + 0xb) = bVar1;
  if ((*(uint *)(param_1 + 4) >> 3 & 1) != 0) {
    if ((bVar1 & 1) == 0) {
      pbVar9 = (byte *)(*(int *)(param_1 + 0x14) + 0x28);
      *pbVar9 = *pbVar9 & 0xbf;
    }
    else {
      pbVar9 = (byte *)(*(int *)(param_1 + 0x14) + 0x28);
      *pbVar9 = *pbVar9 | 0x40;
    }
  }
  if ((*(uint *)(param_1 + 4) >> 0x1c & 1) != 0) {
    if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0xc) + 0xb) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0xc) + 0xb) = 0;
    }
  }
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  if ((uVar14 & 2) == 0) {
    if ((uVar14 & 1) != 0) {
      if ((uVar14 & 4) != 0) {
        iVar12 = *(int *)(param_2 + 0x10);
        iVar4 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar12 + 0x10);
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar12 + 0x14);
      }
      puVar7 = *(undefined4 **)(param_2 + 0x10);
      puVar11 = *(undefined4 **)(param_1 + 0x10);
      *puVar11 = *puVar7;
      puVar11[1] = puVar7[1];
      puVar11[2] = puVar7[2];
    }
  }
  else {
    if ((uVar14 & 4) != 0) {
      puVar7 = (undefined4 *)(*(int *)(param_2 + 0x10) + 0x40);
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x40);
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = puVar11 + 1;
      }
    }
    puVar7 = *(undefined4 **)(param_2 + 0x10);
    puVar11 = *(undefined4 **)(param_1 + 0x10);
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  if ((char)uVar14 < '\0') {
    FUN_000e4a70();
  }
  if ((uVar14 & 0x400) != 0) {
    puVar7 = *(undefined4 **)(param_2 + 0xc);
    puVar11 = *(undefined4 **)(param_1 + 0xc);
    *puVar11 = *puVar7;
    puVar11[1] = puVar7[1];
  }
  if ((uVar14 & 8) != 0) {
    FUN_00093540();
  }
  if ((uVar14 & 0x200) != 0) {
    puVar7 = *(undefined4 **)(param_2 + 0x28);
    puVar11 = *(undefined4 **)(param_1 + 0x28);
    *puVar11 = *puVar7;
    puVar11[1] = puVar7[1];
    puVar11[2] = puVar7[2];
    puVar11[3] = puVar7[3];
    puVar11[4] = puVar7[4];
    puVar11[5] = puVar7[5];
    if ((uVar14 & 0x20000000) != 0) {
      iVar12 = *(int *)(param_2 + 0x28);
      iVar4 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar12 + 0x1c);
      *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar12 + 0x20);
      *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar12 + 0x24);
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar12 + 0x28);
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar12 + 0x2c);
      if ((uVar14 & 0x40000000) != 0) {
        puVar7 = (undefined4 *)(*(int *)(param_2 + 0x28) + 0x30);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
        for (iVar12 = 0x13; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
  }
  if ((uVar14 & 0x20) != 0) {
    if ((uVar3 & 0x20) != 0) {
      if ((bVar13 & 2) == 0) {
        psVar5 = *(short **)(param_1 + 0x18);
        *psVar5 = *psVar5 + -1;
        if (*psVar5 == 0) {
          FUN_00119d10();
          FUN_00058010();
        }
      }
      else {
        FUN_000dd310();
      }
    }
    if ((*(byte *)(param_1 + 0xb) & 2) == 0) {
      psVar5 = *(short **)(param_2 + 0x18);
      *(short **)(param_1 + 0x18) = psVar5;
      if (psVar5 != (short *)0x0) {
        *psVar5 = *psVar5 + 1;
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_00057f60(8);
      *puVar7 = 0;
      puVar7[1] = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar7;
      FUN_000dd370();
      if ((*(byte *)(param_2 + 0xb) & 2) == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = (**(int **)(param_2 + 0x18) - *(int *)((*(int **)(param_2 + 0x18))[1] + 8)) / 0x18;
      }
      if ((*(byte *)(param_1 + 0xb) & 2) != 0) {
        iVar12 = (*(int **)(param_1 + 0x18))[1];
        if (uVar15 < *(ushort *)(iVar12 + 2)) {
          **(int **)(param_1 + 0x18) = *(int *)(iVar12 + 8) + uVar15 * 0x18;
        }
      }
    }
  }
  if ((uVar14 & 0x20000) != 0) {
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28);
    FUN_00108ad0();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = uVar8;
  }
  if (((*(uint *)(param_1 + 4) >> 8 & 1) != 0) && ((*(uint *)(param_1 + 4) >> 0xb & 1) != 0)) {
    psVar5 = *(short **)(*(int *)(param_2 + 0x24) + 0x10);
    psVar10 = *(short **)(psVar5 + 2);
    if (psVar10 == (short *)0x0) {
      psVar10 = *(short **)(*(int *)(param_1 + 0x24) + 0x10);
      if (psVar10 != psVar5) {
        if (psVar10 != (short *)0x0) {
          FUN_000e9c80();
        }
        *(short **)(*(int *)(param_1 + 0x24) + 0x10) = psVar5;
        if (psVar5 != (short *)0x0) {
          *psVar5 = *psVar5 + 1;
        }
      }
    }
    else {
      psVar5 = *(short **)(*(int *)(param_1 + 0x24) + 0x10);
      if (psVar5 != psVar10) {
        if (psVar5 != (short *)0x0) {
          FUN_000e9c80();
        }
        *(short **)(*(int *)(param_1 + 0x24) + 0x10) = psVar10;
        if (psVar10 != (short *)0x0) {
          *psVar10 = *psVar10 + 1;
        }
      }
    }
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x20) =
         *(undefined2 *)(*(int *)(param_2 + 0x24) + 0x20);
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22) =
         *(undefined2 *)(*(int *)(param_2 + 0x24) + 0x22);
  }
  if ((*(uint *)(param_1 + 4) >> 0xc & 1) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0) {
      FUN_0001bcc0();
    }
    uVar8 = FUN_0001bbd0(*(undefined4 *)(*(int *)(param_2 + 0x24) + 4));
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = uVar8;
  }
  if ((uVar14 & 0x10) != 0) {
    FUN_000ec290(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20));
  }
  if ((uVar14 & 0x4000) != 0) {
    FUN_000ca9a0();
    *(int *)(**(int **)(param_1 + 0x24) + 0x34) = *(int *)(param_1 + 0x10) + 0x30;
    *(int *)(**(int **)(param_1 + 0x24) + 0x38) = *(int *)(param_1 + 0x10) + 0x10;
  }
  if (((uVar14 & 0x400000) != 0) &&
     (uVar2 = *(ushort *)(*(int *)(*(int *)(param_2 + 0x24) + 8) + 2), uVar2 != 0)) {
    if (uVar2 < 3) {
      FUN_000ff8c0();
    }
    else if (uVar2 == 3) {
      FUN_00100010();
    }
  }
  if ((uVar14 & 0x2000) != 0) {
    uVar15 = **(byte **)(*(int *)(param_1 + 0x24) + 0x2c) - 1;
    if ((int)(uint)**(byte **)(*(int *)(param_2 + 0x24) + 0x2c) <= (int)uVar15) {
      do {
        psVar5 = *(short **)
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4) + (uVar15 & 0xff) * 4);
        *psVar5 = *psVar5 + -1;
        if (*psVar5 == 0) {
          FUN_000dea30(0);
          FUN_0001aab0(DAT_0022d4c0);
          FUN_00058010();
        }
        uVar15 = uVar15 - 1;
      } while ((int)(uint)**(byte **)(*(int *)(param_2 + 0x24) + 0x2c) <= (int)uVar15);
    }
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x2c) != **(char **)(*(int *)(param_2 + 0x24) + 0x2c)
       ) {
      FUN_000e0a40(param_1);
    }
    pbVar9 = *(byte **)(*(int *)(param_2 + 0x24) + 0x2c);
    local_28 = 0;
    if (*pbVar9 != 0) {
      do {
        iVar12 = (local_28 & 0xff) * 4;
        if (*(int *)(iVar12 + *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4)) == 0) {
          psVar10 = (short *)FUN_000dd9e0(*(undefined4 *)(iVar12 + *(int *)(pbVar9 + 4)),0);
          psVar5 = *(short **)(iVar12 + *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4));
          if ((psVar5 != (short *)0x0) && (*psVar5 = *psVar5 + -1, *psVar5 == 0)) {
            FUN_000dea30(0);
            FUN_0001aab0(DAT_0022d4c0);
            FUN_00058010();
          }
          *(short **)(iVar12 + *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x2c) + 4)) = psVar10;
          if (psVar10 != (short *)0x0) {
            *psVar10 = *psVar10 + 1;
          }
        }
        else {
          FUN_000dda40(*(undefined4 *)(*(int *)(pbVar9 + 4) + iVar12));
        }
        pbVar9 = *(byte **)(*(int *)(param_2 + 0x24) + 0x2c);
        local_28 = local_28 + 1;
      } while ((int)local_28 < (int)(uint)*pbVar9);
    }
  }
  if ((uVar14 & 0x2000000) != 0) {
    if ((uVar3 & 0x2000000) != 0) {
      FUN_0011a6b0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x30));
    }
    uVar8 = FUN_0011a650();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x30) = uVar8;
  }
  if ((uVar14 & 0x1000000) != 0) {
    puVar7 = *(undefined4 **)(param_2 + 0x2c);
    puVar11 = *(undefined4 **)(param_1 + 0x2c);
    for (iVar12 = 0x18; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  if ((uVar14 & 0x10000000) != 0) {
    iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    if (iVar12 != 0) {
      local_2d = 0;
      if (*(char *)(iVar12 + 8) != '\0') {
        do {
          FUN_0009d490();
          local_2d = local_2d + 1;
        } while (local_2d < *(byte *)(iVar12 + 8));
      }
      psVar5 = *(short **)(iVar12 + 0xc);
      if ((psVar5 != (short *)0x0) && (*psVar5 = *psVar5 + -1, *psVar5 == 0)) {
        FUN_0009e2d0(0);
        FUN_0001aab0(DAT_0022d4c0);
        FUN_00058010();
      }
      FUN_00058010();
    }
    iVar12 = *(int *)(*(int *)(param_2 + 0x24) + 0xc);
    bVar13 = *(byte *)(iVar12 + 8);
    param_2 = (uint)bVar13;
    puVar7 = (undefined4 *)FUN_00057f60(param_2 * 0x38 + 0x18);
    *(undefined1 *)(puVar7 + 2) = 0;
    *puVar7 = 0;
    puVar7[3] = 0;
    uVar8 = *(undefined4 *)(DAT_0022d4e4 + 0x1c);
    puVar7[4] = *(undefined4 *)(DAT_0022d4e4 + 0x18);
    puVar7[5] = uVar8;
    *(undefined1 *)((int)puVar7 + 0xb) = 0;
    *(byte *)(puVar7 + 2) = bVar13;
    if (bVar13 != 0) {
      puVar11 = puVar7 + 0xc;
      do {
        puVar11[-3] = 0;
        puVar11[-6] = 0;
        puVar11[-4] = 0;
        puVar11[7] = 0;
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0x3f800000;
        puVar11[4] = 0x3f800000;
        puVar11[5] = 0x3f800000;
        puVar11[6] = 0x3f800000;
        puVar11[-3] = puVar11[-3] & 0xfffffffb;
        puVar11 = puVar11 + 0xe;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    FUN_0009e550(iVar12,param_1);
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 0xc) = puVar7;
    puVar6 = *(uint **)(*(int *)(param_1 + 0x24) + 0xc);
    puVar6[1] = *(uint *)(param_1 + 0x10);
    if ((uVar14 & 2) == 0) {
      *puVar6 = *puVar6 & 0xfffffffe;
      uVar14 = 0;
      if ((char)puVar6[2] != '\0') {
        do {
          uVar3 = puVar6[1];
          puVar6[uVar14 * 0xe + 9] = puVar6[uVar14 * 0xe + 9] & 0xfffffffe;
          puVar6[uVar14 * 0xe + 0x13] = uVar3;
          bVar13 = (char)uVar14 + 1;
          uVar14 = (uint)bVar13;
        } while (bVar13 < (byte)puVar6[2]);
      }
    }
    else {
      *puVar6 = *puVar6 | 1;
      uVar14 = 0;
      if ((char)puVar6[2] != '\0') {
        do {
          uVar3 = puVar6[1];
          puVar6[uVar14 * 0xe + 9] = puVar6[uVar14 * 0xe + 9] | 1;
          puVar6[uVar14 * 0xe + 0x13] = uVar3;
          bVar13 = (char)uVar14 + 1;
          uVar14 = (uint)bVar13;
        } while (bVar13 < (byte)puVar6[2]);
        return;
      }
    }
  }
  return;
}



/* Requested address: 0001bb50 */
/* Function: FUN_0001bb50 @ 0001bb50 */

void FUN_0001bb50(void)

{
  byte *pbVar1;
  byte unaff_BL;
  
  pbVar1 = (byte *)FUN_00057f60((uint)unaff_BL * 8 + 0x6c);
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar1[4] = 0;
  pbVar1[5] = 0;
  pbVar1[1] = 0;
  pbVar1[0x68] = 0;
  pbVar1[0x20] = 0;
  pbVar1[0x21] = 0;
  pbVar1[0x22] = 0;
  pbVar1[0x23] = 0;
  pbVar1[0x38] = 0;
  pbVar1[0x39] = 0;
  pbVar1[0x3a] = 0;
  pbVar1[0x3b] = 0;
  pbVar1[8] = 0;
  pbVar1[9] = 0;
  pbVar1[10] = 0;
  pbVar1[0xb] = 0;
  pbVar1[0x24] = 0;
  pbVar1[0x25] = 0;
  pbVar1[0x26] = 0;
  pbVar1[0x27] = 0;
  pbVar1[0x3c] = 0;
  pbVar1[0x3d] = 0;
  pbVar1[0x3e] = 0;
  pbVar1[0x3f] = 0;
  pbVar1[0xc] = 0;
  pbVar1[0xd] = 0;
  pbVar1[0xe] = 0;
  pbVar1[0xf] = 0;
  pbVar1[0x28] = 0;
  pbVar1[0x29] = 0;
  pbVar1[0x2a] = 0;
  pbVar1[0x2b] = 0;
  pbVar1[0x40] = 0;
  pbVar1[0x41] = 0;
  pbVar1[0x42] = 0;
  pbVar1[0x43] = 0;
  pbVar1[0x10] = 0;
  pbVar1[0x11] = 0;
  pbVar1[0x12] = 0;
  pbVar1[0x13] = 0;
  pbVar1[0x2c] = 0;
  pbVar1[0x2d] = 0;
  pbVar1[0x2e] = 0;
  pbVar1[0x2f] = 0;
  pbVar1[0x44] = 0;
  pbVar1[0x45] = 0;
  pbVar1[0x46] = 0;
  pbVar1[0x47] = 0;
  pbVar1[0x14] = 0;
  pbVar1[0x15] = 0;
  pbVar1[0x16] = 0;
  pbVar1[0x17] = 0;
  pbVar1[0x30] = 0;
  pbVar1[0x31] = 0;
  pbVar1[0x32] = 0;
  pbVar1[0x33] = 0;
  pbVar1[0x48] = 0;
  pbVar1[0x49] = 0;
  pbVar1[0x4a] = 0;
  pbVar1[0x4b] = 0;
  pbVar1[0x18] = 0;
  pbVar1[0x19] = 0;
  pbVar1[0x1a] = 0;
  pbVar1[0x1b] = 0;
  pbVar1[0x34] = 0;
  pbVar1[0x35] = 0;
  pbVar1[0x36] = 0;
  pbVar1[0x37] = 0;
  pbVar1[0x4c] = 0;
  pbVar1[0x4d] = 0;
  pbVar1[0x4e] = 0;
  pbVar1[0x4f] = 0;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  pbVar1[0x69] = DAT_002419e4;
  DAT_002419e4 = DAT_002419e4 + 1;
  *pbVar1 = unaff_BL;
  return;
}



/* Requested address: 0001bbd0 */
/* Function: FUN_0001bbd0 @ 0001bbd0 */

byte * FUN_0001bbd0(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *local_c;
  int local_8;
  
  pbVar1 = (byte *)FUN_0001bb50();
  local_8 = 0;
  if (*(char *)(param_1 + 1) != '\0') {
    local_c = pbVar1 + 0x38;
    piVar7 = (int *)(param_1 + 8);
    do {
      FUN_0001c200(*piVar7);
      uVar5 = *(uint *)(*piVar7 + 8);
      puVar8 = (undefined4 *)piVar7[6];
      puVar9 = *(undefined4 **)(local_c + -0x18);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      if (piVar7[0xc] != 0) {
        uVar2 = FUN_0001ced0(*(undefined4 *)(*(int *)(((int)pbVar1 - param_1) + (int)piVar7) + 0x1c)
                            );
        *(undefined4 *)local_c = uVar2;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 4;
      piVar7 = piVar7 + 1;
    } while (local_8 < (int)(uint)*(byte *)(param_1 + 1));
  }
  *(undefined2 *)(pbVar1 + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(pbVar1 + 4) = *(undefined2 *)(param_1 + 4);
  pbVar1[0x68] = *(byte *)(param_1 + 0x68);
  iVar6 = 0;
  if (*pbVar1 != 0) {
    pbVar3 = pbVar1 + 0x6a;
    do {
      *(undefined4 *)pbVar3 = *(undefined4 *)(pbVar3 + (param_1 - (int)pbVar1));
      *(undefined4 *)(pbVar3 + 4) = *(undefined4 *)(pbVar3 + (param_1 - (int)pbVar1) + 4);
      iVar6 = iVar6 + 1;
      pbVar3 = pbVar3 + 8;
    } while (iVar6 < (int)(uint)*pbVar1);
  }
  return pbVar1;
}



/* Requested address: 0001c400 */
/* Function: FUN_0001c400 @ 0001c400 */

int FUN_0001c400(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte bStack_6;
  byte bStack_5;
  
  iVar4 = DAT_0022d4c0;
  piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
  iVar5 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
  pbVar3 = *(byte **)(iVar5 + 0x28);
  bVar7 = *pbVar3;
  *(byte **)(iVar5 + 0x28) = pbVar3 + 1;
  iVar5 = *(int *)(iVar4 + 0xc + *piVar1 * 0x18);
  pbVar3 = *(byte **)(iVar5 + 0x28);
  bVar2 = *pbVar3;
  *(byte **)(iVar5 + 0x28) = pbVar3 + 1;
  iVar5 = DAT_0022d4c0;
  if (bVar2 == 0xff) {
    piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
    iVar4 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    pbVar3 = *(byte **)(iVar4 + 0x28);
    bStack_6 = *pbVar3;
    *(byte **)(iVar4 + 0x28) = pbVar3 + 1;
    iVar4 = *(int *)(iVar5 + 0xc + *piVar1 * 0x18);
    pbVar3 = *(byte **)(iVar4 + 0x28);
    bStack_5 = *pbVar3;
    *(byte **)(iVar4 + 0x28) = pbVar3 + 1;
    iVar5 = *(int *)(iVar5 + 0xc + *piVar1 * 0x18);
    pbVar3 = *(byte **)(iVar5 + 0x28);
    bVar2 = *pbVar3;
    *(byte **)(iVar5 + 0x28) = pbVar3 + 1;
    bVar6 = bVar2 & 1;
    uVar8 = (bVar2 & 0xfffe) * 0x80 + (uint)bVar7;
  }
  else {
    bStack_6 = bVar2 & 7;
    bVar6 = bVar2 >> 7;
    bStack_5 = bVar2 >> 5 & 3;
    uVar8 = (uint)bVar7;
  }
  bVar7 = 0xe;
  do {
    if ((uVar8 & 1 << (bVar7 - 1 & 0x1f)) != 0) break;
    bVar7 = bVar7 - 1;
  } while (1 < bVar7);
  iVar5 = FUN_0001bb50();
  *(short *)(iVar5 + 2) = (short)uVar8;
  *(byte *)(iVar5 + 1) = bStack_6;
  *(byte *)(iVar5 + 0x68) = bStack_5;
  FUN_0001c520(bVar6);
  return iVar5;
}



/* Requested address: 0001c520 */
/* Function: FUN_0001c520 @ 0001c520 */

void FUN_0001c520(char param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *unaff_ESI;
  int *piVar10;
  int iVar11;
  int local_20;
  undefined4 auStack_18 [6];
  
  *(undefined2 *)(unaff_ESI + 4) = *(undefined2 *)(unaff_ESI + 2);
  pbVar7 = unaff_ESI + 0x6a;
  local_20 = 0;
  if (*unaff_ESI != 0) {
    do {
      iVar11 = DAT_0022d4c0;
      if (((uint)*(ushort *)(unaff_ESI + 2) & 1 << ((byte)local_20 & 0x1f)) != 0) {
        piVar1 = (int *)(DAT_0022d4c0 + 0x281c);
        iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
        *pbVar7 = **(byte **)(iVar8 + 0x28);
        piVar10 = (int *)(iVar8 + 0x28);
        *piVar10 = *piVar10 + 1;
        iVar11 = *(int *)(iVar11 + 0xc + *piVar1 * 0x18);
        pbVar7[2] = **(byte **)(iVar11 + 0x28);
        piVar10 = (int *)(iVar11 + 0x28);
        *piVar10 = *piVar10 + 1;
        pbVar7[1] = pbVar7[2];
      }
      local_20 = local_20 + 1;
      pbVar7 = pbVar7 + 8;
    } while (local_20 < (int)(uint)*unaff_ESI);
  }
  iVar11 = DAT_0022d4c8;
  bVar2 = unaff_ESI[1];
  piVar10 = (int *)(DAT_0022d4c8 + 0x4004);
  if (*(int *)(DAT_0022d4c8 + 0x4004) == 0) {
    iVar8 = FUN_00057f60(0x18);
    *piVar10 = iVar8;
  }
  puVar3 = (undefined4 *)*piVar10;
  *(uint *)(iVar11 + 0x4000) = (uint)bVar2;
  *puVar3 = &LAB_0001c790;
  *(uint *)(*piVar10 + 4) = (uint)bVar2;
  *(byte **)(*piVar10 + 8) = unaff_ESI;
  *(undefined4 *)(*piVar10 + 0xc) = 0;
  *(undefined4 *)(*piVar10 + 0x10) = 0;
  *(undefined4 *)(*piVar10 + 0x14) = 0;
  iVar11 = 0;
  if (unaff_ESI[1] != 0) {
    pbVar7 = unaff_ESI + 8;
    do {
      iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
      puVar3 = *(undefined4 **)(iVar8 + 0x2c);
      uVar4 = *puVar3;
      *(undefined4 **)(iVar8 + 0x2c) = puVar3 + 1;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      auStack_18[iVar11] = uVar4;
      FUN_000112c0(uVar4,0,pbVar7);
      iVar11 = iVar11 + 1;
      pbVar7 = pbVar7 + 4;
    } while (iVar11 < (int)(uint)unaff_ESI[1]);
  }
  if (param_1 != '\0') {
    iVar11 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar3 = *(undefined4 **)(iVar11 + 0x2c);
    uVar4 = *puVar3;
    *(undefined4 **)(iVar11 + 0x2c) = puVar3 + 1;
    iVar11 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
    puVar5 = *(uint **)(iVar11 + 0x28);
    uVar6 = *puVar5;
    *(uint **)(iVar11 + 0x28) = puVar5 + 1;
    iVar11 = DAT_0022d4c8;
    iVar9 = 0;
    iVar8 = 0;
    if (unaff_ESI[1] != 0) {
      do {
        if ((uVar6 & 1 << ((byte)iVar8 & 0x1f)) != 0) {
          iVar9 = iVar9 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)unaff_ESI[1]);
    }
    piVar10 = (int *)(DAT_0022d4c8 + 0x4004);
    if (*(int *)(DAT_0022d4c8 + 0x4004) == 0) {
      iVar8 = FUN_00057f60(0x18);
      *piVar10 = iVar8;
    }
    puVar3 = (undefined4 *)*piVar10;
    *(int *)(iVar11 + 0x4000) = iVar9;
    *puVar3 = &LAB_0001c820;
    *(int *)(*piVar10 + 4) = iVar9;
    *(byte **)(*piVar10 + 8) = unaff_ESI;
    *(undefined4 *)(*piVar10 + 0xc) = uVar4;
    *(undefined4 *)(*piVar10 + 0x10) = 0;
    *(undefined4 *)(*piVar10 + 0x14) = 0;
    iVar11 = 0;
    if (unaff_ESI[1] != 0) {
      pbVar7 = unaff_ESI + 0x38;
      do {
        if ((uVar6 & 1 << ((byte)iVar11 & 0x1f)) != 0) {
          iVar8 = *(int *)(DAT_0022d4c0 + 0xc + *(int *)(DAT_0022d4c0 + 0x281c) * 0x18);
          puVar3 = *(undefined4 **)(iVar8 + 0x2c);
          uVar4 = *puVar3;
          *(undefined4 **)(iVar8 + 0x2c) = puVar3 + 1;
          FUN_000112c0(uVar4,auStack_18[iVar11],pbVar7);
        }
        iVar11 = iVar11 + 1;
        pbVar7 = pbVar7 + 4;
      } while (iVar11 < (int)(uint)unaff_ESI[1]);
    }
  }
  return;
}



/* Requested address: 0001c790 */
/* Function: FUN_0001c790 @ 0001c790 */

void FUN_0001c790(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piStack_4;
  
  uVar5 = 0;
  if (*(char *)(param_1 + 1) != '\0') {
    piStack_4 = (int *)(param_1 + 8);
    do {
      if (*piStack_4 != 0) {
        iVar2 = *(int *)(*piStack_4 + 8);
        puVar1 = (undefined4 *)(param_1 + 0x20 + (uVar5 & 0xff) * 4);
        if (*(int *)(param_1 + 0x20 + (uVar5 & 0xff) * 4) == 0) {
          if (0 < iVar2) {
            uVar4 = FUN_00057f60(iVar2);
LAB_0001c7fe:
            *puVar1 = uVar4;
          }
        }
        else if (iVar2 < 1) {
          FUN_00058010();
          *puVar1 = 0;
        }
        else {
          iVar3 = FUN_000560f0();
          if (iVar2 != iVar3) {
            uVar4 = FUN_00058070();
            goto LAB_0001c7fe;
          }
        }
      }
      uVar5 = uVar5 + 1;
      piStack_4 = piStack_4 + 1;
    } while ((int)uVar5 < (int)(uint)*(byte *)(param_1 + 1));
  }
  return;
}



/* Requested address: 0001c820 */
/* Function: FUN_0001c820 @ 0001c820 */

void FUN_0001c820(undefined4 param_1,undefined4 param_2)

{
  FUN_000112c0(param_2,param_1,0);
  return;
}



/* Requested address: 000932d0 */
/* Function: FUN_000932d0 @ 000932d0 */

void FUN_000932d0(uint *param_1)

{
  uint in_EAX;
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (((*param_1 ^ in_EAX) & 0x10) != 0) {
    if ((*param_1 >> 4 & 1) == 0) {
      puVar1 = (undefined1 *)FUN_00057f60(0x18);
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      *(undefined4 *)(puVar1 + 0x10) = 0;
      *(undefined4 *)(puVar1 + 8) = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[3] = 0;
      *(undefined4 *)(puVar1 + 0x14) = 0;
      param_1[4] = (uint)puVar1;
    }
    else {
      FUN_000940a0();
      FUN_0009a8f0();
      FUN_00058010();
      param_1[4] = 0;
    }
  }
  uVar2 = *param_1 & 0x200000;
  if ((uVar2 != (in_EAX & 0x200000)) && (uVar2 != 0)) {
    param_1[0x19] = 0xffffffff;
    param_1[8] = 0xffffffff;
  }
  uVar2 = *param_1 & 0x10000000;
  if (uVar2 != (in_EAX & 0x10000000)) {
    if (uVar2 == 0) {
      puVar3 = (undefined4 *)FUN_00057f60(0x10);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0x3f000000;
      param_1[0x1b] = (uint)puVar3;
    }
    else {
      FUN_00058010();
      param_1[0x1b] = 0;
    }
  }
  if (((*param_1 & 0x400000) != (in_EAX & 0x400000)) && ((*param_1 & 0x400000) != 0)) {
    if (param_1[0x12] != 0) {
      FUN_000a6cf0();
    }
    param_1[0x12] = 0;
  }
  if ((*param_1 & 0x4000) != (in_EAX & 0x4000)) {
    if ((*param_1 & 0x4000) == 0) {
      puVar3 = (undefined4 *)FUN_00057f60(0x20);
      param_1[7] = (uint)puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
    }
    else {
      FUN_00058010();
      param_1[7] = 0;
    }
    *(undefined1 *)((int)param_1 + 0x19) = 0;
  }
  if (((((*param_1 ^ in_EAX) & 0x10000) != 0) && ((*param_1 >> 0x10 & 1) == 0)) &&
     (param_1[0xe] == 0)) {
    puVar3 = (undefined4 *)FUN_00057f60(0x1c);
    *puVar3 = 0x3ca3d70a;
    puVar3[1] = 0x40400000;
    puVar3[2] = 0x3f800000;
    param_1[0xe] = (uint)puVar3;
  }
  uVar2 = *param_1;
  if (((uVar2 & 0x800) != (in_EAX & 0x800)) && ((uVar2 & 0x800) != 0)) {
    *(undefined1 *)((int)param_1 + 0x5d) = 0;
  }
  if ((((uVar2 ^ in_EAX) & 0x20000) != 0) && ((uVar2 >> 0x11 & 1) == 0)) {
    in_EAX = in_EAX & 0xffffffbf;
  }
  if (((uVar2 & 8) != (in_EAX & 8)) && ((uVar2 & 8) != 0)) {
    FUN_00094b10(param_1);
  }
  if ((in_EAX & 0x400) != 0) {
    in_EAX = in_EAX & 0xfffffeff;
    *(undefined1 *)((int)param_1 + 0x15) = 0xff;
    *(ushort *)((int)param_1 + 0x16) = (ushort)(byte)param_1[5] * 0xff;
  }
  if ((*param_1 & 4) != (in_EAX & 4)) {
    if ((*param_1 & 4) == 0) {
      uVar2 = FUN_00057f60(0x10);
      param_1[0x18] = uVar2;
      *(undefined4 *)(uVar2 + 0xc) = 0;
      puVar3 = (undefined4 *)param_1[0x18];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0x3f800000;
    }
    else {
      FUN_00058010();
    }
  }
  *param_1 = in_EAX;
  if ((in_EAX & 0x4000000) == 0) {
    *(undefined1 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
  }
  return;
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



/* Requested address: 000e8eb0 */
/* Function: FUN_000e8eb0 @ 000e8eb0 */

void FUN_000e8eb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  
  psVar7 = (short *)FUN_000dd990();
  *param_1 = psVar7;
  FUN_000dfc60();
  FUN_000dea30(*(uint *)(psVar7 + 2) | 0x28b);
  *(byte *)(psVar7 + 4) = *(byte *)(psVar7 + 4) & 0xfe;
  if ((*(byte *)(psVar7 + 2) & 2) != 0) {
    puVar4 = *(undefined4 **)(psVar7 + 8);
    puVar4[10] = 0x3f800000;
    puVar4[5] = 0x3f800000;
    *puVar4 = 0x3f800000;
    puVar4[0xe] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[6] = 0;
    puVar4[4] = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[0xb] = 0;
    puVar4[7] = 0;
    puVar4[3] = 0;
    puVar4[0xf] = 0x3f800000;
  }
  iVar8 = FUN_0009b550(1,1);
  iVar5 = *(int *)(psVar7 + 10);
  FUN_000bfaf0();
  iVar6 = DAT_002387ec;
  *(undefined4 *)(DAT_002387ec + 0x10) = param_4;
  *(undefined4 *)(iVar6 + 0x14) = param_5;
  iVar6 = DAT_002387ec;
  if ((param_8 == '\0') || (param_9 == (undefined4 *)0x0)) {
    *(undefined1 *)(DAT_002387ec + 0x26) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
  }
  else {
    uVar1 = param_9[1];
    uVar2 = *param_9;
    *(char *)(DAT_002387ec + 0x26) = param_8;
    *(undefined4 *)(iVar6 + 0x28) = uVar2;
    *(undefined4 *)(iVar6 + 0x2c) = uVar1;
  }
  psVar9 = (short *)FUN_000c2f50(DAT_002387ec,param_2,param_6,param_7,param_10,param_11);
  if (*(int *)(iVar8 + 0x10) != 0) {
    FUN_000958f0(*(int *)(iVar8 + 0x10));
  }
  *(short **)(iVar8 + 0x10) = psVar9;
  *psVar9 = *psVar9 + 1;
  FUN_0009bbf0();
  FUN_0009bbf0();
  FUN_00094190(iVar8);
  *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 0x20;
  uVar3 = psVar7[1];
  psVar7[1] = uVar3 | 0x10;
  FUN_00024ea0(0x3f000000);
  psVar7[1] = uVar3;
  if (DAT_002414bc != 0) {
    FUN_000db5a0(DAT_002414bc);
    return;
  }
  *psVar7 = *psVar7 + 1;
  return;
}



/* Requested address: 000e9030 */
/* Function: FUN_000e9030 @ 000e9030 */

void FUN_000e9030(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  
  psVar7 = (short *)FUN_000dd990();
  *param_1 = psVar7;
  FUN_000dfc60();
  FUN_000dea30(*(uint *)(psVar7 + 2) | 0x28b);
  *(byte *)(psVar7 + 4) = *(byte *)(psVar7 + 4) & 0xfe;
  if ((*(byte *)(psVar7 + 2) & 2) != 0) {
    puVar4 = *(undefined4 **)(psVar7 + 8);
    puVar4[10] = 0x3f800000;
    puVar4[5] = 0x3f800000;
    *puVar4 = 0x3f800000;
    puVar4[0xe] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[6] = 0;
    puVar4[4] = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[0xb] = 0;
    puVar4[7] = 0;
    puVar4[3] = 0;
    puVar4[0xf] = 0x3f800000;
  }
  iVar8 = FUN_0009b550(1,1);
  iVar5 = *(int *)(psVar7 + 10);
  FUN_000bfaf0();
  iVar6 = DAT_002387ec;
  *(undefined4 *)(DAT_002387ec + 0x10) = param_4;
  *(undefined4 *)(iVar6 + 0x14) = param_5;
  iVar6 = DAT_002387ec;
  if ((param_8 == '\0') || (param_9 == (undefined4 *)0x0)) {
    *(undefined1 *)(DAT_002387ec + 0x26) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
  }
  else {
    uVar1 = param_9[1];
    uVar2 = *param_9;
    *(char *)(DAT_002387ec + 0x26) = param_8;
    *(undefined4 *)(iVar6 + 0x28) = uVar2;
    *(undefined4 *)(iVar6 + 0x2c) = uVar1;
  }
  psVar9 = (short *)FUN_00129470(DAT_002387ec,param_2,param_6,param_7,param_10,param_11);
  if (*(int *)(iVar8 + 0x10) != 0) {
    FUN_000958f0(*(int *)(iVar8 + 0x10));
  }
  *(short **)(iVar8 + 0x10) = psVar9;
  *psVar9 = *psVar9 + 1;
  FUN_0009bbf0();
  FUN_0009bbf0();
  FUN_00094190(iVar8);
  *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 0x20;
  uVar3 = psVar7[1];
  psVar7[1] = uVar3 | 0x10;
  FUN_00024ea0(0x3f000000);
  psVar7[1] = uVar3;
  if (DAT_002414bc != 0) {
    FUN_000db5a0(DAT_002414bc);
    return;
  }
  *psVar7 = *psVar7 + 1;
  return;
}



/* Requested address: 000e9310 */
/* Function: FUN_000e9310 @ 000e9310 */

int __fastcall FUN_000e9310(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_000dd9e0(param_1);
  FUN_000dfc60();
  if ((*(uint *)(iVar1 + 4) >> 0xd & 1) != 0) {
    uVar2 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x2c);
    iVar3 = 0;
    if (uVar2 != 0) {
      do {
        FUN_000dfc60();
        FUN_000de850(0,1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar2);
    }
  }
  if ((*(uint *)(iVar1 + 4) >> 0x19 & 1) != 0) {
    for (uVar2 = (uint)**(ushort **)(*(int *)(iVar1 + 0x24) + 0x30); uVar2 != 0; uVar2 = uVar2 - 1)
    {
      FUN_000dfc60();
      FUN_000de850(0,1);
    }
  }
  return iVar1;
}



/* Requested address: 000e93e0 */
/* Function: FUN_000e93e0 @ 000e93e0 */

undefined4 FUN_000e93e0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000dd990();
  FUN_000dfc60();
  return uVar1;
}


