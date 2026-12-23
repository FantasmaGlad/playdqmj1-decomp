#pragma pseudocode raw

void FUN_0205fe20(int param_1)

{
  undefined4 uVar1;
  
  FUN_02052b94(0x19,8,0);
  if (param_1 == 0) {
    FUN_02050f84(0xffffffff);
    FUN_020528d4(0x19,2);
    FUN_02052b94(0x19,0xa8,0x20);
    FUN_020528d4(0x19,1);
    return;
  }
  uVar1 = FUN_0204b868(param_1 - 1U & 0xff);
  FUN_020630b0(uVar1,&DAT_0208f850 +
                     (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65);
  return;
}
