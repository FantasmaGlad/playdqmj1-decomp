#pragma pseudocode raw

bool FUN_022066f8(void)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  bVar4 = 0;
  uVar5 = DAT_0221e46a & 4;
  if (uVar5 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  uVar6 = (uint)DAT_0221e402;
  uVar7 = uVar6;
  if (uVar5 != uVar6) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < (uint)bVar3 + (uint)bVar2) {
    puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if ((DAT_0221e46a != uVar7) && (puVar8[0x82] == 0x00)) {
        return false;
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar7 < (int)((uint)bVar3 + (uint)bVar2));
  }
  if (uVar5 == uVar6) {
    uVar5 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar6 = (uint)DAT_0221e403;
  }
  else {
    uVar5 = uVar6 + DAT_0221e404;
  }
  if (uVar6 < uVar5) {
    puVar8 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      pcVar1 = puVar8 + 0x82;
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 0x1f8;
      if (*pcVar1 == 0x00) {
        bVar4 = bVar4 + 1;
      }
    } while ((int)uVar6 < (int)uVar5);
  }
  return 1 < bVar4;
}
