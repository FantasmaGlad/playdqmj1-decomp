#pragma pseudocode raw

void FUN_021fd90c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar11 = (uint)bVar2 + (uint)bVar1;
  uVar8 = 0xff;
  bVar1 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar13 = 0;
  uVar12 = (uint)DAT_0221e402;
  if (uVar5 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
    do {
      if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
          && (uVar6 = (uint)*(ushort *)(puVar9 + 0x9a), uVar6 != 0)) &&
         (bVar2 = puVar10[99], bVar2 < 5)) {
        bVar3 = bVar2 <= bVar1 && bVar1 != bVar2 || uVar8 == 0xff;
        if ((bVar1 <= bVar2) && (bVar1 == bVar2)) {
          bVar3 = (int)uVar13 < (int)uVar6 || bVar3;
          if (((int)uVar6 <= (int)uVar13) &&
             ((uVar13 == uVar6 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0))))
          {
            bVar3 = true;
          }
        }
        if (bVar3) {
          uVar13 = (uint)*(short *)(puVar9 + 0x9a);
          uVar8 = uVar12 & 0xff;
          bVar1 = bVar2;
        }
      }
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar11);
  }
  if (uVar8 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar5 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)
             ) && ((byte)puVar10[99] < 5)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  if (uVar8 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar5 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if (((puVar9[0x82] == 0x00) && (*(short *)(puVar9 + 0x9a) != 0)) &&
           (((byte)puVar10[99] < 5 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar8 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && ((*(short *)(puVar9 + 0x9a) != 0 &&
               (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar5 == 0xff))))
        {
          uVar5 = uVar8 & 0xff;
        }
        uVar7 = (undefined1)uVar5;
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar8 < (int)uVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
