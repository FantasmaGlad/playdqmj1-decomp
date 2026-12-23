#pragma pseudocode raw

undefined1 FUN_02205630(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar5 = (uint)DAT_0221e402;
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar6 != uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (((DAT_0221e46a != uVar5) && (puVar4[0x82] == 0x00)) &&
         (uVar3 = 1, ((byte)puVar4[0x1de] & 0x1f) >> 4 == 0)) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return uVar3;
}
