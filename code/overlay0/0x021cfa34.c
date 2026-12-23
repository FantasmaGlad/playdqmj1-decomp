#pragma pseudocode raw

undefined4 FUN_021cfa34(void)

{
  int iVar1;
  
  iVar1 = FUN_0204d21c();
  if (iVar1 != 0) {
    if (DAT_0220f264 == 2) {
      DAT_0220f25d = 0x13;
    }
    else {
      DAT_0220f25d = 0x11;
    }
    DAT_0220f264 = -1;
  }
  return 1;
}
