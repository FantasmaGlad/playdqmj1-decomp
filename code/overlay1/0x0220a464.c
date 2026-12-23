#pragma pseudocode raw

undefined4 FUN_0220a464(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (((((puVar3[0x82] == 0x01) ||
            (((byte)puVar3[0x1ec] & 0x3f) >> 4 != 0)) ||
           ((char)puVar3[0x1dd] < 0x00)) ||
          (((((byte)puVar3[0x1de] & 0x1f) >> 4 != 0 ||
            (((byte)puVar3[0x1ea] & 0x1f) >> 4 != 0)) ||
           (((byte)puVar3[0x1df] & 0x1f) >> 4 != 0)))) && (puVar3[0x82] == 0x00)
         ) {
        return 1;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
