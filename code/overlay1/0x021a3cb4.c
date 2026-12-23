#pragma pseudocode raw

void FUN_021a3cb4(void)

{
  uint uVar1;
  
  FUN_02198818();
  uVar1 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar1 * 4] =
       (short)(((short)(&DAT_0221d2c2)[uVar1 * 4] * 0x50) / 100);
  if (((&DAT_0221d2c0)[uVar1 * 8] & 0x3f) == 3) {
    return;
  }
  uVar1 = (uint)DAT_0221e408;
  if ((&DAT_0221d2c2)[uVar1 * 4] == 0) {
    (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe;
    return;
  }
  (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe | 1;
  return;
}
