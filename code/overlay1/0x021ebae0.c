#pragma pseudocode raw

void FUN_021ebae0(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r1;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar9 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar9 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar9;
  iVar14 = 0;
  uVar8 = 0xff;
  bVar9 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar13 = (uint)DAT_0221e402;
  if (uVar6 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar10[0x82] == 0x00) {
        iVar14 = iVar14 + 1;
        if ((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
           ((((byte)puVar10[0xbf] & 3) >> 1 == 0 ||
            (((byte)puVar10[0x1e8] & 0x3f) >> 4 != 0)))) {
          bVar1 = puVar11[99];
          bVar2 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
          if ((bVar9 <= bVar1) &&
             ((bVar9 == bVar1 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)))) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          bVar9 = puVar11[99];
          uVar8 = uVar13 & 0xff;
        }
      }
      puVar10 = puVar10 + 0x1f8;
      puVar11 = puVar11 + 0x1f8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar12);
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar5,iVar14);
    uVar8 = (uint)DAT_0221e402;
    if (uVar6 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar8 * 0x1f8;
      iVar3 = extraout_r1;
      do {
        if ((puVar10[0x82] == 0x00) && (iVar3 = iVar3 + -1, iVar3 < 1)) {
          uVar7 = (undefined1)uVar8;
          break;
        }
        uVar8 = uVar8 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar8 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
