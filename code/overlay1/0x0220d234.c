#pragma pseudocode raw

undefined4 FUN_0220d234(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  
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
    puVar6 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (puVar6[0x82] == 0x00) {
        uVar5 = 0x48;
        do {
          iVar3 = FUN_02204e28(uVar4 & 0xff,uVar5 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 0x50);
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
