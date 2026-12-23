#pragma pseudocode raw

void FUN_021ee530(uint param_1)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r1;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    bVar8 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar8 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  puVar11 = (undefined1 *)((uint)bVar3 + (uint)bVar8);
  iVar13 = 0;
  puVar12 = (undefined1 *)(uint)DAT_0221e402;
  bVar8 = 0;
  puVar5 = puVar4;
  if (puVar4 != puVar12) {
    puVar5 = &DAT_0221e400;
  }
  uVar10 = 0xff;
  if (puVar4 != puVar12) {
    puVar12 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  if (puVar12 < puVar11) {
    puVar5 = &DAT_0221d438 + (int)puVar12 * 0x1f8;
    do {
      bVar2 = false;
      if (puVar5[0x82] == 0x00) {
        bVar3 = puVar5[0x6f];
        bVar1 = puVar5[0x6e];
        iVar13 = iVar13 + 1;
        if (bVar1 < bVar3) {
          bVar3 = bVar3 + bVar1 * 0x02;
        }
        else {
          bVar3 = bVar1 + bVar3 * 0x02;
        }
        if (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0) {
          bVar2 = bVar3 <= bVar8 && bVar8 != bVar3 || uVar10 == 0xff;
          if (((bVar8 <= bVar3) && (bVar8 == bVar3)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          uVar10 = (uint)puVar12 & 0xff;
          bVar8 = bVar3;
        }
      }
      puVar12 = puVar12 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)puVar12 < (int)puVar11);
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar7 = FUN_02035830();
    FUN_020275f4(uVar7,iVar13);
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar11) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      iVar13 = extraout_r1;
      do {
        if ((puVar4[0x82] == 0x00) && (iVar13 = iVar13 + -1, iVar13 < 1)) {
          uVar9 = SUB41(puVar5,0);
          break;
        }
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)puVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
