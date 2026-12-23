#pragma pseudocode raw

undefined4 FUN_021d2348(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6a70();
  if (iVar1 == 0) {
    iVar1 = FUN_021d6524(&DAT_02210258);
    if (-1 < iVar1) {
      DAT_022102b5 = FUN_021d6174();
      DAT_022102b6 = 2;
    }
  }
  else {
    DAT_022102b6 = 0x13;
  }
  return 0;
}
