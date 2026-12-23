#pragma pseudocode raw

bool FUN_0220896c(void)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  ushort uVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;
  
  cVar3 = 0x00;
  uVar6 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      uVar4 = (ushort)(byte)puVar5[0x82];
      uVar6 = uVar6 + 1;
      bVar7 = uVar4 == 0;
      if (bVar7) {
        uVar4 = *(ushort *)(puVar5 + 0x96);
      }
      puVar5 = puVar5 + 0x1f8;
      if (bVar7 && uVar4 == 1) {
        cVar3 = cVar3 + 0x01;
      }
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return cVar3 != 0x00;
}
