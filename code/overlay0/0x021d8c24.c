#pragma pseudocode raw

undefined4
FUN_021d8c24(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_021d7fc8(DAT_02211692,DAT_02211690);
  if (param_1 == 0) {
    FUN_021d61a4(&DAT_022114ec,5,uVar1,0,FUN_021d8bb8,FUN_021d8c0c,0xffffffff);
  }
  else {
    FUN_021d61e4(&DAT_022114ec,5,uVar1,0,FUN_021d8bb8,FUN_021d8c0c,0xffffffff,
                 param_4);
  }
  FUN_02052b94(0x12,0xa4,0x19);
  FUN_0204b6c0();
  FUN_020593d4();
  DAT_02211693 = 0x15;
  return 1;
}
