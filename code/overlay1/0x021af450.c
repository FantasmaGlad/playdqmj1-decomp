#pragma pseudocode raw

void FUN_021af450(void)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  DAT_0221ba84 = 0;
  DAT_0221ba88 = 0;
  if (DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) {
    return;
  }
  if ((byte)(DAT_0221e400 - 0x40U) < 2) {
    return;
  }
  uVar2 = (uint)DAT_0221e403;
  if (uVar2 < uVar2 + DAT_0221e405) {
    puVar3 = &DAT_0221d438 + uVar2 * 0x1f8;
    do {
      cVar1 = puVar3[0x82];
      bVar4 = cVar1 == 0x01;
      if (bVar4) {
        cVar1 = puVar3[0x84];
      }
      if (bVar4 && cVar1 == 0x00) {
        DAT_0221ba88 = DAT_0221ba88 + *(int *)(puVar3 + 0xb0);
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar2 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
  }
  if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) || DAT_0221e400 == 0x21)
  {
    DAT_0221ba88 = DAT_0221ba88 + DAT_0221e4e0;
  }
  DAT_0221ba84 = (uint)(DAT_0221ba88 != 0);
  return;
}
