#pragma pseudocode raw

void FUN_021e19d8(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((DAT_0221e400 != 0x01 && DAT_0221e400 != 0x11) && DAT_0221e400 != 0x21)
  {
    return;
  }
  iVar3 = (DAT_0221e403 + 3 & 0xff) * 0x1f8;
  puVar4 = &DAT_0221d438 + iVar3;
  iVar1 = 0;
  puVar2 = &DAT_0221b5d8 + (uint)(byte)(&DAT_0221d5e3)[iVar3] * 2;
  do {
    iVar1 = iVar1 + 1;
    puVar4[0x1ac] = *puVar2;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 2);
  return;
}
