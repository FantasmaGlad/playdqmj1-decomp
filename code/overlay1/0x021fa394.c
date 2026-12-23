#pragma pseudocode raw

void FUN_021fa394(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined1 *local_44;
  undefined1 *local_40;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar15 = (uint)bVar1 + (uint)bVar10;
  uVar9 = 0xff;
  bVar10 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  iVar11 = 0;
  uVar16 = (uint)DAT_0221e402;
  uVar12 = 0;
  bVar3 = false;
  if (uVar6 == uVar16) {
    uVar16 = (uint)DAT_0221e403;
  }
  if (uVar16 < uVar15) {
    puVar14 = &DAT_0221d438 + uVar16 * 0x1f8;
    local_44 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar4;
    do {
      if ((puVar14[0x82] == 0x00) && (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0))
      {
        bVar1 = puVar14[0x1eb];
        if ((bVar1 & 0x3f) >> 5 == 0) {
          bVar2 = puVar14[0x1dd];
          if ((((((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                 ((bVar2 & 3) >> 1 == 0)) &&
                ((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar2))
                )) && (-1 < (char)bVar1)) &&
              ((((byte)puVar14[0x1ec] & 0x3f) >> 4 == 0 &&
               (((byte)puVar14[0x1df] & 0x1f) >> 4 == 0)))) &&
             ((((byte)puVar14[0x1ee] & 0x1f) >> 4 == 0 &&
              (((byte)local_44[99] < 5 &&
               (iVar5 = FUN_021e2504(uVar16 & 0xff), iVar5 != 0)))))) {
            bVar17 = uVar9 == 0xff;
            bVar1 = local_44[99];
            uVar7 = (uint)*(ushort *)(puVar14 + 0xa2);
            iVar5 = (int)((uVar7 + (uint)*(ushort *)(puVar14 + 0x9a) * 2) *
                         0x10000) >> 0x10;
            if (bVar3) {
              if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
                bVar17 = bVar1 <= bVar10 && bVar10 != bVar1 || bVar17;
                if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
                  bVar17 = iVar11 < iVar5 || bVar17;
                  if ((iVar5 <= iVar11) && (iVar11 == iVar5)) {
                    bVar17 = (int)uVar12 < (int)uVar7 || bVar17;
                    if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                      uVar7 = FUN_02035830();
                      bVar17 = (uVar7 & 1) != 0 || bVar17;
                    }
                  }
                }
              }
            }
            else {
              if ((((&DAT_0221e441)[(int)uVar16 >> 2] & 0x40) != 0) &&
                 (uVar16 == (byte)(&DAT_0221e446)[((int)uVar16 >> 2) * 2])) {
                bVar17 = true;
              }
              if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
                bVar17 = true;
              }
              if (bVar1 <= bVar10 && bVar10 != bVar1) {
                bVar17 = true;
              }
              if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
                if (iVar11 < iVar5) {
                  bVar17 = true;
                }
                else if (iVar11 == iVar5) {
                  if ((int)uVar12 < (int)uVar7) {
                    bVar17 = true;
                  }
                  else if ((uVar12 == uVar7) &&
                          (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                    bVar17 = true;
                  }
                }
              }
            }
            if (bVar17) {
              uVar12 = (uint)*(short *)(puVar14 + 0xa2);
              uVar9 = uVar16 & 0xff;
              iVar11 = iVar5;
              bVar10 = bVar1;
              if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
                bVar3 = true;
              }
            }
          }
        }
      }
      uVar16 = uVar16 + 1;
      local_44 = local_44 + 0x1f8;
      puVar14 = puVar14 + 0x1f8;
    } while ((int)uVar16 < (int)uVar15);
  }
  if (uVar9 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    bVar3 = false;
    if (uVar6 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar16 * 0x1f8;
      local_40 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar14[0x1dd] &&
             (((byte)local_40[99] < 5 &&
              (iVar5 = FUN_021e2504(uVar16 & 0xff), iVar5 != 0)))))))) {
          bVar17 = uVar9 == 0xff;
          bVar1 = local_40[99];
          uVar7 = (uint)*(ushort *)(puVar14 + 0xa2);
          iVar5 = (int)((uVar7 + (uint)*(ushort *)(puVar14 + 0x9a) * 2) *
                       0x10000) >> 0x10;
          if (bVar3) {
            if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
              bVar17 = bVar1 <= bVar10 && bVar10 != bVar1 || bVar17;
              if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
                bVar17 = iVar11 < iVar5 || bVar17;
                if ((iVar5 <= iVar11) && (iVar11 == iVar5)) {
                  bVar17 = (int)uVar12 < (int)uVar7 || bVar17;
                  if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                    uVar7 = FUN_02035830();
                    bVar17 = (uVar7 & 1) != 0 || bVar17;
                  }
                }
              }
            }
          }
          else {
            if ((((&DAT_0221e441)[(int)uVar16 >> 2] & 0x40) != 0) &&
               (uVar16 == (byte)(&DAT_0221e446)[((int)uVar16 >> 2) * 2])) {
              bVar17 = true;
            }
            if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
              bVar17 = true;
            }
            if (bVar1 <= bVar10 && bVar10 != bVar1) {
              bVar17 = true;
            }
            if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
              if (iVar11 < iVar5) {
                bVar17 = true;
              }
              else if (iVar11 == iVar5) {
                if ((int)uVar12 < (int)uVar7) {
                  bVar17 = true;
                }
                else if ((uVar12 == uVar7) &&
                        (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                  bVar17 = true;
                }
              }
            }
          }
          if (bVar17) {
            uVar12 = (uint)*(short *)(puVar14 + 0xa2);
            uVar9 = uVar16 & 0xff;
            iVar11 = iVar5;
            bVar10 = bVar1;
            if (((byte)puVar14[0x1f1] & 0x1f) >> 4 != 0) {
              bVar3 = true;
            }
          }
        }
        uVar16 = uVar16 + 1;
        local_40 = local_40 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar16 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[99] < 5 &&
             ((iVar11 = FUN_021e2504(uVar12 & 0xff), iVar11 != 0 &&
              (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
           )) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (-1 < (char)puVar14[0x1dd])))) &&
           (((byte)puVar13[99] < 5 &&
            ((iVar11 = FUN_021e2504(uVar12 & 0xff), iVar11 != 0 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
        {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar14[0x1dd] &&
             (((byte)puVar13[99] < 5 &&
              (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
           )) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
             (-1 < (char)puVar14[0x1dd])) &&
            (((byte)puVar13[99] < 5 &&
             ((iVar11 = FUN_021e2504(uVar12 & 0xff), iVar11 != 0 &&
              (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
           )) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar4;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar14[0x1dd] & 0xf) >> 3 == 0)) &&
            ((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
             (-1 < (char)puVar14[0x1dd])))) &&
           (((byte)puVar13[99] < 5 &&
            ((iVar11 = FUN_021e2504(uVar12 & 0xff), iVar11 != 0 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
        {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((-1 < (char)puVar14[0x1dd] &&
            ((iVar11 = FUN_021e2504(uVar12 & 0xff), iVar11 != 0 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar9 == 0xff))))))
        {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar4;
      uVar6 = 0xff;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1dd] & 0xf) >> 3 == 0)) &&
           (((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
             (-1 < (char)puVar14[0x1dd])) &&
            (((byte)puVar13[99] < 5 &&
             ((iVar11 = FUN_021e2504(uVar9 & 0xff), iVar11 != 0 &&
              (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar6 == 0xff))))))
           )) {
          uVar6 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar6;
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
