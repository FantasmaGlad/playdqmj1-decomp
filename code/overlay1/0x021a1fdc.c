#pragma pseudocode raw

void FUN_021a1fdc(void)

{
  byte bVar1;
  uint uVar2;
  
  FUN_02198818();
  uVar2 = (uint)DAT_0221e408;
  bVar1 = (&DAT_0221d62a)[uVar2 * 0x1f8];
  (&DAT_0221d2c2)[uVar2 * 4] = (&DAT_0221d2c2)[uVar2 * 4] * 2;
  (&DAT_0221d62a)[uVar2 * 0x1f8] = bVar1 | 0x40;
  return;
}
