#pragma pseudocode raw

void FUN_021ed5bc(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  int local_38;
  int local_30;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar11 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar11 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar14 = (uint)bVar1 + (uint)bVar11;
  iVar7 = 0;
  uVar8 = 0;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar15 = (uint)DAT_0221e402;
  if (uVar5 == uVar15) {
    uVar15 = (uint)DAT_0221e403;
  }
  if (uVar15 < uVar14) {
    puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
    puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar12[0x82] == 0x00) {
        if (((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar12[0x1e1] & 0x1f) >> 4 == 0)) &&
            ((*(short *)(puVar12 + 0x9a) != 0 &&
             (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((((-1 < (char)puVar12[0x1dd] &&
              ((-1 < (char)puVar12[0x1eb] &&
               (((byte)puVar12[0x1ec] & 0x3f) >> 4 == 0)))) &&
             (((byte)puVar12[0x1df] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[99] < 5 &&
             (iVar4 = FUN_021e249c(uVar15 & 0xff), iVar4 != 0)))))) {
          uVar6 = (uint)*(ushort *)(puVar12 + 0xa4);
          bVar1 = puVar13[99];
          local_30 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                          0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
          if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
            if (iVar7 < local_30) {
              bVar2 = true;
            }
            else if (iVar7 == local_30) {
              if ((int)uVar8 < (int)uVar6) {
                bVar2 = true;
              }
              else if ((uVar8 == uVar6) &&
                      (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar11 = puVar13[99];
          uVar8 = (uint)*(short *)(puVar12 + 0xa4);
          uVar10 = uVar15 & 0xff;
          iVar7 = local_30;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      puVar13 = puVar13 + 0x1f8;
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar14);
  }
  if (uVar10 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar5 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
              ((byte)puVar13[99] < 5)) &&
             (iVar4 = FUN_021e249c(uVar15 & 0xff), iVar4 != 0)) {
            uVar6 = (uint)*(ushort *)(puVar12 + 0xa4);
            bVar1 = puVar13[99];
            local_38 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
            if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
              if (iVar7 < local_38) {
                bVar2 = true;
              }
              else if (iVar7 == local_38) {
                if ((int)uVar8 < (int)uVar6) {
                  bVar2 = true;
                }
                else if ((uVar8 == uVar6) &&
                        (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar11 = puVar13[99];
            uVar8 = (uint)*(short *)(puVar12 + 0xa4);
            uVar10 = uVar15 & 0xff;
            iVar7 = local_38;
          }
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar3;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[99] < 5 &&
            (uVar15 = FUN_02035830(), (uVar15 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar8 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar3;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[99] < 5 &&
            ((iVar7 = FUN_021e249c(uVar8 & 0xff), iVar7 != 0 &&
             (uVar15 = FUN_02035830(), (uVar15 & 1) != 0 || uVar10 == 0xff))))))
        {
          uVar10 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar8 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar3;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((byte)puVar13[99] < 5)) &&
           ((iVar7 = FUN_021e249c(uVar8 & 0xff), iVar7 != 0 &&
            (uVar15 = FUN_02035830(), (uVar15 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar8 < (int)uVar14);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0 &&
            ((iVar7 = FUN_021e249c(uVar8 & 0xff), iVar7 != 0 &&
             (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar5 == 0xff))))))
        {
          uVar5 = uVar8 & 0xff;
        }
        uVar9 = (undefined1)uVar5;
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar8 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
