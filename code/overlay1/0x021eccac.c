#pragma pseudocode raw

void FUN_021eccac(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint local_40;
  uint local_3c;
  int local_30;
  int local_2c;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar11 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar11 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar13 = (uint)bVar1 + (uint)bVar11;
  iVar7 = 0;
  uVar8 = 0;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  local_3c = (uint)DAT_0221e402;
  if (uVar5 == local_3c) {
    local_3c = (uint)DAT_0221e403;
  }
  if (local_3c < uVar13) {
    puVar12 = &DAT_0221d438 + local_3c * 0x1f8;
    puVar14 = &DAT_0221d438 + local_3c * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar12[0x82] == 0x00) {
        if (((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
            (*(ushort *)(puVar12 + 0x9a) != 0)) &&
           ((((byte)puVar12[0xbf] & 3) >> 1 == 0 ||
            (((byte)puVar12[0x1e8] & 0x3f) >> 4 != 0)))) {
          uVar6 = (uint)*(ushort *)(puVar12 + 0xa4);
          bVar1 = puVar14[99];
          local_2c = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                          0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
          if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
            bVar2 = iVar7 < local_2c || bVar2;
            if ((local_2c <= iVar7) && (iVar7 == local_2c)) {
              bVar2 = (int)uVar8 < (int)uVar6 || bVar2;
              if ((((int)uVar6 <= (int)uVar8) && (uVar8 == uVar6)) &&
                 (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar11 = puVar14[99];
          uVar8 = (uint)*(short *)(puVar12 + 0xa4);
          uVar10 = local_3c & 0xff;
          iVar7 = local_2c;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      local_3c = local_3c + 1;
      puVar14 = puVar14 + 0x1f8;
    } while ((int)local_3c < (int)uVar13);
  }
  if (uVar10 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar5 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar6 * 0x1f8;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((((byte)puVar12[0xbf] & 3) >> 1 == 0 ||
             (((byte)puVar12[0x1e8] & 0x3f) >> 4 != 0)))) &&
           (uVar4 = FUN_02035830(), (uVar4 & 1) != 0 || uVar10 == 0xff)) {
          uVar10 = uVar6 & 0xff;
        }
        puVar12 = puVar12 + 0x1f8;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar13);
    }
  }
  if (uVar10 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar5 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar6 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) && (*(short *)(puVar12 + 0x9a) != 0)) &&
           (((((byte)puVar12[0xbf] & 3) >> 1 == 0 ||
             (((byte)puVar12[0x1e8] & 0x3f) >> 4 != 0)) &&
            (uVar4 = FUN_02035830(), (uVar4 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar6 & 0xff;
        }
        puVar12 = puVar12 + 0x1f8;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar13);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    local_40 = (uint)DAT_0221e402;
    if (uVar5 == local_40) {
      local_40 = (uint)DAT_0221e403;
    }
    if (local_40 < uVar13) {
      puVar12 = &DAT_0221d438 + local_40 * 0x1f8;
      puVar14 = &DAT_0221d438 + local_40 * 0x1f8 + iVar3;
      uVar5 = 0xff;
      do {
        bVar2 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (*(ushort *)(puVar12 + 0x9a) != 0)) {
            uVar10 = (uint)*(ushort *)(puVar12 + 0xa4);
            bVar1 = puVar14[99];
            local_30 = (int)((uVar10 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar5 == 0xff;
            if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
              bVar2 = iVar7 < local_30 || bVar2;
              if ((local_30 <= iVar7) && (iVar7 == local_30)) {
                bVar2 = (int)uVar8 < (int)uVar10 || bVar2;
                if (((int)uVar10 <= (int)uVar8) &&
                   ((uVar8 == uVar10 &&
                    (uVar10 = FUN_02035830(), (uVar10 & 1) != 0)))) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar11 = puVar14[99];
            uVar8 = (uint)*(short *)(puVar12 + 0xa4);
            uVar5 = local_40 & 0xff;
            iVar7 = local_30;
          }
        }
        uVar9 = (undefined1)uVar5;
        puVar12 = puVar12 + 0x1f8;
        local_40 = local_40 + 1;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)local_40 < (int)uVar13);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
