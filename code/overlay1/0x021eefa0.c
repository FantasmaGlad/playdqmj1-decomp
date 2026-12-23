#pragma pseudocode raw

void FUN_021eefa0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  uint local_5c;
  uint local_58;
  undefined1 *local_48;
  uint local_40;
  uint local_3c;
  
  uVar2 = param_1 & 4;
  if (uVar2 == DAT_0221e402) {
    local_5c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_5c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar7 = param_1 * 0x1f8;
  local_40 = 0;
  uVar9 = 0;
  uVar12 = 0xff;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar14 = (uint)DAT_0221e402;
  local_3c = 0;
  if (uVar2 == uVar14) {
    uVar14 = (uint)DAT_0221e403;
  }
  uVar10 = uVar9;
  if (uVar14 < local_5c) {
    local_48 = &DAT_0221d438 + uVar14 * 0x1f8 + iVar3;
    puVar13 = &DAT_0221d438 + uVar14 * 0x1f8;
    do {
      bVar15 = false;
      if (puVar13[0x82] == 0x00) {
        uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
        if ((uVar4 & 1) == 0) {
          iVar3 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        else {
          iVar3 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        uVar8 = (uint)*(ushort *)(puVar13 + 0x9e);
        uVar4 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar3) * 0x10000) >>
                0x10;
        uVar6 = (int)((uVar8 + (uint)*(ushort *)(puVar13 + 0x98) * 2) * 0x10000)
                >> 0x10;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        uVar5 = ((byte)puVar13[0x1ea] & 0x1f) >> 4;
        if (uVar5 == 0) {
          bVar1 = puVar13[0x1eb];
          uVar5 = (bVar1 & 0x3f) >> 5;
          if (uVar5 == 0) {
            uVar5 = (uint)(byte)puVar13[0x1dd];
            if ((((((uVar5 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                 ((uVar5 & 3) >> 1 == 0)) &&
                (((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
                  (uVar5 = (uint)((byte)puVar13[0x1dd] >> 7), uVar5 == 0)) &&
                 ((uVar5 = (uint)(bVar1 >> 7), bVar1 >> 7 == 0 &&
                  ((uVar5 = ((byte)puVar13[0x1ec] & 0x3f) >> 4, uVar5 == 0 &&
                   (uVar5 = ((byte)puVar13[0x1df] & 0x1f) >> 4, uVar5 == 0))))))
                )) && (uVar5 = (uint)(byte)local_48[99], (byte)local_48[99] < 5)
               ) {
              bVar15 = uVar12 == 0xff;
              if (local_3c == 0) {
                bVar15 = local_40 != uVar4 && (int)uVar4 <= (int)local_40 ||
                         bVar15;
                uVar5 = local_40;
                if (((int)local_40 <= (int)uVar4) && (local_40 == uVar4)) {
                  bVar15 = (int)uVar9 < (int)uVar6 || bVar15;
                  if (((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) {
                    bVar15 = (int)uVar10 < (int)uVar8 || bVar15;
                    if ((((int)uVar8 <= (int)uVar10) && (uVar10 == uVar8)) &&
                       (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                      bVar15 = true;
                    }
                  }
                }
              }
              else {
                uVar5 = local_3c;
                if ((int)uVar4 < 1) {
                  bVar15 = (int)uVar9 < (int)uVar6 || bVar15;
                  if (((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) {
                    bVar15 = (int)uVar10 < (int)uVar8 || bVar15;
                    if (((int)uVar8 <= (int)uVar10) && (uVar10 == uVar8)) {
                      uVar5 = FUN_02035830();
                      bVar15 = (uVar5 & 1) != 0 || bVar15;
                    }
                  }
                }
              }
            }
          }
        }
        if (bVar15) {
          uVar10 = (uint)*(short *)(puVar13 + 0x9e);
          if ((int)uVar4 < 1) {
            uVar5 = 1;
          }
          uVar12 = uVar14 & 0xff;
          uVar9 = uVar6;
          local_40 = uVar4;
          if ((int)uVar4 < 1) {
            local_3c = uVar5;
          }
        }
      }
      uVar14 = uVar14 + 1;
      local_48 = local_48 + 0x1f8;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)uVar14 < (int)local_5c);
  }
  if (uVar12 == 0xff) {
    uVar14 = (uint)DAT_0221e402;
    local_58 = 0;
    if (uVar2 == uVar14) {
      uVar14 = (uint)DAT_0221e403;
    }
    if (uVar14 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar14 * 0x1f8;
      do {
        bVar15 = false;
        if (puVar13[0x82] == 0x00) {
          uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar4 & 1) == 0) {
            iVar3 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar3 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          uVar4 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar3) * 0x10000)
                  >> 0x10;
          uVar6 = (uint)*(ushort *)(puVar13 + 0x9e);
          if ((int)uVar4 < 1) {
            uVar4 = 0;
          }
          uVar8 = (int)((uVar6 + (uint)*(ushort *)(puVar13 + 0x98) * 2) *
                       0x10000) >> 0x10;
          if (((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) {
            bVar15 = uVar12 == 0xff;
            if (local_58 == 0) {
              bVar15 = local_40 != uVar4 && (int)uVar4 <= (int)local_40 ||
                       bVar15;
              if (((int)local_40 <= (int)uVar4) && (local_40 == uVar4)) {
                bVar15 = (int)uVar9 < (int)uVar8 || bVar15;
                if (((int)uVar8 <= (int)uVar9) && (uVar9 == uVar8)) {
                  bVar15 = (int)uVar10 < (int)uVar6 || bVar15;
                  if ((((int)uVar6 <= (int)uVar10) && (uVar10 == uVar6)) &&
                     (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                    bVar15 = true;
                  }
                }
              }
            }
            else if ((int)uVar4 < 1) {
              bVar15 = (int)uVar9 < (int)uVar8 || bVar15;
              if (((int)uVar8 <= (int)uVar9) && (uVar9 == uVar8)) {
                bVar15 = (int)uVar10 < (int)uVar6 || bVar15;
                if (((int)uVar6 <= (int)uVar10) && (uVar10 == uVar6)) {
                  uVar6 = FUN_02035830();
                  bVar15 = (uVar6 & 1) != 0 || bVar15;
                }
              }
            }
          }
          if (bVar15) {
            uVar10 = (uint)*(short *)(puVar13 + 0x9e);
            if ((int)uVar4 < 1) {
              uVar6 = 1;
            }
            uVar12 = uVar14 & 0xff;
            uVar9 = uVar8;
            local_40 = uVar4;
            if ((int)uVar4 < 1) {
              local_58 = uVar6;
            }
          }
        }
        uVar14 = uVar14 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar14 < (int)local_5c);
    }
  }
  if (uVar12 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar2 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar12 == 0xff)))) {
          uVar12 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)local_5c);
    }
  }
  if (uVar12 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar2 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar12 == 0xff)) {
          uVar12 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)local_5c);
    }
  }
  uVar11 = (undefined1)uVar12;
  if (uVar12 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar2 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar2 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
            (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar2 == 0xff)))) {
          uVar2 = uVar9 & 0xff;
        }
        uVar11 = (undefined1)uVar2;
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)local_5c);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar11;
  return;
}
