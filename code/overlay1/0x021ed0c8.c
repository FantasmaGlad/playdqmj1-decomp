#pragma pseudocode raw

void FUN_021ed0c8(uint param_1)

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
  uint local_40;
  uint local_3c;
  int local_30;
  int local_2c;
  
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
  local_3c = (uint)DAT_0221e402;
  if (uVar4 == local_3c) {
    local_3c = (uint)DAT_0221e403;
  }
  if (local_3c < uVar12) {
    puVar11 = &DAT_0221d438 + local_3c * 0x1f8;
    puVar13 = &DAT_0221d438 + local_3c * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar11[0x82] == 0x00) {
        if ((((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar11[0x1e1] & 0x1f) >> 4 == 0)) &&
           (((*(ushort *)(puVar11 + 0x9a) != 0 &&
             (((byte)puVar11[0x1de] & 0x1f) >> 4 == 0)) &&
            (bVar1 = puVar13[99], bVar1 < 5)))) {
          uVar5 = (uint)*(ushort *)(puVar11 + 0xa4);
          local_2c = (int)((uVar5 + (uint)*(ushort *)(puVar11 + 0x9a) * 2) *
                          0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
          if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
            bVar2 = iVar6 < local_2c || bVar2;
            if ((local_2c <= iVar6) && (iVar6 == local_2c)) {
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
          uVar7 = (uint)*(short *)(puVar11 + 0xa4);
          uVar9 = local_3c & 0xff;
          iVar6 = local_2c;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      local_3c = local_3c + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_3c < (int)uVar12);
  }
  if (uVar9 == 0xff) {
    local_40 = (uint)DAT_0221e402;
    if (uVar4 == local_40) {
      local_40 = (uint)DAT_0221e403;
    }
    if (local_40 < uVar12) {
      puVar11 = &DAT_0221d438 + local_40 * 0x1f8;
      puVar13 = &DAT_0221d438 + local_40 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar11[0x82] == 0x00) {
          if (((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
             (bVar1 = puVar13[99], bVar1 < 5)) {
            uVar5 = (uint)*(ushort *)(puVar11 + 0xa4);
            local_30 = (int)((uVar5 + (uint)*(ushort *)(puVar11 + 0x9a) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
            if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
              bVar2 = iVar6 < local_30 || bVar2;
              if ((local_30 <= iVar6) && (iVar6 == local_30)) {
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
            uVar7 = (uint)*(short *)(puVar11 + 0xa4);
            uVar9 = local_40 & 0xff;
            iVar6 = local_30;
          }
        }
        puVar11 = puVar11 + 0x1f8;
        local_40 = local_40 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)local_40 < (int)uVar12);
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
