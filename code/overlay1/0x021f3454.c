#pragma pseudocode raw

void FUN_021f3454(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  int unaff_r8;
  int unaff_r9;
  undefined1 *puVar12;
  bool bVar13;
  bool bVar14;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_44;
  int local_40;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_58 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_58 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar7 = 0;
  local_5c = (uint)DAT_0221e402;
  iVar8 = 0;
  uVar9 = 0;
  bVar14 = false;
  uVar11 = 0xff;
  if (uVar3 == local_5c) {
    local_5c = (uint)DAT_0221e403;
  }
  if (local_5c < local_58) {
    puVar12 = &DAT_0221d438 + local_5c * 0x1f8;
    iVar2 = param_1 * 0x1f8;
    do {
      bVar13 = false;
      if (puVar12[0x82] == 0x00) {
        if (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) {
          bVar1 = puVar12[0x1eb];
          if (((((bVar1 & 0x3f) >> 5 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
              (((byte)puVar12[0x1dd] & 3) >> 1 == 0)) &&
             (((((byte)puVar12[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar12[0x1dd])) &&
              ((-1 < (char)bVar1 &&
               ((((byte)puVar12[0x1ec] & 0x3f) >> 4 == 0 &&
                (((byte)puVar12[0x1df] & 0x1f) >> 4 == 0)))))))) {
            uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar2]);
            if ((uVar4 & 1) == 0) {
              iVar5 = FUN_021884ac(param_1,local_5c & 0xff,
                                   (&DAT_0221d5d7)[iVar2]);
            }
            else {
              iVar5 = FUN_02187984(param_1,local_5c & 0xff,
                                   (&DAT_0221d5d7)[iVar2]);
            }
            unaff_r8 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar5) *
                            0x10000) >> 0x10;
            uVar4 = (uint)*(ushort *)(puVar12 + 0x9e);
            if (unaff_r8 < 1) {
              unaff_r8 = 0;
            }
            local_40 = (int)((uVar4 + (uint)*(ushort *)(puVar12 + 0x96) * 2) *
                            0x10000) >> 0x10;
            bVar13 = uVar11 == 0xff;
            if (bVar14) {
              if (unaff_r8 < 1) {
                bVar13 = iVar7 != unaff_r8 && unaff_r8 <= iVar7 || bVar13;
                if ((iVar7 <= unaff_r8) && (iVar7 == unaff_r8)) {
                  bVar13 = iVar8 < local_40 || bVar13;
                  if ((local_40 <= iVar8) && (iVar8 == local_40)) {
                    bVar13 = (int)uVar9 < (int)uVar4 || bVar13;
                    if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                      uVar4 = FUN_02035830();
                      bVar13 = (uVar4 & 1) != 0 || bVar13;
                    }
                  }
                }
              }
            }
            else {
              bVar13 = iVar7 != unaff_r8 && unaff_r8 <= iVar7 ||
                       (unaff_r8 < 1 || bVar13);
              if ((iVar7 <= unaff_r8) && (iVar7 == unaff_r8)) {
                bVar13 = iVar8 < local_40 || bVar13;
                if ((local_40 <= iVar8) && (iVar8 == local_40)) {
                  bVar13 = (int)uVar9 < (int)uVar4 || bVar13;
                  if ((((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) &&
                     (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
                    bVar13 = true;
                  }
                }
              }
            }
          }
        }
        if (bVar13) {
          uVar9 = (uint)*(short *)(puVar12 + 0x9e);
          uVar11 = local_5c & 0xff;
          iVar7 = unaff_r8;
          iVar8 = local_40;
          if (unaff_r8 < 1) {
            bVar14 = true;
          }
        }
      }
      puVar12 = puVar12 + 0x1f8;
      local_5c = local_5c + 1;
    } while ((int)local_5c < (int)local_58);
  }
  if (uVar11 == 0xff) {
    uVar4 = (uint)DAT_0221e402;
    local_54 = 0;
    if (uVar3 == uVar4) {
      uVar4 = (uint)DAT_0221e403;
    }
    if (uVar4 < local_58) {
      puVar12 = &DAT_0221d438 + uVar4 * 0x1f8;
      iVar2 = param_1 * 0x1f8;
      do {
        bVar14 = false;
        if (puVar12[0x82] == 0x00) {
          uVar6 = ((byte)puVar12[0x1ea] & 0x1f) >> 4;
          if ((uVar6 == 0) &&
             (uVar6 = ((byte)puVar12[0x1eb] & 0x3f) >> 5, uVar6 == 0)) {
            uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar2]);
            if ((uVar6 & 1) == 0) {
              iVar5 = FUN_021884ac(param_1,uVar4 & 0xff,(&DAT_0221d5d7)[iVar2]);
            }
            else {
              iVar5 = FUN_02187984(param_1,uVar4 & 0xff,(&DAT_0221d5d7)[iVar2]);
            }
            unaff_r9 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar5) *
                            0x10000) >> 0x10;
            uVar6 = (uint)*(ushort *)(puVar12 + 0x9e);
            if (unaff_r9 < 1) {
              unaff_r9 = 0;
            }
            local_44 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x96) * 2) *
                            0x10000) >> 0x10;
            bVar14 = uVar11 == 0xff;
            if (local_54 == 0) {
              bVar14 = iVar7 != unaff_r9 && unaff_r9 <= iVar7 ||
                       (unaff_r9 < 1 || bVar14);
              if ((iVar7 <= unaff_r9) && (iVar7 == unaff_r9)) {
                bVar14 = iVar8 < local_44 || bVar14;
                if ((local_44 <= iVar8) && (iVar8 == local_44)) {
                  bVar14 = (int)uVar9 < (int)uVar6 || bVar14;
                  if ((((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) &&
                     (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                    bVar14 = true;
                  }
                }
              }
            }
            else if (unaff_r9 < 1) {
              bVar14 = iVar7 != unaff_r9 && unaff_r9 <= iVar7 || bVar14;
              if ((iVar7 <= unaff_r9) && (iVar7 == unaff_r9)) {
                bVar14 = iVar8 < local_44 || bVar14;
                if ((local_44 <= iVar8) && (iVar8 == local_44)) {
                  bVar14 = (int)uVar9 < (int)uVar6 || bVar14;
                  if (((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) {
                    uVar6 = FUN_02035830();
                    bVar14 = (uVar6 & 1) != 0 || bVar14;
                  }
                }
              }
            }
          }
          if (bVar14) {
            uVar9 = (uint)*(short *)(puVar12 + 0x9e);
            if (unaff_r9 < 1) {
              uVar6 = 1;
            }
            uVar11 = uVar4 & 0xff;
            iVar7 = unaff_r9;
            iVar8 = local_44;
            if (unaff_r9 < 1) {
              local_54 = uVar6;
            }
          }
        }
        uVar4 = uVar4 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar4 < (int)local_58);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar3 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_58) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar4 = FUN_02035830(), (uVar4 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)local_58);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar3 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_58) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar3 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar3 == 0xff)) {
          uVar3 = uVar9 & 0xff;
        }
        uVar10 = (undefined1)uVar3;
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)local_58);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar10;
  return;
}
