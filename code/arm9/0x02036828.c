#pragma pseudocode raw

undefined4 FUN_02036828(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_02089490)[iVar1 * 2]) {
      FUN_0200956c(0,&DAT_02089494 + iVar1 * 8,4);
      (&DAT_02089490)[iVar1 * 2] = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  return 0;
}
