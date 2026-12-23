#pragma pseudocode raw

undefined4 FUN_022089fc(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if ((puVar3[0x82] == 0x00) &&
         ((uint)*(ushort *)(puVar3 + 0x96) <=
          (uint)((int)((uint)*(ushort *)(puVar3 + 0x98) * 3) >> 2))) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
