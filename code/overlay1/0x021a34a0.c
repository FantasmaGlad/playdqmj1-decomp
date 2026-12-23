#pragma pseudocode raw

void FUN_021a34a0(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_0221e408 * 0x1f8;
  (&DAT_0221d629)[iVar1] = (&DAT_0221d629)[iVar1] | 0x10;
  (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xf0 | 1;
  DAT_0221e566 = 0x10;
  DAT_0221e468 = 0;
  DAT_0221e562 = 1;
  return;
}
