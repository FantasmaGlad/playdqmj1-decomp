#pragma pseudocode raw

void FUN_021f4fe4(uint param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int local_4c;
  int local_44;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    bVar12 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar12 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar8 = (uint)bVar1 + (uint)bVar12;
  iVar7 = param_1 * 0x1f8;
  iVar9 = 0;
  uVar16 = 0;
  uVar11 = 0xff;
  bVar12 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar15 = (uint)DAT_0221e402;
  if (uVar3 == uVar15) {
    uVar15 = (uint)DAT_0221e403;
  }
  if (uVar15 < uVar8) {
    puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
    puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
    do {
      bVar2 = false;
      if (puVar13[0x82] == 0x00) {
        if (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) {
          bVar1 = puVar13[0x1eb];
          if ((bVar1 & 0x3f) >> 5 == 0) {
            uVar5 = (uint)(byte)puVar13[0x1dd];
            if (((((((uVar5 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                  ((uVar5 & 3) >> 1 == 0)) &&
                 ((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
                  (-1 < (char)puVar13[0x1dd])))) && (-1 < (char)bVar1)) &&
               (((((byte)puVar13[0x1ec] & 0x3f) >> 4 == 0 &&
                 (((byte)puVar13[0x1df] & 0x1f) >> 4 == 0)) &&
                (((uVar5 & 0x3f) >> 5 == 0 &&
                 (((uVar5 & 0x7f) >> 6 == 0 && ((byte)puVar14[99] < 5)))))))) {
              uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
              if ((uVar5 & 1) == 0) {
                iVar6 = FUN_021884ac(param_1,uVar15 & 0xff,
                                     (&DAT_0221d5d7)[iVar7]);
              }
              else {
                iVar6 = FUN_02187984(param_1,uVar15 & 0xff,
                                     (&DAT_0221d5d7)[iVar7]);
              }
              uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
              iVar6 = (int)((uVar5 - iVar6) * 0x10000) >> 0x10;
              if (iVar6 < 1) {
                iVar6 = 0;
              }
              bVar1 = puVar14[99];
              local_44 = (int)((iVar6 + (uint)*(ushort *)(puVar13 + 0xa0) * 2) *
                              0x10000) >> 0x10;
              bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
              if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
                if (iVar9 < local_44) {
                  bVar2 = true;
                }
                else if (iVar9 == local_44) {
                  if ((int)uVar16 < (int)uVar5) {
                    bVar2 = true;
                  }
                  else if ((uVar16 == uVar5) &&
                          (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                    bVar2 = true;
                  }
                }
              }
            }
          }
        }
        if (bVar2) {
          bVar12 = puVar14[99];
          uVar16 = (uint)*(short *)(puVar13 + 0x96);
          uVar11 = uVar15 & 0xff;
          iVar9 = local_44;
        }
      }
      puVar13 = puVar13 + 0x1f8;
      puVar14 = puVar14 + 0x1f8;
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar8);
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        bVar2 = false;
        if (puVar13[0x82] == 0x00) {
          if ((((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
              (uVar5 = (uint)(byte)puVar13[0x1dd], (uVar5 & 0xf) >> 3 == 0)) &&
             ((((uVar5 & 0x3f) >> 5 == 0 && ((uVar5 & 0x7f) >> 6 == 0)) &&
              ((byte)puVar14[99] < 5)))) {
            uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
            if ((uVar5 & 1) == 0) {
              iVar6 = FUN_021884ac(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            else {
              iVar6 = FUN_02187984(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
            iVar6 = (int)((uVar5 - iVar6) * 0x10000) >> 0x10;
            if (iVar6 < 1) {
              iVar6 = 0;
            }
            bVar1 = puVar14[99];
            local_4c = (int)((iVar6 + (uint)*(ushort *)(puVar13 + 0xa0) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
            if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
              if (iVar9 < local_4c) {
                bVar2 = true;
              }
              else if (iVar9 == local_4c) {
                if ((int)uVar16 < (int)uVar5) {
                  bVar2 = true;
                }
                else if ((uVar16 == uVar5) &&
                        (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar12 = puVar14[99];
            uVar16 = (uint)*(short *)(puVar13 + 0x96);
            uVar11 = uVar15 & 0xff;
            iVar9 = local_4c;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar13[0x1dd] & 0x7f) >> 6 == 0)) &&
            (((byte)puVar14[99] < 5 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff))))))
        {
          uVar11 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
            ((((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
               (((byte)puVar13[0x1dd] & 0x3f) >> 5 == 0)) &&
              ((byte)puVar14[99] < 5)) &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff))))))
        {
          uVar11 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if (((((puVar13[0x82] == 0x00) &&
              (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
             ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
              ((((byte)puVar13[0x1dd] & 0x3f) >> 5 == 0 &&
               (((byte)puVar13[0x1dd] & 0x7f) >> 6 == 0)))))) &&
            ((byte)puVar14[99] < 5)) &&
           (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar15 * 0x1f8 + iVar4;
      do {
        if (((((puVar13[0x82] == 0x00) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             (uVar16 = (uint)(byte)puVar13[0x1dd], (uVar16 & 0xf) >> 3 == 0)) &&
            (((uVar16 & 0x3f) >> 5 == 0 && ((uVar16 & 0x7f) >> 6 == 0)))) &&
           (((byte)puVar14[99] < 5 &&
            (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)))) {
          uVar11 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  if (uVar11 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar3 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
             (((uVar16 = (uint)(byte)puVar13[0x1dd], (uVar16 & 0xf) >> 3 == 0 &&
               ((uVar16 & 0x3f) >> 5 == 0)) && ((uVar16 & 0x7f) >> 6 == 0))))))
           && (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar15 < (int)uVar8);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar8) {
      puVar13 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar4;
      uVar3 = 0xff;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((uVar15 = (uint)(byte)puVar13[0x1dd], (uVar15 & 0xf) >> 3 == 0 &&
              (((uVar15 & 0x3f) >> 5 == 0 && ((uVar15 & 0x7f) >> 6 == 0)))) &&
             ((byte)puVar14[99] < 5)))) &&
           (uVar15 = FUN_02035830(), (uVar15 & 1) != 0 || uVar3 == 0xff)) {
          uVar3 = uVar11 & 0xff;
        }
        uVar10 = (undefined1)uVar3;
        uVar11 = uVar11 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar11 < (int)uVar8);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar10;
  return;
}
