#pragma pseudocode raw

undefined4 FUN_021d8ab4(void)

{
  int iVar1;
  
  if (DAT_022114e8 == 0x00) {
    DAT_0221154c = 0;
    DAT_022114e8 = 0x01;
    DAT_02211693 = 0x11;
  }
  else {
    iVar1 = FUN_021d6524(&DAT_02211540);
    if (iVar1 < 0) {
      iVar1 = FUN_021d6a70();
      if (iVar1 != 0) {
        DAT_02211693 = 0x12;
      }
    }
    else {
      FUN_02054dc0(0x39);
      DAT_02211693 = 0x11;
      DAT_0221154c = iVar1;
    }
  }
  return 0;
}
