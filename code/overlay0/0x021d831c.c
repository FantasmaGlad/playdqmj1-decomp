#pragma pseudocode raw

undefined4 FUN_021d831c(void)

{
  int iVar1;
  
  iVar1 = FUN_0204cef4();
  if (iVar1 != 0) {
    FUN_02052220();
    if (DAT_02211648 == 0) {
      FUN_020096bc(&DAT_022115e8,0,0x54);
      DAT_02211693 = 4;
    }
    else {
      FUN_020096bc(&DAT_02211540,0,0x54);
      DAT_02211693 = 0xe;
    }
  }
  return 0;
}
