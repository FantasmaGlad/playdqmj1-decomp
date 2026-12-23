#pragma pseudocode raw

void FUN_021f2ba4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  int unaff_r11;
  bool bVar18;
  uint local_84;
  uint local_80;
  undefined1 *local_68;
  undefined1 *local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_3c;
  uint local_38;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar17 = (uint)bVar2 + (uint)bVar1;
  iVar9 = param_1 * 0x1f8;
  uVar10 = 0;
  iVar11 = 0;
  local_3c = 99;
  uVar12 = 0;
  uVar14 = 0xff;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar9]);
  local_38 = 0;
  local_84 = (uint)DAT_0221e402;
  if (uVar3 == local_84) {
    local_84 = (uint)DAT_0221e403;
  }
  if (local_84 < uVar17) {
    puVar16 = &DAT_0221d438 + local_84 * 0x1f8;
    local_68 = &DAT_0221d438 + local_84 * 0x1f8 + iVar4;
    do {
      bVar18 = false;
      if (puVar16[0x82] == 0x00) {
        if (((byte)puVar16[0x1ea] & 0x1f) >> 4 == 0) {
          bVar1 = puVar16[0x1eb];
          if ((bVar1 & 0x3f) >> 5 == 0) {
            bVar2 = puVar16[0x1dd];
            if ((((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                 ((bVar2 & 3) >> 1 == 0)) &&
                ((((byte)puVar16[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar2))
                )) && (((-1 < (char)bVar1 &&
                        ((((byte)puVar16[0x1ec] & 0x3f) >> 4 == 0 &&
                         (((byte)puVar16[0x1df] & 0x1f) >> 4 == 0)))) &&
                       (uVar5 = (uint)(byte)local_68[99], uVar5 < 5)))) {
              uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
              if ((uVar6 & 1) == 0) {
                iVar7 = FUN_021884ac(param_1,local_84 & 0xff,
                                     (&DAT_0221d5d7)[iVar9]);
              }
              else {
                iVar7 = FUN_02187984(param_1,local_84 & 0xff,
                                     (&DAT_0221d5d7)[iVar9]);
              }
              local_48 = (int)(((uint)*(ushort *)(puVar16 + 0x96) - iVar7) *
                              0x10000) >> 0x10;
              if (local_48 < 1) {
                local_48 = 0;
              }
              uVar6 = (uint)*(ushort *)(puVar16 + 0x9e);
              bVar18 = uVar14 == 0xff;
              unaff_r11 = (int)((uVar6 + (uint)*(ushort *)(puVar16 + 0x96) * 2)
                               * 0x10000) >> 0x10;
              local_4c = (byte)puVar16[500] & 7;
              local_44 = uVar5;
              if (local_38 == 0) {
                bVar18 = uVar5 <= local_3c && local_3c != uVar5 ||
                         (local_48 < 1 || bVar18);
                if ((local_3c <= uVar5) && (local_3c == uVar5)) {
                  bVar18 = uVar10 < local_4c || bVar18;
                  if ((uVar10 >= local_4c) && (uVar10 == local_4c)) {
                    bVar18 = iVar11 < unaff_r11 || bVar18;
                    if ((unaff_r11 <= iVar11) && (iVar11 == unaff_r11)) {
                      bVar18 = (int)uVar12 < (int)uVar6 || bVar18;
                      if (((int)uVar6 <= (int)uVar12) &&
                         ((uVar12 == uVar6 &&
                          (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                        bVar18 = true;
                      }
                    }
                  }
                }
              }
              else if (local_48 < 1) {
                bVar18 = uVar10 < local_4c || bVar18;
                if ((uVar10 >= local_4c) && (uVar10 == local_4c)) {
                  bVar18 = iVar11 < unaff_r11 || bVar18;
                  if ((unaff_r11 <= iVar11) && (iVar11 == unaff_r11)) {
                    bVar18 = (int)uVar12 < (int)uVar6 || bVar18;
                    if (((int)uVar6 <= (int)uVar12) && (uVar12 == uVar6)) {
                      uVar5 = FUN_02035830();
                      bVar18 = (uVar5 & 1) != 0 || bVar18;
                    }
                  }
                }
              }
            }
          }
        }
        if (bVar18) {
          uVar14 = local_84 & 0xff;
          local_3c = local_44;
          uVar5 = local_44;
          if (local_48 < 1) {
            uVar5 = 1;
          }
          uVar12 = (uint)*(short *)(puVar16 + 0x9e);
          uVar10 = local_4c;
          iVar11 = unaff_r11;
          if (local_48 < 1) {
            local_38 = uVar5;
          }
        }
      }
      puVar16 = puVar16 + 0x1f8;
      local_68 = local_68 + 0x1f8;
      local_84 = local_84 + 1;
    } while ((int)local_84 < (int)uVar17);
  }
  if (uVar14 == 0xff) {
    local_80 = 0;
    uVar5 = (uint)DAT_0221e402;
    if (uVar3 == uVar5) {
      uVar5 = (uint)DAT_0221e403;
    }
    if (uVar5 < uVar17) {
      puVar16 = &DAT_0221d438 + uVar5 * 0x1f8;
      local_60 = &DAT_0221d438 + uVar5 * 0x1f8 + iVar4;
      do {
        bVar18 = false;
        if (puVar16[0x82] == 0x00) {
          if ((((((byte)puVar16[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar16[0x1eb] & 0x3f) >> 5 == 0)) &&
              (((byte)puVar16[0x1dd] & 0xf) >> 3 == 0)) &&
             (uVar6 = (uint)(byte)local_60[99], uVar6 < 5)) {
            uVar8 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
            if ((uVar8 & 1) == 0) {
              iVar7 = FUN_021884ac(param_1,uVar5 & 0xff,(&DAT_0221d5d7)[iVar9]);
            }
            else {
              iVar7 = FUN_02187984(param_1,uVar5 & 0xff,(&DAT_0221d5d7)[iVar9]);
            }
            local_54 = (int)(((uint)*(ushort *)(puVar16 + 0x96) - iVar7) *
                            0x10000) >> 0x10;
            if (local_54 < 1) {
              local_54 = 0;
            }
            uVar8 = (uint)*(ushort *)(puVar16 + 0x9e);
            bVar18 = uVar14 == 0xff;
            local_58 = (byte)puVar16[500] & 7;
            local_5c = (int)((uVar8 + (uint)*(ushort *)(puVar16 + 0x96) * 2) *
                            0x10000) >> 0x10;
            local_50 = uVar6;
            if (local_80 == 0) {
              bVar18 = uVar6 <= local_3c && local_3c != uVar6 ||
                       (local_54 < 1 || bVar18);
              if ((local_3c <= uVar6) && (local_3c == uVar6)) {
                bVar18 = uVar10 < local_58 || bVar18;
                if ((uVar10 >= local_58) && (uVar10 == local_58)) {
                  bVar18 = iVar11 < local_5c || bVar18;
                  if ((local_5c <= iVar11) && (iVar11 == local_5c)) {
                    bVar18 = (int)uVar12 < (int)uVar8 || bVar18;
                    if (((int)uVar8 <= (int)uVar12) &&
                       ((uVar12 == uVar8 &&
                        (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))) {
                      bVar18 = true;
                    }
                  }
                }
              }
            }
            else if (local_54 < 1) {
              bVar18 = uVar10 < local_58 || bVar18;
              if ((uVar10 >= local_58) && (uVar10 == local_58)) {
                bVar18 = iVar11 < local_5c || bVar18;
                if ((local_5c <= iVar11) && (iVar11 == local_5c)) {
                  bVar18 = (int)uVar12 < (int)uVar8 || bVar18;
                  if (((int)uVar8 <= (int)uVar12) && (uVar12 == uVar8)) {
                    uVar6 = FUN_02035830();
                    bVar18 = (uVar6 & 1) != 0 || bVar18;
                  }
                }
              }
            }
          }
          if (bVar18) {
            uVar14 = uVar5 & 0xff;
            local_3c = local_50;
            uVar6 = local_50;
            if (local_54 < 1) {
              uVar6 = 1;
            }
            uVar12 = (uint)*(short *)(puVar16 + 0x9e);
            uVar10 = local_58;
            iVar11 = local_5c;
            if (local_54 < 1) {
              local_80 = uVar6;
            }
          }
        }
        uVar5 = uVar5 + 1;
        local_60 = local_60 + 0x1f8;
        puVar16 = puVar16 + 0x1f8;
      } while ((int)uVar5 < (int)uVar17);
    }
  }
  if (uVar14 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar3 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar17) {
      puVar16 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if ((((puVar16[0x82] == 0x00) &&
             (((byte)puVar16[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar16[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((byte)puVar15[99] < 5 &&
            (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar14 == 0xff)))) {
          uVar14 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar16 = puVar16 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar10 < (int)uVar17);
    }
  }
  if (uVar14 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar3 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar17) {
      puVar16 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if (((puVar16[0x82] == 0x00) &&
            (((byte)puVar16[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar16[0x1dd] & 0xf) >> 3 == 0 &&
            (((byte)puVar15[99] < 5 &&
             (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar14 == 0xff))))))
        {
          uVar14 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar16 = puVar16 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar10 < (int)uVar17);
    }
  }
  if (uVar14 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar3 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar17) {
      puVar16 = &DAT_0221d438 + uVar10 * 0x1f8;
      do {
        if ((((puVar16[0x82] == 0x00) &&
             (((byte)puVar16[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar16[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar16[0x1dd] & 0xf) >> 3 == 0 &&
            (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar14 == 0xff)))) {
          uVar14 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar16 = puVar16 + 0x1f8;
      } while ((int)uVar10 < (int)uVar17);
    }
  }
  uVar13 = (undefined1)uVar14;
  if (uVar14 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar3 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar17) {
      puVar16 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      uVar3 = 0xff;
      do {
        if (((puVar16[0x82] == 0x00) &&
            (((byte)puVar16[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar16[0x1dd] & 0xf) >> 3 == 0 &&
            (((byte)puVar15[99] < 5 &&
             (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar3 == 0xff))))))
        {
          uVar3 = uVar10 & 0xff;
        }
        uVar13 = (undefined1)uVar3;
        uVar10 = uVar10 + 1;
        puVar16 = puVar16 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar10 < (int)uVar17);
    }
  }
  (&DAT_0221d5d8)[iVar9] = uVar13;
  return;
}
