#pragma pseudocode raw

void FUN_021e4e54(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte bVar13;
  uint local_30;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    local_30 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_30 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  uVar7 = 0xff;
  bVar13 = 8;
  bVar8 = 0;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar9 = 0;
  uVar12 = (uint)DAT_0221e402;
  if (uVar5 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < local_30) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
    puVar11 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
    do {
      if ((((puVar10[0x82] == 0x00) && (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
         ((bVar1 = puVar11[99], bVar1 < 5 &&
          (((byte)puVar10[0x1df] & 0x1f) >> 4 == 0)))) {
        bVar2 = bVar1 <= bVar13 && bVar13 != bVar1 || uVar7 == 0xff;
        if ((bVar13 <= bVar1) && (bVar13 == bVar1)) {
          bVar1 = puVar10[500] & 7;
          bVar2 = bVar8 < bVar1 || bVar2;
          if ((bVar8 >= bVar1) && (bVar8 == bVar1)) {
            uVar4 = (uint)*(ushort *)(puVar10 + 0x96);
            bVar2 = (int)uVar9 < (int)uVar4 || bVar2;
            if (((int)uVar4 <= (int)uVar9) &&
               ((uVar9 == uVar4 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0))))
            {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          uVar7 = uVar12 & 0xff;
          bVar13 = puVar11[99];
          bVar8 = puVar10[500] & 7;
          uVar9 = (uint)*(short *)(puVar10 + 0x96);
        }
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x1f8;
      puVar11 = puVar11 + 0x1f8;
    } while ((int)uVar12 < (int)local_30);
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar5 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < local_30) {
      puVar10 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar5 = 0xff;
      do {
        if ((puVar10[0x82] == 0x00) &&
           (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar5 == 0xff)) {
          uVar5 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar5;
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar7 < (int)local_30);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
