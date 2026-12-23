#pragma pseudocode raw

void FUN_021e5088(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  byte bVar12;
  uint local_38;
  uint local_2c;
  int local_28;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    local_38 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_38 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  uVar7 = 0xff;
  bVar12 = 8;
  bVar8 = 0;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar11 = (uint)DAT_0221e402;
  local_28 = 0;
  local_2c = 0;
  if (uVar4 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < local_38) {
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    puVar10 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar3;
    do {
      if (puVar9[0x82] == 0x00) {
        uVar5 = (uint)*(ushort *)(puVar9 + 0x9e);
        iVar3 = (int)((uVar5 + (uint)*(ushort *)(puVar9 + 0x96) * 2) * 0x10000)
                >> 0x10;
        if ((((((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0) &&
             (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)) &&
            (bVar1 = puVar10[99], bVar1 < 5)) &&
           (((((byte)puVar9[0x1de] & 0x1f) >> 4 == 0 &&
             (-1 < (char)puVar9[0x1dd])) &&
            ((-1 < (char)puVar9[0x1eb] &&
             ((((byte)puVar9[0x1ec] & 0x3f) >> 4 == 0 &&
              (((byte)puVar9[0x1df] & 0x1f) >> 4 == 0)))))))) {
          bVar2 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar7 == 0xff;
          if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
            bVar1 = puVar9[500] & 7;
            bVar2 = bVar8 < bVar1 || bVar2;
            if ((bVar8 >= bVar1) && (bVar8 == bVar1)) {
              bVar2 = local_28 < iVar3 || bVar2;
              if ((iVar3 <= local_28) && (local_28 == iVar3)) {
                bVar2 = (int)local_2c < (int)uVar5 || bVar2;
                if ((((int)uVar5 <= (int)local_2c) && (local_2c == uVar5)) &&
                   (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar12 = puVar10[99];
            local_2c = (uint)*(short *)(puVar9 + 0x9e);
            uVar7 = uVar11 & 0xff;
            bVar8 = puVar9[500] & 7;
            local_28 = iVar3;
          }
        }
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar11 < (int)local_38);
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < local_38) {
      puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar4 = 0xff;
      do {
        if ((puVar9[0x82] == 0x00) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar4;
        uVar7 = uVar7 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar7 < (int)local_38);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
