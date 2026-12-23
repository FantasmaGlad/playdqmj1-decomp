#pragma pseudocode raw

undefined4 FUN_02205bbc(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)DAT_0221e402;
  uVar5 = DAT_0221e46a & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar5 != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if ((puVar3[0x82] == 0x00) &&
         (*(ushort *)(puVar3 + 0xa2) <
          *(ushort *)(&DAT_0221d4da + (uint)DAT_0221e46a * 0x1f8))) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
