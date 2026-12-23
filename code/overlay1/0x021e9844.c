#pragma pseudocode raw

void FUN_021e9844(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r1;
  uint uVar7;
  byte bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  int local_30;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar11 = (uint)bVar1 + (uint)bVar8;
  local_30 = 0;
  uVar7 = 0;
  uVar14 = 0xff;
  bVar8 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar12 = (uint)DAT_0221e402;
  if (uVar6 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
    puVar9 = &DAT_0221d438 + uVar12 * 0x1f8;
    do {
      bVar2 = false;
      if (puVar9[0x82] == 0x00) {
        local_30 = local_30 + 1;
        if ((((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0) &&
           ((((((byte)puVar9[0xbf] & 3) >> 1 == 0 ||
              (((byte)puVar9[0x1e8] & 0x3f) >> 4 != 0)) &&
             (uVar4 = (uint)*(ushort *)(puVar9 + 0xa2), uVar4 != 0)) &&
            (-2 < ((int)(char)puVar9[0x1e4] << 0x18) >> 0x1c)))) {
          bVar1 = puVar10[99];
          bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || uVar14 == 0xff;
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            bVar2 = (int)uVar7 < (int)uVar4 || bVar2;
            if (((int)uVar4 <= (int)uVar7) &&
               ((uVar7 == uVar4 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0))))
            {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          bVar8 = puVar10[99];
          uVar7 = (uint)*(short *)(puVar9 + 0xa2);
          uVar14 = uVar12 & 0xff;
        }
      }
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar11);
  }
  uVar13 = (undefined1)uVar14;
  if (uVar14 == 0xff) {
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar5,local_30);
    uVar7 = (uint)DAT_0221e402;
    if (uVar6 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar11) {
      puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
      iVar3 = extraout_r1;
      do {
        if ((puVar9[0x82] == 0x00) && (iVar3 = iVar3 + -1, iVar3 < 1)) {
          uVar13 = (undefined1)uVar7;
          break;
        }
        uVar7 = uVar7 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar7 < (int)uVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar13;
  return;
}
