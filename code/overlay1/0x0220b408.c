#pragma pseudocode raw

undefined4 FUN_0220b408(void)

{
  byte bVar2;
  byte bVar1;
  short sVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        sVar3 = FUN_02187f1c(DAT_0221e46a,uVar5 & 0xff,0);
        if ((int)(uint)*(ushort *)(puVar4 + 0x96) <= (sVar3 * 0x50) / 100) {
          return 1;
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
