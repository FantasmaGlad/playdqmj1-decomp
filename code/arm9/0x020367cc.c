#pragma pseudocode raw

undefined * FUN_020367cc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_02089490)[iVar1 * 2] == 0) {
      FUN_0200956c(0,&DAT_02089494 + iVar1 * 8,4);
      (&DAT_02089490)[iVar1 * 2] = param_1;
      return &DAT_02089494 + iVar1 * 8;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  return (undefined *)0x0;
}
