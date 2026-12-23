#pragma pseudocode raw

void FUN_021ec410(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar11 = (uint)bVar1 + (uint)bVar8;
  uVar13 = 0;
  uVar7 = 0xff;
  bVar8 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar12 = (uint)DAT_0221e402;
  if (uVar4 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar9[0x82] == 0x00) {
        if ((((((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)) &&
            (uVar5 = (uint)*(ushort *)(puVar9 + 0x9a), uVar5 != 0)) &&
           (bVar1 = puVar10[99], bVar1 < 5)) {
          bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || uVar7 == 0xff;
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            bVar2 = (int)uVar13 < (int)uVar5 || bVar2;
            if (((int)uVar5 <= (int)uVar13) &&
               ((uVar13 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))
               ) {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          bVar8 = puVar10[99];
          uVar13 = (uint)*(short *)(puVar9 + 0x9a);
          uVar7 = uVar12 & 0xff;
        }
      }
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar11);
  }
  if (uVar7 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar4 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
      do {
        if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)
             ) && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar10[99] < 5 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  if (uVar7 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar4 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && ((*(short *)(puVar9 + 0x9a) != 0 &&
               (((byte)puVar10[99] < 5 &&
                (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff))))
              )) {
          uVar7 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  if (uVar7 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar4 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
      do {
        if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)
             ) && (*(short *)(puVar9 + 0x9a) != 0)) &&
           (((byte)puVar10[99] < 5 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && ((((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0 &&
               ((*(short *)(puVar9 + 0x9a) != 0 &&
                (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar4 == 0xff))))
              )) {
          uVar4 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar4;
        uVar7 = uVar7 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar7 < (int)uVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
