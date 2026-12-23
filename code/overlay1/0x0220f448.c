#pragma pseudocode raw

undefined4 FUN_0220f448(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  uVar3 = 999;
  uVar4 = 0;
  uVar5 = DAT_0221e46a & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar7 = (uint)DAT_0221e402;
  uVar6 = uVar7;
  if (uVar5 != uVar7) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar2 + (uint)bVar1) {
    puVar8 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if ((puVar8[0x82] == 0x00) && (*(ushort *)(puVar8 + 0xa2) < uVar3)) {
        uVar3 = (uint)*(ushort *)(puVar8 + 0xa2);
      }
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if (uVar5 == uVar7) {
    uVar5 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar7 = (uint)DAT_0221e403;
  }
  else {
    uVar5 = uVar7 + DAT_0221e404;
  }
  if (uVar7 < uVar5) {
    puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if ((puVar8[0x82] == 0x00) && (uVar4 < *(ushort *)(puVar8 + 0xa2))) {
        uVar4 = (uint)*(ushort *)(puVar8 + 0xa2);
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar7 < (int)uVar5);
  }
  if ((uVar3 < uVar4) && (0x31 < (int)(uVar4 - uVar3))) {
    return 1;
  }
  return 0;
}
