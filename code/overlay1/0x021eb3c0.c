#pragma pseudocode raw

void FUN_021eb3c0(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int local_48;
  int local_40;
  int local_38;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar12 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar12 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar15 = (uint)bVar1 + (uint)bVar12;
  iVar8 = 0;
  uVar9 = 0;
  uVar11 = 0xff;
  bVar12 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar16 = (uint)DAT_0221e402;
  if (uVar6 == uVar16) {
    uVar16 = (uint)DAT_0221e403;
  }
  if (uVar16 < uVar15) {
    puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
    puVar14 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar13[0x82] == 0x00) {
        if ((((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar13[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)) &&
           (((-1 < (char)puVar13[0x1dd] && (-1 < (char)puVar13[0x1eb])) &&
            ((((byte)puVar13[0x1ec] & 0x3f) >> 4 == 0 &&
             ((((byte)puVar13[0x1df] & 0x1f) >> 4 == 0 &&
              ((byte)puVar14[99] < 5)))))))) {
          iVar4 = FUN_021e244c(uVar16 & 0xff);
          uVar5 = 0;
          if (iVar4 != 0) {
            uVar5 = (uint)*(ushort *)(puVar13 + 0xa4);
          }
          if ((iVar4 != 0 && uVar5 != 0) &&
             (-2 < ((int)(char)puVar13[0x1e5] << 0x18) >> 0x1c)) {
            uVar7 = (uint)*(ushort *)(puVar13 + 0x9a);
            bVar1 = puVar14[99];
            local_38 = (int)((uVar7 + uVar5 * 2) * 0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
            if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
              if (iVar8 < local_38) {
                bVar2 = true;
              }
              else if (iVar8 == local_38) {
                if ((int)uVar9 < (int)uVar7) {
                  bVar2 = true;
                }
                else if ((uVar9 == uVar7) &&
                        (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
        }
        if (bVar2) {
          bVar12 = puVar14[99];
          uVar9 = (uint)*(short *)(puVar13 + 0x9a);
          uVar11 = uVar16 & 0xff;
          iVar8 = local_38;
        }
      }
      puVar13 = puVar13 + 0x1f8;
      puVar14 = puVar14 + 0x1f8;
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < (int)uVar15);
  }
  if (uVar11 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    if (uVar6 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar13[0x82] == 0x00) {
          if ((((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar13[0x1e9] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)) &&
             (((-1 < (char)puVar13[0x1dd] &&
               (((byte)puVar13[0x1df] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar14[99] < 5 &&
               (iVar4 = FUN_021e244c(uVar16 & 0xff), iVar4 != 0)))))) {
            uVar5 = (uint)*(ushort *)(puVar13 + 0x9a);
            bVar1 = puVar14[99];
            local_40 = (int)((uVar5 + (uint)*(ushort *)(puVar13 + 0xa4) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
            if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
              if (iVar8 < local_40) {
                bVar2 = true;
              }
              else if (iVar8 == local_40) {
                if ((int)uVar9 < (int)uVar5) {
                  bVar2 = true;
                }
                else if ((uVar9 == uVar5) &&
                        (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar12 = puVar14[99];
            uVar9 = (uint)*(short *)(puVar13 + 0x9a);
            uVar11 = uVar16 & 0xff;
            iVar8 = local_40;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    if (uVar6 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar13[0x82] == 0x00) {
          if ((((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar13[0x1e9] & 0x1f) >> 4 == 0)) &&
              ((byte)puVar14[99] < 5)) &&
             (iVar4 = FUN_021e244c(uVar16 & 0xff), iVar4 != 0)) {
            uVar5 = (uint)*(ushort *)(puVar13 + 0x9a);
            bVar1 = puVar14[99];
            local_48 = (int)((uVar5 + (uint)*(ushort *)(puVar13 + 0xa4) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
            if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
              if (iVar8 < local_48) {
                bVar2 = true;
              }
              else if (iVar8 == local_48) {
                if ((int)uVar9 < (int)uVar5) {
                  bVar2 = true;
                }
                else if ((uVar9 == uVar5) &&
                        (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar12 = puVar14[99];
            uVar9 = (uint)*(short *)(puVar13 + 0x9a);
            uVar11 = uVar16 & 0xff;
            iVar8 = local_48;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (iVar8 = FUN_021e244c(uVar9 & 0xff), iVar8 == 0)) &&
           (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 != 0)) &&
           (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1e9] & 0x1f) >> 4 != 0)) &&
           (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar3;
      uVar6 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) && (4 < (byte)puVar14[99])) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar6 == 0xff)) {
          uVar6 = uVar9 & 0xff;
        }
        uVar10 = (undefined1)uVar6;
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar10;
  return;
}
