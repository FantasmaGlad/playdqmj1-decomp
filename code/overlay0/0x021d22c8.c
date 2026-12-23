#pragma pseudocode raw

undefined4 FUN_021d22c8(void)

{
  uint uVar1;
  
  uVar1 = FUN_021d21e4();
  if ((int)uVar1 < 1) {
    DAT_022102b6 = 0x13;
  }
  else {
    FUN_021d61a4(&DAT_02210258,5,uVar1 & 0xff,0,FUN_021d224c,FUN_021d2288,0);
    FUN_02052b94(0x12,0x91,0);
    DAT_022102b6 = 1;
  }
  return 1;
}
