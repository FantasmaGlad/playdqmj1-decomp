#pragma pseudocode raw

void FUN_0219478c(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_0221e408 * 0x1f8;
  DAT_0221e57a = 5;
  (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] | 0x80;
  (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xfe | 1;
  return;
}
