#pragma pseudocode raw

void FUN_021aec18(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  puVar7 = (undefined4 *)&DAT_0208ea14;
  puVar8 = (undefined4 *)
           (&DAT_0208ebb0 +
           ((DAT_0221e4e9 & 3) + (1U - (int)DAT_0208d4e4 & 1) * 4) * 0x194);
  iVar9 = 0x19;
  do {
    uVar3 = *puVar8;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar3;
    puVar7[1] = uVar4;
    puVar7[2] = uVar5;
    puVar7[3] = uVar6;
    bVar1 = DAT_0221e400;
    puVar7 = puVar7 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *puVar7 = *puVar8;
  DAT_0208ea83 = 0;
  if (0x20 < bVar1) {
    if (bVar1 < 0x41) {
      if (bVar1 < 0x40) {
        if (bVar1 != 0x21) goto LAB_021aed34;
        goto LAB_021aed20;
      }
    }
    else if (bVar1 < 0x42) {
      if (bVar1 != 0x41) goto LAB_021aed34;
    }
    else if (bVar1 != 0x80) goto LAB_021aed34;
    DAT_0208ea84 = 0;
    goto LAB_021aed34;
  }
  if (bVar1 < 0x20) {
    if (0x10 < bVar1) {
      if (bVar1 != 0x11) goto LAB_021aed34;
LAB_021aed20:
      DAT_0208ea84 = 2;
      goto LAB_021aed34;
    }
    if (bVar1 < 0x10) {
      if (2 < bVar1) goto LAB_021aed34;
      if (bVar1 != 0) {
        if (bVar1 != 1) {
          if (bVar1 == 2) {
            DAT_0208ea84 = 5;
          }
          goto LAB_021aed34;
        }
        goto LAB_021aed20;
      }
    }
  }
  iVar9 = FUN_02054a98();
  if (iVar9 == 0) {
    DAT_0208ea84 = 3;
  }
  else {
    DAT_0208ea84 = 5;
  }
LAB_021aed34:
  iVar9 = FUN_02047dd8(_DAT_0208ea20);
  bVar1 = 99;
  if (DAT_0208ea87 < 99) {
    bVar1 = DAT_0208ea87;
  }
  if (bVar1 < DAT_0208ea86) {
    DAT_0208ea86 = bVar1;
  }
  uVar2 = 999;
  if (*(ushort *)(iVar9 + 0x1c) < 999) {
    uVar2 = *(ushort *)(iVar9 + 0x1c);
  }
  if (uVar2 < DAT_0208ea88) {
    DAT_0208ea88 = uVar2;
  }
  DAT_0208ea96 = DAT_0208ea88;
  uVar2 = 999;
  if (*(ushort *)(iVar9 + 0x1e) < 999) {
    uVar2 = *(ushort *)(iVar9 + 0x1e);
  }
  if (uVar2 < DAT_0208ea8a) {
    DAT_0208ea8a = uVar2;
  }
  DAT_0208ea9a = DAT_0208ea8a;
  uVar2 = 999;
  if (*(ushort *)(iVar9 + 0x20) < 999) {
    uVar2 = *(ushort *)(iVar9 + 0x20);
  }
  if (uVar2 < DAT_0208ea8c) {
    DAT_0208ea8c = uVar2;
  }
  DAT_0208ea9c = DAT_0208ea8c;
  uVar2 = 999;
  if (*(ushort *)(iVar9 + 0x22) < 999) {
    uVar2 = *(ushort *)(iVar9 + 0x22);
  }
  if (uVar2 < DAT_0208ea8e) {
    DAT_0208ea8e = uVar2;
  }
  DAT_0208ea9e = DAT_0208ea8e;
  uVar2 = 999;
  if (*(ushort *)(iVar9 + 0x24) < 999) {
    uVar2 = *(ushort *)(iVar9 + 0x24);
  }
  if (uVar2 < DAT_0208ea90) {
    DAT_0208ea90 = uVar2;
  }
  DAT_0208eaa0 = DAT_0208ea90;
  DAT_0221ba68 = 999;
  if (*(ushort *)(iVar9 + 0x26) < 999) {
    DAT_0221ba68 = (uint)*(ushort *)(iVar9 + 0x26);
  }
  if (DAT_0221ba68 < DAT_0208ea92) {
    DAT_0208ea92 = (ushort)DAT_0221ba68;
  }
  DAT_0208eaa2 = DAT_0208ea92;
  FUN_0203d85c(&DAT_0208ea14);
  return;
}
