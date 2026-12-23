#pragma pseudocode raw

void FUN_021e9f14(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_3c;
  int local_38;
  int local_34;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar10;
  iVar6 = 0;
  uVar7 = 0;
  uVar9 = 0xff;
  bVar10 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  local_48 = (uint)DAT_0221e402;
  if (uVar4 == local_48) {
    local_48 = (uint)DAT_0221e403;
  }
  if (local_48 < uVar12) {
    puVar11 = &DAT_0221d438 + local_48 * 0x1f8;
    puVar13 = &DAT_0221d438 + local_48 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar11[0x82] == 0x00) {
        if ((((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar11[0x1de] & 0x1f) >> 4 == 0)) &&
           (((((-1 < (char)puVar11[0x1dd] && (-1 < (char)puVar11[0x1eb])) &&
              ((((byte)puVar11[0x1ec] & 0x3f) >> 4 == 0 &&
               ((((byte)puVar11[0x1df] & 0x1f) >> 4 == 0 &&
                (bVar1 = puVar13[99], bVar1 < 5)))))) &&
             (*(ushort *)(puVar11 + 0xa2) != 0)) &&
            (-2 < ((int)(char)puVar11[0x1e4] << 0x18) >> 0x1c)))) {
          uVar5 = (uint)*(ushort *)(puVar11 + 0x9e);
          local_34 = (int)((uVar5 + (uint)*(ushort *)(puVar11 + 0xa2) * 2) *
                          0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
          if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
            bVar2 = iVar6 < local_34 || bVar2;
            if ((local_34 <= iVar6) && (iVar6 == local_34)) {
              bVar2 = (int)uVar7 < (int)uVar5 || bVar2;
              if ((((int)uVar5 <= (int)uVar7) && (uVar7 == uVar5)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar10 = puVar13[99];
          uVar7 = (uint)*(short *)(puVar11 + 0x9e);
          uVar9 = local_48 & 0xff;
          iVar6 = local_34;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      local_48 = local_48 + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_48 < (int)uVar12);
  }
  if (uVar9 == 0xff) {
    local_4c = (uint)DAT_0221e402;
    if (uVar4 == local_4c) {
      local_4c = (uint)DAT_0221e403;
    }
    if (local_4c < uVar12) {
      puVar11 = &DAT_0221d438 + local_4c * 0x1f8;
      puVar13 = &DAT_0221d438 + local_4c * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar11[0x82] == 0x00) {
          if ((((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
              ((((byte)puVar11[0x1de] & 0x1f) >> 4 == 0 &&
               ((-1 < (char)puVar11[0x1dd] &&
                (((byte)puVar11[0x1df] & 0x1f) >> 4 == 0)))))) &&
             (bVar1 = puVar13[99], bVar1 < 5)) {
            uVar5 = (uint)*(ushort *)(puVar11 + 0x9e);
            local_38 = (int)((uVar5 + (uint)*(ushort *)(puVar11 + 0xa2) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
            if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
              bVar2 = iVar6 < local_38 || bVar2;
              if ((local_38 <= iVar6) && (iVar6 == local_38)) {
                bVar2 = (int)uVar7 < (int)uVar5 || bVar2;
                if ((((int)uVar5 <= (int)uVar7) && (uVar7 == uVar5)) &&
                   (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar10 = puVar13[99];
            uVar7 = (uint)*(short *)(puVar11 + 0x9e);
            uVar9 = local_4c & 0xff;
            iVar6 = local_38;
          }
        }
        puVar11 = puVar11 + 0x1f8;
        local_4c = local_4c + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)local_4c < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    local_50 = (uint)DAT_0221e402;
    if (uVar4 == local_50) {
      local_50 = (uint)DAT_0221e403;
    }
    if (local_50 < uVar12) {
      puVar11 = &DAT_0221d438 + local_50 * 0x1f8;
      puVar13 = &DAT_0221d438 + local_50 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar11[0x82] == 0x00) {
          if (((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
             (bVar1 = puVar13[99], bVar1 < 5)) {
            uVar5 = (uint)*(ushort *)(puVar11 + 0x9e);
            local_3c = (int)((uVar5 + (uint)*(ushort *)(puVar11 + 0xa2) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
            if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
              bVar2 = iVar6 < local_3c || bVar2;
              if ((local_3c <= iVar6) && (iVar6 == local_3c)) {
                bVar2 = (int)uVar7 < (int)uVar5 || bVar2;
                if ((((int)uVar5 <= (int)uVar7) && (uVar7 == uVar5)) &&
                   (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar10 = puVar13[99];
            uVar7 = (uint)*(short *)(puVar11 + 0x9e);
            uVar9 = local_50 & 0xff;
            iVar6 = local_3c;
          }
        }
        puVar11 = puVar11 + 0x1f8;
        local_50 = local_50 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)local_50 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar7 * 0x1f8 + iVar3;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[99] < 5 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar7 & 0xff;
        }
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar7 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar7 * 0x1f8 + iVar3;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[99] < 5 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar7 & 0xff;
        }
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar7 < (int)uVar12);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar4 = 0xff;
      do {
        if ((((puVar11[0x82] == 0x00) &&
             (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar7 & 0xff;
        }
        uVar8 = (undefined1)uVar4;
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar7 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
