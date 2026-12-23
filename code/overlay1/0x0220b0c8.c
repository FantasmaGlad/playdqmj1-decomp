#pragma pseudocode raw

bool FUN_0220b0c8(void)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  char cVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  cVar4 = 0x00;
  uVar6 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar3 + (uint)bVar2) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      pcVar1 = puVar5 + 0x82;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
      if (*pcVar1 == 0x00) {
        cVar4 = cVar4 + 0x01;
      }
    } while ((int)uVar6 < (int)((uint)bVar3 + (uint)bVar2));
  }
  return cVar4 == 0x01;
}
