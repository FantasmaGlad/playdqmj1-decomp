#pragma pseudocode raw

void FUN_0219105c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_02052b94(0x19,0x84,9,param_4,param_4);
    return;
  }
  FUN_02052b94(0x19,0x84,(param_1 + -1) * 2 + 1U & 0xffff,param_4,param_4);
  return;
}
