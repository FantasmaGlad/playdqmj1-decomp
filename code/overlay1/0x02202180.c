#pragma pseudocode raw

void FUN_02202180(uint param_1)

{
  uint uVar1;
  byte bVar3;
  byte bVar2;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint local_30;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  uVar13 = (uint)bVar3 + (uint)bVar2;
  uVar10 = 0xff;
  uVar14 = (uint)DAT_0221e402;
  uVar11 = 0xff;
  local_30 = 0;
  if (uVar6 == uVar14) {
    uVar14 = (uint)DAT_0221e403;
  }
  if (uVar14 < uVar13) {
    puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
    iVar5 = param_1 * 0x1f8;
    do {
      if ((((puVar12[0x82] == 0x00) && (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
         ((puVar12[0x1dd] & 1) == 0)) {
        uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
        if ((uVar7 & 1) == 0) {
          iVar8 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar5]);
        }
        else {
          iVar8 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar5]);
        }
        bVar15 = uVar10 == 0xff;
        cVar4 = puVar12[0xdd];
        uVar7 = ((uint)*(ushort *)(puVar12 + 0x96) - iVar8) * 0x10000;
        uVar1 = (int)uVar7 >> 0x10;
        if (cVar4 == 0x00) {
          uVar7 = (uint)(byte)puVar12[0xde];
        }
        if (cVar4 != 0x00 || uVar7 != 0) {
          if (((cVar4 != 0x00) && ((byte)puVar12[0xdf] < uVar11)) ||
             ((puVar12[0xde] != 0x00 && ((byte)puVar12[0xe0] < uVar11)))) {
            bVar15 = true;
          }
          if (((cVar4 == 0x00) || ((byte)puVar12[0xdf] <= uVar11)) ||
             ((puVar12[0xde] == 0x00 ||
              (uVar7 = (uint)(byte)puVar12[0xe0], (byte)puVar12[0xe0] <= uVar11)
              ))) {
            if ((int)local_30 < (int)uVar1) {
              bVar15 = true;
            }
            uVar7 = local_30;
            if ((local_30 == uVar1) &&
               (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
              bVar15 = true;
            }
          }
        }
        if (bVar15) {
          cVar4 = puVar12[0xdd];
          uVar10 = uVar14 & 0xff;
          if (cVar4 == 0x00) {
            uVar7 = (uint)(byte)puVar12[0xde];
          }
          if (cVar4 == 0x00 && uVar7 == 0) {
            uVar11 = 0xff;
          }
          else if ((cVar4 == 0x00) || (puVar12[0xde] != 0x00)) {
            if ((cVar4 == 0x00) && (puVar12[0xde] != 0x00)) {
              uVar11 = (uint)(byte)puVar12[0xe0];
            }
            else {
              uVar11 = (uint)(byte)puVar12[0xdf];
              if ((uint)(byte)puVar12[0xe0] <= (uint)(byte)puVar12[0xdf]) {
                uVar11 = (uint)(byte)puVar12[0xe0];
              }
            }
          }
          else {
            uVar11 = (uint)(byte)puVar12[0xdf];
          }
          local_30 = uVar1;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar13);
  }
  if (uVar10 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((puVar12[0x1dd] & 1) == 0)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar10 == 0xff)) {
          uVar10 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar11 < (int)uVar13);
    }
  }
  if (uVar10 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar11 < (int)uVar13);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      uVar6 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((puVar12[0x1dd] & 1) == 0 &&
            (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar6 == 0xff)))) {
          uVar6 = uVar11 & 0xff;
        }
        uVar9 = (undefined1)uVar6;
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar11 < (int)uVar13);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
