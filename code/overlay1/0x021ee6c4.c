#pragma pseudocode raw

void FUN_021ee6c4(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_30;
  uint local_2c;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar12 = (uint)bVar2 + (uint)bVar1;
  uVar9 = 0xff;
  uVar13 = (uint)DAT_0221e402;
  local_2c = 0;
  local_30 = 0;
  uVar14 = 0;
  if (uVar4 != uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
    do {
      bVar3 = false;
      if (puVar11[0x82] == 0x00) {
        uVar7 = (uint)(byte)puVar11[0x6f];
        uVar10 = (uint)(byte)puVar11[0x6e];
        if (uVar7 < uVar10) {
          iVar5 = uVar10 + uVar7 * 2;
          uVar7 = uVar10;
        }
        else {
          iVar5 = uVar7 + uVar10 * 2;
        }
        uVar10 = iVar5 * 0x10000 >> 0x10 & 0xff;
        if (((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar11[0x1e6] & 0x3f) >> 4 < 2)) {
          bVar3 = uVar10 <= local_2c && local_2c != uVar10 || uVar9 == 0xff;
          if ((local_2c <= uVar10) && (local_2c == uVar10)) {
            bVar3 = uVar7 <= local_30 && local_30 != uVar7 || bVar3;
            if ((local_30 <= uVar7) && (local_30 == uVar7)) {
              uVar6 = (uint)*(ushort *)(puVar11 + 0x96);
              bVar3 = uVar14 != uVar6 && (int)uVar6 <= (int)uVar14 || bVar3;
              if ((((int)uVar14 <= (int)uVar6) && (uVar14 == uVar6)) &&
                 (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar3 = true;
              }
            }
          }
        }
        if (bVar3) {
          uVar14 = (uint)*(short *)(puVar11 + 0x96);
          uVar9 = uVar13 & 0xff;
          local_30 = uVar7;
          local_2c = uVar10;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar12);
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 != uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((((puVar11[0x82] == 0x00) &&
             (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 != uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar11[0x1e6] & 0x3f) >> 4 < 2 &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 != uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar11[0x1e6] & 0x3f) >> 4 < 2 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar4 == 0xff)))) {
          uVar4 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar4;
        uVar9 = uVar9 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar9 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
