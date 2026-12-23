#pragma pseudocode raw

void FUN_02190ec8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_1 == 3) {
    FUN_02052b94(0x19,0x83,0x20,param_4,param_4);
    return;
  }
  if (param_1 == 4) {
    FUN_02052b94(0x19,8,0,param_4,param_4);
    return;
  }
  FUN_02052b94(0x19,0x83,param_1 + 5U & 0xffff,param_4,param_4);
  return;
}
