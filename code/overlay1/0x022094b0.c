#pragma pseudocode raw

undefined4 FUN_022094b0(void)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = 0;
  bVar4 = false;
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  uVar9 = (uint)DAT_0221e402;
  uVar8 = uVar9;
  if (uVar6 != uVar9) {
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < (uint)bVar3 + (uint)bVar2) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (((puVar7[0x82] == 0x00) && (0x7c < (byte)puVar7[0xdc])) &&
         ((byte)puVar7[0xdc] < 0x87)) {
        bVar4 = true;
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)((uint)bVar3 + (uint)bVar2));
  }
  if (uVar6 == uVar9) {
    uVar6 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar9 = (uint)DAT_0221e403;
  }
  else {
    uVar6 = uVar9 + DAT_0221e404;
  }
  if (uVar9 < uVar6) {
    puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      pcVar1 = puVar7 + 0x82;
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x1f8;
      if (*pcVar1 == 0x00) {
        uVar5 = uVar5 + 1;
      }
    } while ((int)uVar9 < (int)uVar6);
  }
  if ((1 < uVar5) && (bVar4)) {
    return 1;
  }
  return 0;
}
