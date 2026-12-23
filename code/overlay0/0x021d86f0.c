#pragma pseudocode raw

undefined4
FUN_021d86f0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_021d7ec0(DAT_02211692,DAT_02211691);
  if (param_1 == 0) {
    FUN_021d61a4(&DAT_02211594,5,uVar1,0,FUN_021d8678,FUN_021d86d8,0xffffffff);
  }
  else {
    FUN_021d61e4(&DAT_02211594,5,uVar1,0,FUN_021d8678,FUN_021d86d8,0xffffffff,
                 param_4);
  }
  FUN_02052b94(0x12,0xa4,0xe);
  FUN_02058cc4();
  FUN_0204b6c0();
  DAT_02211693 = 0xb;
  return 0;
}
