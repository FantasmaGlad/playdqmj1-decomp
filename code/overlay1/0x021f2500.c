#pragma pseudocode raw

void FUN_021f2500(uint param_1)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint unaff_r8;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar13 = (uint)bVar2 + (uint)bVar1;
  iVar7 = param_1 * 0x1f8;
  uVar8 = 0;
  uVar9 = 0;
  local_3c = 9999;
  local_40 = 9;
  uVar11 = 0xff;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar14 = (uint)DAT_0221e402;
  if (uVar3 == uVar14) {
    uVar14 = (uint)DAT_0221e403;
  }
  if (uVar14 < uVar13) {
    puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
    local_60 = &DAT_0221d438 + uVar14 * 0x1f8 + iVar4;
    do {
      bVar16 = false;
      if (puVar12[0x82] == 0x00) {
        if (((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar12[0x1eb] & 0x7f) >> 6 == 0)) &&
            ((((byte)puVar12[0x1dd] & 3) >> 1 == 0 &&
             (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((byte)local_60[99] < 5)) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar6 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          uVar5 = (uint)*(ushort *)(puVar12 + 0x96);
          local_48 = (int)((uVar5 - iVar6) * 0x10000) >> 0x10;
          if (local_48 < 1) {
            local_48 = 0;
          }
          local_4c = (uint)(byte)local_60[99];
          bVar16 = uVar11 == 0xff;
          unaff_r8 = (byte)puVar12[500] & 7;
          if (local_3c < 1) {
            if (local_48 < 1) {
              bVar16 = uVar8 < unaff_r8 || bVar16;
              if ((uVar8 >= unaff_r8) && (uVar8 == unaff_r8)) {
                bVar16 = (int)uVar9 < (int)uVar5 || bVar16;
                if (((int)uVar5 <= (int)uVar9) &&
                   ((uVar9 == uVar5 &&
                    (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                  bVar16 = true;
                }
              }
            }
          }
          else {
            bVar16 = local_4c <= local_40 && local_40 != local_4c ||
                     (local_48 < 1 || bVar16);
            if ((local_40 <= local_4c) && (local_40 == local_4c)) {
              bVar16 = uVar8 < unaff_r8 || bVar16;
              if ((uVar8 >= unaff_r8) && (uVar8 == unaff_r8)) {
                bVar16 = (int)uVar9 < (int)uVar5 || bVar16;
                if (((int)uVar5 <= (int)uVar9) && (uVar9 == uVar5)) {
                  uVar5 = FUN_02035830();
                  bVar16 = (uVar5 & 1) != 0 || bVar16;
                }
              }
            }
          }
        }
        if (bVar16) {
          uVar11 = uVar14 & 0xff;
          local_3c = local_48;
          local_40 = local_4c;
          uVar9 = (uint)*(short *)(puVar12 + 0x96);
          uVar8 = unaff_r8;
        }
      }
      uVar14 = uVar14 + 1;
      local_60 = local_60 + 0x1f8;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)uVar14 < (int)uVar13);
  }
  if (uVar11 == 0xff) {
    uVar14 = (uint)DAT_0221e402;
    if (uVar3 == uVar14) {
      uVar14 = (uint)DAT_0221e403;
    }
    if (uVar14 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar14 * 0x1f8 + iVar4;
      do {
        bVar16 = false;
        if (puVar12[0x82] == 0x00) {
          if (((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
             ((byte)puVar15[99] < 5)) {
            uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
            if ((uVar5 & 1) == 0) {
              iVar6 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            else {
              iVar6 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7])
              ;
            }
            uVar5 = (uint)*(ushort *)(puVar12 + 0x96);
            local_50 = (int)((uVar5 - iVar6) * 0x10000) >> 0x10;
            if (local_50 < 1) {
              local_50 = 0;
            }
            local_58 = (uint)(byte)puVar15[99];
            bVar16 = uVar11 == 0xff;
            local_54 = (byte)puVar12[500] & 7;
            if (local_3c < 1) {
              if (local_50 < 1) {
                bVar16 = uVar8 < local_54 || bVar16;
                if ((uVar8 >= local_54) && (uVar8 == local_54)) {
                  bVar16 = (int)uVar9 < (int)uVar5 || bVar16;
                  if (((int)uVar5 <= (int)uVar9) &&
                     ((uVar9 == uVar5 &&
                      (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                    bVar16 = true;
                  }
                }
              }
            }
            else {
              bVar16 = local_58 <= local_40 && local_40 != local_58 ||
                       (local_50 < 1 || bVar16);
              if ((local_40 <= local_58) && (local_40 == local_58)) {
                bVar16 = uVar8 < local_54 || bVar16;
                if ((uVar8 >= local_54) && (uVar8 == local_54)) {
                  bVar16 = (int)uVar9 < (int)uVar5 || bVar16;
                  if (((int)uVar5 <= (int)uVar9) && (uVar9 == uVar5)) {
                    uVar5 = FUN_02035830();
                    bVar16 = (uVar5 & 1) != 0 || bVar16;
                  }
                }
              }
            }
          }
          if (bVar16) {
            uVar11 = uVar14 & 0xff;
            local_3c = local_50;
            local_40 = local_58;
            uVar9 = (uint)*(short *)(puVar12 + 0x96);
            uVar8 = local_54;
          }
        }
        puVar12 = puVar12 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < (int)uVar13);
    }
  }
  if (uVar11 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar3 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar4;
      do {
        if ((((puVar12[0x82] == 0x00) && ((byte)puVar15[99] < 5)) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar8 < (int)uVar13);
    }
  }
  if (uVar11 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar3 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar11 == 0xff)))) {
          uVar11 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar8 < (int)uVar13);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar3 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar4;
      uVar3 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar15[99] < 5 &&
            (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar3 == 0xff)))) {
          uVar3 = uVar8 & 0xff;
        }
        uVar10 = (undefined1)uVar3;
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar8 < (int)uVar13);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar10;
  return;
}
