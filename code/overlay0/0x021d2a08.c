#pragma pseudocode raw

undefined4 FUN_021d2a08(void)

{
  int iVar1;
  
  FUN_021d1d74((int)DAT_022102ac);
  iVar1 = FUN_021d6a70();
  if (iVar1 == 0) {
    iVar1 = FUN_021d6524(&DAT_02210204);
    if (-1 < iVar1) {
      if (DAT_02210214 == 0x00) {
        FUN_02054dc0(0x39);
        DAT_02210210 = iVar1;
        DAT_022102b5 = FUN_021d6174(iVar1);
        DAT_022102b6 = 0xd;
      }
      else {
        DAT_022102b6 = 0xe;
      }
    }
  }
  else {
    DAT_022102b6 = 0x13;
  }
  return 0;
}
