#pragma pseudocode raw

void FUN_021c2e44(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint unaff_r6;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char acStack_88 [96];
  undefined4 uStack_28;
  
  uStack_28 = in_r3;
  pcVar9 = acStack_88;
  uVar8 = 0;
  uVar7 = (uint)DAT_0221e403;
  uVar13 = 0;
  uVar14 = 0;
  uVar11 = uVar7 + DAT_0221e405;
  if (uVar7 < uVar11) {
    puVar10 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      unaff_r6 = (uint)*(ushort *)(puVar10 + 0x9e);
      uVar6 = unaff_r6 + (uint)*(ushort *)(puVar10 + 0x98) * 2;
      uVar4 = (uint)*(ushort *)(puVar10 + 0xa4) +
              (uint)*(ushort *)(puVar10 + 0xa2) +
              (uint)*(ushort *)(puVar10 + 0xa0) +
              unaff_r6 +
              (uint)*(ushort *)(puVar10 + 0x98) +
              (uint)*(ushort *)(puVar10 + 0x9c);
      if ((uVar8 < uVar4) ||
         ((uVar8 == uVar4 &&
          ((uVar13 < uVar6 || ((uVar13 == uVar6 && (uVar14 < unaff_r6)))))))) {
        uVar8 = uVar4;
        uVar13 = uVar6;
        uVar14 = unaff_r6;
      }
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar7 < (int)uVar11);
  }
  switch((uint)DAT_0221e405 - (uint)DAT_0221e404) {
  case 0:
    unaff_r6 = DAT_0209a038 * 100;
    break;
  case 1:
    unaff_r6 = DAT_0209a038 * 0x32;
    break;
  case 2:
    unaff_r6 = DAT_0209a038 * 0x19;
    break;
  case 0xfffffffe:
    unaff_r6 = DAT_0209a038 * 0xfa;
    break;
  case 0xffffffff:
    unaff_r6 = DAT_0209a038 * 0x7d;
  }
  iVar5 = (int)unaff_r6 / 100 + (uint)(unaff_r6 != ((int)unaff_r6 / 100) * 100);
  iVar12 = iVar5 - uVar8;
  if (iVar5 <= (int)uVar8) {
    return;
  }
  puVar10 = &DAT_0221a178;
  iVar5 = 0x30;
  do {
    uVar1 = *puVar10;
    uVar2 = puVar10[1];
    puVar10 = puVar10 + 2;
    *pcVar9 = uVar1;
    pcVar9[1] = uVar2;
    pcVar9 = pcVar9 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar8 = (uint)DAT_0221e403;
  if (uVar11 <= uVar8) {
    return;
  }
  puVar10 = &DAT_0221d438 + uVar8 * 0x1f8;
  do {
    uVar13 = (uint)(byte)puVar10[200];
    if ((puVar10[0xc9] & 1) != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6];
      *(ushort *)(puVar10 + 0x98) =
           *(short *)(puVar10 + 0x98) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0x98)) {
        *(undefined2 *)(puVar10 + 0x98) = 999;
      }
      *(undefined2 *)(puVar10 + 0x88) = *(undefined2 *)(puVar10 + 0x98);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    if (((byte)puVar10[0xc9] & 3) >> 1 != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6 + 1];
      *(ushort *)(puVar10 + 0x9c) =
           *(short *)(puVar10 + 0x9c) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0x9c)) {
        *(undefined2 *)(puVar10 + 0x9c) = 999;
      }
      *(undefined2 *)(puVar10 + 0x8a) = *(undefined2 *)(puVar10 + 0x9c);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    if (((byte)puVar10[0xc9] & 7) >> 2 != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6 + 2];
      *(ushort *)(puVar10 + 0x9e) =
           *(short *)(puVar10 + 0x9e) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0x9e)) {
        *(undefined2 *)(puVar10 + 0x9e) = 999;
      }
      *(undefined2 *)(puVar10 + 0x8c) = *(undefined2 *)(puVar10 + 0x9e);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    if (((byte)puVar10[0xc9] & 0xf) >> 3 != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6 + 3];
      *(ushort *)(puVar10 + 0xa0) =
           *(short *)(puVar10 + 0xa0) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0xa0)) {
        *(undefined2 *)(puVar10 + 0xa0) = 999;
      }
      *(undefined2 *)(puVar10 + 0x8e) = *(undefined2 *)(puVar10 + 0xa0);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    if (((byte)puVar10[0xc9] & 0x1f) >> 4 != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6 + 4];
      *(ushort *)(puVar10 + 0xa2) =
           *(short *)(puVar10 + 0xa2) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0xa2)) {
        *(undefined2 *)(puVar10 + 0xa2) = 999;
      }
      *(undefined2 *)(puVar10 + 0x90) = *(undefined2 *)(puVar10 + 0xa2);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    if (((byte)puVar10[0xc9] & 0x3f) >> 5 != 0) {
      iVar5 = iVar12 * acStack_88[uVar13 * 6 + 5];
      *(ushort *)(puVar10 + 0xa4) =
           *(short *)(puVar10 + 0xa4) +
           (short)(iVar5 / 100) + (ushort)(iVar5 != (iVar5 / 100) * 100);
      if (999 < *(ushort *)(puVar10 + 0xa4)) {
        *(undefined2 *)(puVar10 + 0xa4) = 999;
      }
      *(undefined2 *)(puVar10 + 0x92) = *(undefined2 *)(puVar10 + 0xa4);
      *(undefined4 *)(puVar10 + 0xc4) = 1;
    }
    cVar3 = DAT_0221e400;
    if (*(int *)(puVar10 + 0xc4) != 0) {
      puVar10[0x85] = DAT_0209a03c;
      if (cVar3 == 0x00) {
        uVar13 = FUN_02035830();
        *(short *)(puVar10 + 0x96) =
             (short)(((uint)*(ushort *)(puVar10 + 0x98) * (uVar13 % 0x15 + 0x50)
                     ) / 100);
      }
      else {
        *(undefined2 *)(puVar10 + 0x96) = *(undefined2 *)(puVar10 + 0x98);
      }
      if (*(short *)(puVar10 + 0x96) == 0) {
        *(undefined2 *)(puVar10 + 0x96) = 1;
      }
      *(undefined2 *)(puVar10 + 0x9a) = *(undefined2 *)(puVar10 + 0x9c);
      FUN_021c2624(uVar8 & 0xffff);
    }
    puVar10 = puVar10 + 0x1f8;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
  return;
}
