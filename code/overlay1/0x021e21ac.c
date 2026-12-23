#pragma pseudocode raw

uint FUN_021e21ac(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)DAT_0221e403;
  uVar3 = uVar2 + DAT_0221e405;
  if (uVar2 < uVar3) {
    puVar1 = &DAT_0221d438 + uVar2 * 0x1f8;
    do {
      if (puVar1[0x82] == 0x00) {
        return uVar2 & 0xff;
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0x1f8;
    } while ((int)uVar2 < (int)uVar3);
  }
  return 0xff;
}
