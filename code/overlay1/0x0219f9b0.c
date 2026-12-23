#pragma pseudocode raw

void FUN_0219f9b0(void)

{
  uint uVar1;
  
  FUN_02198818();
  uVar1 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar1 * 4] = (short)(&DAT_0221d2c2)[uVar1 * 4] / 10;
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
