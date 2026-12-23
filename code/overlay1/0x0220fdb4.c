#pragma pseudocode raw

char FUN_0220fdb4(void)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  cVar3 = DAT_0221e400;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    cVar3 = 0x01;
  }
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    return cVar3;
  }
  uVar5 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        cVar3 = puVar4[0xdd];
        bVar6 = cVar3 == 0x00;
        if (bVar6) {
          cVar3 = puVar4[0xde];
        }
        if ((!bVar6 || cVar3 != 0x00) && ((puVar4[0x1dd] & 1) == 0)) {
          return 0x00;
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0x01;
}
