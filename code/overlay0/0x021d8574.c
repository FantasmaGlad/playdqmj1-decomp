#pragma pseudocode raw

undefined4 FUN_021d8574(void)

{
  int iVar1;
  
  if (DAT_022114e8 == 0x00) {
    DAT_022115f4 = 0;
    DAT_022114e8 = 0x01;
    DAT_02211693 = 7;
  }
  else {
    iVar1 = FUN_021d6524(&DAT_022115e8);
    if (iVar1 < 0) {
      iVar1 = FUN_021d6a70();
      if (iVar1 != 0) {
        DAT_02211693 = 8;
      }
    }
    else {
      FUN_02054dc0(0x39);
      DAT_02211693 = 7;
      DAT_022115f4 = iVar1;
    }
  }
  return 0;
}
