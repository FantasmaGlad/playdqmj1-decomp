#pragma pseudocode raw

void FUN_021fefe8(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint local_40;
  uint local_3c;
  uint local_30;
  uint local_2c;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar10;
  uVar6 = 0;
  uVar7 = 0;
  uVar9 = 0xff;
  bVar10 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  local_3c = (uint)DAT_0221e402;
  if (uVar5 == local_3c) {
    local_3c = (uint)DAT_0221e403;
  }
  if (local_3c < uVar12) {
    puVar11 = &DAT_0221d438 + local_3c * 0x1f8;
    puVar13 = &DAT_0221d438 + local_3c * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar11[0x82] == 0x00) {
        if ((((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar11[0x1de] & 0x1f) >> 4 == 0)) &&
            (-1 < (char)puVar11[0x1eb])) &&
           ((bVar1 = puVar13[99], bVar1 < 5 &&
            (uVar4 = (uint)*(ushort *)(puVar11 + 0xa0), 1 < uVar4)))) {
          local_2c = (byte)puVar11[500] & 7;
          bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
          if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
            bVar2 = uVar6 < local_2c || bVar2;
            if ((uVar6 >= local_2c) && (uVar6 == local_2c)) {
              bVar2 = (int)uVar7 < (int)uVar4 || bVar2;
              if (((int)uVar4 <= (int)uVar7) &&
                 ((uVar7 == uVar4 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0))
                 )) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar10 = puVar13[99];
          uVar7 = (uint)*(short *)(puVar11 + 0xa0);
          uVar9 = local_3c & 0xff;
          uVar6 = local_2c;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      local_3c = local_3c + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_3c < (int)uVar12);
  }
  if (uVar9 == 0xff) {
    local_40 = (uint)DAT_0221e402;
    if (uVar5 == local_40) {
      local_40 = (uint)DAT_0221e403;
    }
    if (local_40 < uVar12) {
      puVar11 = &DAT_0221d438 + local_40 * 0x1f8;
      puVar13 = &DAT_0221d438 + local_40 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar11[0x82] == 0x00) {
          if ((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0) &&
             (bVar1 = puVar13[99], bVar1 < 5)) {
            local_30 = (byte)puVar11[500] & 7;
            bVar2 = bVar1 <= bVar10 && bVar10 != bVar1 || uVar9 == 0xff;
            if ((bVar10 <= bVar1) && (bVar10 == bVar1)) {
              bVar2 = uVar6 < local_30 || bVar2;
              if ((uVar6 >= local_30) && (uVar6 == local_30)) {
                uVar4 = (uint)*(ushort *)(puVar11 + 0xa0);
                bVar2 = (int)uVar7 < (int)uVar4 || bVar2;
                if (((int)uVar4 <= (int)uVar7) &&
                   ((uVar7 == uVar4 &&
                    (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)))) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar10 = puVar13[99];
            uVar7 = (uint)*(short *)(puVar11 + 0xa0);
            uVar9 = local_40 & 0xff;
            uVar6 = local_30;
          }
        }
        puVar11 = puVar11 + 0x1f8;
        local_40 = local_40 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)local_40 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar5 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar6 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar6 * 0x1f8 + iVar3;
      do {
        if (((puVar11[0x82] == 0x00) && ((byte)puVar13[99] < 5)) &&
           (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = uVar6 & 0xff;
        }
        uVar6 = uVar6 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar5 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar6 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar5 == 0xff)) {
          uVar5 = uVar6 & 0xff;
        }
        uVar8 = (undefined1)uVar5;
        uVar6 = uVar6 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
