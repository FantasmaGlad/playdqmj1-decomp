#pragma pseudocode raw

undefined4 FUN_02210414(void)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((((1 < DAT_0221e400 && DAT_0221e400 != 0x10) && DAT_0221e400 != 0x11) &&
      (1 < (byte)(DAT_0221e400 - 0x20))) || (uVar6 != DAT_0221e403)) {
    return 0;
  }
  uVar5 = (uint)DAT_0221e402;
  if (uVar6 != DAT_0221e402) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      cVar3 = puVar4[0x82];
      bVar7 = cVar3 == 0x00;
      if (bVar7) {
        cVar3 = puVar4[0x1cf];
      }
      if (bVar7 && cVar3 == 0x00) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
