#pragma pseudocode raw

undefined4 FUN_021cedd4(void)

{
  int iVar1;
  
  iVar1 = FUN_021cd92c();
  if (iVar1 != 0) {
    if (iVar1 == 0xfb) {
      DAT_0220f25d = 10;
    }
    else {
      iVar1 = FUN_020394c4((int)DAT_021e116a);
      if ((*(byte *)(iVar1 + 9) & 1) != 0) {
        FUN_021ccf24(DAT_0220f480);
      }
      DAT_0220f25d = 0xc;
    }
  }
  return 0;
}
