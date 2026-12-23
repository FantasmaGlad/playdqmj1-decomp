#pragma pseudocode raw

undefined * FUN_02036794(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_02089490)[iVar1 * 2]) {
      return &DAT_02089494 + iVar1 * 8;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  return (undefined *)0x0;
}
