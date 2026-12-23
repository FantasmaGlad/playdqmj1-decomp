#pragma pseudocode raw

void FUN_0219dc7c(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_0221e408;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0;
  DAT_0221e42c = 2;
  (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe;
  DAT_0221e426 = 2;
  (&DAT_0221d2c2)[uVar1 * 4] = 0;
  DAT_0221e42e = 0;
  return;
}
