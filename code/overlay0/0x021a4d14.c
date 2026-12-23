#pragma pseudocode raw

void FUN_021a4d14(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_2 == 3) {
    FUN_0204e764(3,1,param_3,param_4,param_4);
  }
  if (param_2 == 0) {
    FUN_02052b94(param_1,0x8b,0x81);
    return;
  }
  FUN_02052b94(param_1,0x8b,param_2 + 0x36U & 0xffff);
  return;
}
