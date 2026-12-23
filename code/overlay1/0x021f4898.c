#pragma pseudocode raw

void FUN_021f4898(uint param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r11;
  int local_50;
  int local_4c;
  int local_48;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    bVar11 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar11 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar14 = (uint)bVar1 + (uint)bVar11;
  iVar7 = param_1 * 0x1f8;
  iVar8 = 0;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar15 = (uint)DAT_0221e402;
  if (uVar3 == uVar15) {
    uVar15 = (uint)DAT_0221e403;
  }
  if (uVar15 < uVar14) {
    puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
    puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
    do {
      local_48 = 0;
      if (puVar12[0x82] == 0x00) {
        if (((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar12[0x1eb] & 0x7f) >> 6 == 0)) &&
            ((uVar5 = (uint)(byte)puVar12[0x1dd], (uVar5 & 3) >> 1 == 0 &&
             (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)))) &&
           (((uVar5 & 0x3f) >> 5 == 0 &&
            (((uVar5 & 0x7f) >> 6 == 0 && ((byte)puVar13[99] < 5)))))) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar6 = FUN_02187984(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          iVar6 = ((uint)*(ushort *)(puVar12 + 0x96) - iVar6) * 0x10000;
          unaff_r11 = iVar6 >> 0x10;
          if (unaff_r11 < 1) {
            unaff_r11 = 0;
          }
          if (uVar10 == 0xff) {
            iVar6 = 1;
          }
          bVar1 = puVar13[99];
          if (uVar10 == 0xff) {
            local_48 = iVar6;
          }
          if (bVar1 <= bVar11 && bVar11 != bVar1) {
            local_48 = 1;
          }
          if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
            if (iVar8 < unaff_r11) {
              local_48 = 1;
            }
            else if ((iVar8 == unaff_r11) &&
                    (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
              local_48 = 1;
            }
          }
        }
        if (local_48 != 0) {
          bVar11 = puVar13[99];
          uVar10 = uVar15 & 0xff;
          iVar8 = unaff_r11;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      puVar13 = puVar13 + 0x1f8;
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar14);
  }
  if (uVar10 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        bVar2 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
              (((byte)puVar12[0x1dd] & 0x3f) >> 5 == 0)) &&
             ((((byte)puVar12[0x1dd] & 0x7f) >> 6 == 0 &&
              ((byte)puVar13[99] < 5)))) {
            uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
            if ((uVar5 & 1) == 0) {
              iVar6 = FUN_021884ac(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            else {
              iVar6 = FUN_02187984(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            local_4c = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar6) *
                            0x10000) >> 0x10;
            if (local_4c < 1) {
              local_4c = 0;
            }
            bVar1 = puVar13[99];
            bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
            if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
              bVar2 = iVar8 < local_4c || bVar2;
              if ((local_4c <= iVar8) &&
                 ((iVar8 == local_4c &&
                  (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                bVar2 = true;
              }
            }
          }
          if (bVar2) {
            bVar11 = puVar13[99];
            uVar10 = uVar15 & 0xff;
            iVar8 = local_4c;
          }
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar12[0x1dd] & 0x7f) >> 6 == 0 && ((byte)puVar13[99] < 5)
             ) && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar10 == 0xff)))
           ) {
          uVar10 = uVar15 & 0xff;
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0 &&
            (((((byte)puVar12[0x1dd] & 0x3f) >> 5 == 0 &&
              ((byte)puVar13[99] < 5)) &&
             (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar10 == 0xff)))))) {
          uVar10 = uVar15 & 0xff;
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar12[0x1dd] & 0x3f) >> 5 == 0 &&
             ((((byte)puVar12[0x1dd] & 0x7f) >> 6 == 0 &&
              ((byte)puVar13[99] < 5)))) &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar15 & 0xff;
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar3 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      uVar3 = 0xff;
      do {
        bVar2 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar12[0x1dd] & 0x3f) >> 5 == 0)) &&
              (((byte)puVar12[0x1dd] & 0x7f) >> 6 == 0)) &&
             ((byte)puVar13[99] < 5)) {
            uVar15 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
            if ((uVar15 & 1) == 0) {
              iVar4 = FUN_021884ac(param_1,uVar10 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            else {
              iVar4 = FUN_02187984(param_1,uVar10 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            local_50 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar4) *
                            0x10000) >> 0x10;
            if (local_50 < 1) {
              local_50 = 0;
            }
            bVar1 = puVar13[99];
            bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar3 == 0xff;
            if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
              bVar2 = iVar8 < local_50 || bVar2;
              if ((local_50 <= iVar8) &&
                 ((iVar8 == local_50 &&
                  (uVar15 = FUN_02035830(), (uVar15 & 1) != 0)))) {
                bVar2 = true;
              }
            }
          }
          if (bVar2) {
            bVar11 = puVar13[99];
            uVar3 = uVar10 & 0xff;
            iVar8 = local_50;
          }
        }
        uVar9 = (undefined1)uVar3;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar9;
  return;
}
