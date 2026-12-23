#pragma pseudocode raw

undefined4 FUN_0220f660(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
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
    puVar5 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (((puVar5[0x82] == 0x00) &&
          (iVar3 = FUN_0203afa0(*(undefined2 *)(puVar5 + 0x20)), iVar3 != 0)) &&
         (((byte)puVar5[0xbf] & 0x1f) >> 4 != 0)) {
        return 1;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
