#pragma pseudocode raw

bool FUN_022056d8(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  
  bVar6 = false;
  uVar3 = (uint)DAT_0221e402;
  uVar5 = DAT_0221e46a & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar5 != uVar3) {
    uVar3 = (uint)DAT_0221e403;
  }
  if (uVar3 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      if (((DAT_0221e46a != uVar3) && (puVar4[0x82] == 0x00)) &&
         (bVar6 = ((byte)puVar4[0x1ea] & 0x1f) >> 4 != 0, !bVar6)) {
        return false;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar3 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return bVar6;
}
