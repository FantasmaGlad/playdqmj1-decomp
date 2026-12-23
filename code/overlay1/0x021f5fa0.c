#pragma pseudocode raw

void FUN_021f5fa0(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *local_4c;
  int local_48;
  uint local_44;
  int local_40;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar16 = (uint)bVar1 + (uint)bVar2;
  iVar9 = param_1 * 0x1f8;
  iVar10 = 0;
  uVar11 = 0;
  uVar13 = 0xff;
  uVar14 = 99;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[iVar9]);
  uVar17 = (uint)DAT_0221e402;
  if (uVar4 == uVar17) {
    uVar17 = (uint)DAT_0221e403;
  }
  if (uVar17 < uVar16) {
    puVar15 = &DAT_0221d438 + uVar17 * 0x1f8;
    puVar18 = &DAT_0221d438 + uVar17 * 0x1f8 + iVar5;
    do {
      bVar3 = false;
      if (puVar15[0x82] == 0x00) {
        if (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0) {
          bVar2 = puVar15[0x1eb];
          if ((bVar2 & 0x3f) >> 5 == 0) {
            uVar6 = (uint)(byte)puVar15[0x1dd];
            if ((((((uVar6 & 0xf) >> 3 == 0) && ((bVar2 & 0x7f) >> 6 == 0)) &&
                 ((uVar6 & 3) >> 1 == 0)) &&
                (((((byte)puVar15[0x1de] & 0x1f) >> 4 == 0 &&
                  (-1 < (char)puVar15[0x1dd])) &&
                 ((-1 < (char)bVar2 &&
                  ((((byte)puVar15[0x1ec] & 0x3f) >> 4 == 0 &&
                   (((byte)puVar15[0x1df] & 0x1f) >> 4 == 0)))))))) &&
               (((uVar6 & 0x3f) >> 5 == 0 &&
                (((uVar6 & 0x7f) >> 6 == 0 && ((byte)puVar18[99] < 5)))))) {
              uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
              if ((uVar6 & 1) == 0) {
                iVar7 = FUN_021884ac(param_1,uVar17 & 0xff,
                                     (&DAT_0221d5d7)[iVar9]);
              }
              else {
                iVar7 = FUN_02187984(param_1,uVar17 & 0xff,
                                     (&DAT_0221d5d7)[iVar9]);
              }
              uVar6 = (uint)*(ushort *)(puVar15 + 0x96);
              iVar7 = (int)((uVar6 - iVar7) * 0x10000) >> 0x10;
              if (iVar7 < 1) {
                iVar7 = 0;
              }
              uVar8 = (uint)(byte)puVar18[99];
              local_40 = (int)((iVar7 + (uint)*(ushort *)(puVar15 + 0xa0) * 2) *
                              0x10000) >> 0x10;
              bVar3 = uVar8 <= uVar14 && uVar14 != uVar8 || uVar13 == 0xff;
              if ((uVar14 <= uVar8) && (uVar14 == uVar8)) {
                if (iVar10 < local_40) {
                  bVar3 = true;
                }
                else if (iVar10 == local_40) {
                  if ((int)uVar11 < (int)uVar6) {
                    bVar3 = true;
                  }
                  else if ((uVar11 == uVar6) &&
                          (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                    bVar3 = true;
                  }
                }
              }
            }
          }
        }
        if (bVar3) {
          uVar14 = (uint)(byte)puVar18[99];
          uVar11 = (uint)*(short *)(puVar15 + 0x96);
          uVar13 = uVar17 & 0xff;
          iVar10 = local_40;
        }
      }
      puVar15 = puVar15 + 0x1f8;
      puVar18 = puVar18 + 0x1f8;
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < (int)uVar16);
  }
  if (uVar13 == 0xff) {
    uVar17 = (uint)DAT_0221e402;
    if (uVar4 == uVar17) {
      uVar17 = (uint)DAT_0221e403;
    }
    if (uVar17 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar17 * 0x1f8;
      local_4c = &DAT_0221d438 + uVar17 * 0x1f8 + iVar5;
      do {
        bVar3 = false;
        if (puVar15[0x82] == 0x00) {
          if ((((((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0)) &&
              (uVar6 = (uint)(byte)puVar15[0x1dd], (uVar6 & 0xf) >> 3 == 0)) &&
             ((((uVar6 & 0x3f) >> 5 == 0 && ((uVar6 & 0x7f) >> 6 == 0)) &&
              ((byte)local_4c[99] < 5)))) {
            uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
            if ((uVar6 & 1) == 0) {
              iVar7 = FUN_021884ac(param_1,uVar17 & 0xff,(&DAT_0221d5d7)[iVar9])
              ;
            }
            else {
              iVar7 = FUN_02187984(param_1,uVar17 & 0xff,(&DAT_0221d5d7)[iVar9])
              ;
            }
            uVar6 = (uint)*(ushort *)(puVar15 + 0x96);
            iVar7 = (int)((uVar6 - iVar7) * 0x10000) >> 0x10;
            if (iVar7 < 1) {
              iVar7 = 0;
            }
            local_48 = (int)((iVar7 + (uint)*(ushort *)(puVar15 + 0xa0) * 2) *
                            0x10000) >> 0x10;
            bVar3 = local_44 <= uVar14 && uVar14 != local_44 || uVar13 == 0xff;
            if ((uVar14 <= local_44) && (uVar14 == local_44)) {
              bVar3 = iVar10 < local_48 || bVar3;
              if ((local_48 <= iVar10) && (iVar10 == local_48)) {
                bVar3 = (int)uVar11 < (int)uVar6 || bVar3;
                if ((((int)uVar6 <= (int)uVar11) && (uVar11 == uVar6)) &&
                   (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                  bVar3 = true;
                }
              }
            }
          }
          if (bVar3) {
            uVar11 = (uint)*(short *)(puVar15 + 0x96);
            uVar14 = (uint)(byte)local_4c[99];
            uVar13 = uVar17 & 0xff;
            iVar10 = local_48;
          }
        }
        uVar17 = uVar17 + 1;
        local_4c = local_4c + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar17 < (int)uVar16);
    }
  }
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar18 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0 &&
              ((((byte)puVar15[0x1dd] & 0xf) >> 3 == 0 &&
               (((byte)puVar15[0x1dd] & 0x7f) >> 6 == 0)))) &&
             ((byte)puVar18[99] < 5)) &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar13 == 0xff)))) {
          uVar13 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar18 = puVar18 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar18 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if (((((puVar15[0x82] == 0x00) &&
              (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar15[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar15[0x1dd] & 0x3f) >> 5 == 0)))) &&
           (((byte)puVar18[99] < 5 &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar13 == 0xff)))) {
          uVar13 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar18 = puVar18 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar18 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if ((((puVar15[0x82] == 0x00) &&
             (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0 &&
             (((((byte)puVar15[0x1dd] & 0x3f) >> 5 == 0 &&
               (((byte)puVar15[0x1dd] & 0x7f) >> 6 == 0)) &&
              ((byte)puVar18[99] < 5)))))) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar13 == 0xff)) {
          uVar13 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar18 = puVar18 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar18 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((uVar14 = (uint)(byte)puVar15[0x1dd], (uVar14 & 0xf) >> 3 == 0 &&
             (((uVar14 & 0x3f) >> 5 == 0 && ((uVar14 & 0x7f) >> 6 == 0)))) &&
            (((byte)puVar18[99] < 5 &&
             (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar13 == 0xff))))))
        {
          uVar13 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar18 = puVar18 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if ((((puVar15[0x82] == 0x00) &&
             (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar15[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((uVar14 = (uint)(byte)puVar15[0x1dd], (uVar14 & 0xf) >> 3 == 0 &&
             ((uVar14 & 0x3f) >> 5 == 0)) &&
            (((uVar14 & 0x7f) >> 6 == 0 &&
             (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar13 == 0xff))))))
        {
          uVar13 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  uVar12 = (undefined1)uVar13;
  if (uVar13 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar18 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      uVar4 = 0xff;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((uVar13 = (uint)(byte)puVar15[0x1dd], (uVar13 & 0xf) >> 3 == 0 &&
            (((((uVar13 & 0x3f) >> 5 == 0 && ((uVar13 & 0x7f) >> 6 == 0)) &&
              ((byte)puVar18[99] < 5)) &&
             (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar4 == 0xff))))))
        {
          uVar4 = uVar11 & 0xff;
        }
        uVar12 = (undefined1)uVar4;
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar18 = puVar18 + 0x1f8;
      } while ((int)uVar11 < (int)uVar16);
    }
  }
  (&DAT_0221d5d8)[iVar9] = uVar12;
  return;
}
