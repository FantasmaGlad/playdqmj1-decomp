#pragma pseudocode raw

undefined4 FUN_0220df14(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined4 in_r3;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  
  sVar3 = 0;
  uVar5 = (uint)DAT_0221e46a;
  puVar4 = (undefined1 *)(uint)DAT_0221e402;
  puVar9 = (undefined1 *)(uint)DAT_0221e402;
  puVar7 = (undefined1 *)(uVar5 & 4);
  bVar10 = puVar7 == puVar4;
  if (bVar10) {
    uVar5 = (uint)DAT_0221e403;
    puVar4 = (undefined1 *)(uint)DAT_0221e405;
  }
  sVar1 = 0;
  if (!bVar10) {
    uVar5 = (uint)DAT_0221e402;
    puVar4 = (undefined1 *)(uint)DAT_0221e404;
  }
  puVar8 = puVar4 + uVar5;
  if (puVar7 == puVar9) {
    puVar6 = (undefined1 *)(uint)DAT_0221e403;
  }
  else {
    puVar6 = puVar9;
  }
  if (puVar6 < puVar8) {
    puVar4 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        sVar3 = sVar3 + 1;
        sVar1 = sVar1 + (ushort)(byte)puVar4[0x70];
      }
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)puVar6 < (int)puVar8);
  }
  iVar2 = FUN_020273e8(sVar1,sVar3,puVar4,puVar6,in_r3);
  if (4 < iVar2) {
    return 1;
  }
  if (puVar7 == puVar9) {
    puVar9 = (undefined1 *)(uint)DAT_0221e403;
  }
  if (puVar9 < puVar8) {
    puVar4 = &DAT_0221d438 + (int)puVar9 * 0x1f8;
    do {
      if ((((puVar4[0x82] == 0x00) &&
           (((int)(char)puVar4[0x1e2] << 0x18) >> 0x1c != -2)) &&
          (((int)(char)puVar4[0x1e3] << 0x18) >> 0x1c != -2)) &&
         ((((int)(char)puVar4[0x1e4] << 0x18) >> 0x1c != -2 &&
          (((int)(char)puVar4[0x1e5] << 0x18) >> 0x1c != -2)))) {
        return 0;
      }
      puVar9 = puVar9 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)puVar9 < (int)puVar8);
  }
  return 1;
}
