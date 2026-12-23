#pragma pseudocode raw

void FUN_021e74c8(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  byte bVar8;
  int unaff_r7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_30;
  int local_2c;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar8;
  local_2c = 0;
  iVar7 = 0;
  bVar8 = 99;
  local_30 = 0xff;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar11 = (uint)DAT_0221e402;
  if (uVar6 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < uVar12) {
    puVar10 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar3;
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      bVar2 = false;
      if (puVar9[0x82] == 0x00) {
        local_2c = local_2c + 1;
        if ((((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0) &&
           (iVar3 = ((int)(char)puVar9[0x1e2] << 0x18) >> 0x1c, -2 < iVar3)) {
          bVar1 = puVar10[99];
          unaff_r7 = (int)(((uint)*(ushort *)(puVar9 + 0x9e) +
                           (((int)(uint)*(ushort *)(puVar9 + 0x9e) >> 2) *
                           (iVar3 + 3)) / 2) * 0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || local_30 == 0xff;
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            bVar2 = iVar7 < unaff_r7 || bVar2;
            if (((unaff_r7 <= iVar7) && (iVar7 == unaff_r7)) &&
               (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          local_30 = uVar11 & 0xff;
          bVar8 = puVar10[99];
          iVar7 = unaff_r7;
        }
      }
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uVar12);
  }
  if (local_30 == 0xff) {
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar5,local_2c);
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar12) {
      puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
      iVar7 = extraout_r1;
      do {
        if ((puVar9[0x82] == 0x00) && (iVar7 = iVar7 + -1, iVar7 < 1)) {
          local_30._0_1_ = (undefined1)uVar11;
          break;
        }
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar11 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (undefined1)local_30;
  return;
}
