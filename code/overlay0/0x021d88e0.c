#pragma pseudocode raw

void FUN_021d88e0(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_020523f4(0);
  if (param_2 == 0) {
    FUN_02052b24(param_1,0xa4,9,0,param_4);
    return;
  }
  FUN_02052b24(param_1,0xa4,param_2 + 0xfU & 0xffff,0,param_4);
  return;
}
