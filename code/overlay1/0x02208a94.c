#pragma pseudocode raw

bool FUN_02208a94(void)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  cVar3 = 0x00;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar4 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if ((puVar5[0x82] == 0x00) &&
         ((uint)*(ushort *)(puVar5 + 0x96) <=
          (uint)((int)((uint)*(ushort *)(puVar5 + 0x98) * 3) >> 2))) {
        cVar3 = cVar3 + 0x01;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return cVar3 != 0x00;
}
