#pragma pseudocode raw

undefined4 FUN_021d293c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_021d21e4();
  if ((int)uVar1 < 1) {
    DAT_022102b6 = 0x13;
  }
  else {
    FUN_021d28bc();
    if (param_1 == 0) {
      FUN_021d61a4(&DAT_02210204,5,uVar1 & 0xff,0,FUN_021d2730,FUN_021d27e8,0);
    }
    else {
      FUN_021d61e4(&DAT_02210204,5,uVar1 & 0xff,0,FUN_021d2730,FUN_021d27e8,0);
    }
    FUN_02052b94(0x12,0x91,0);
    DAT_022102b6 = 0xc;
  }
  DAT_022101a9 = (char)uVar1;
  return 1;
}
