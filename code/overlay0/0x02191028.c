#pragma pseudocode raw

void FUN_02191028(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_02052b94(param_1,0x84,8,param_4,param_4);
    return;
  }
  FUN_02052b94(param_1,0x84,(param_2 - 1U & 0x7fff) << 1,param_4,param_4);
  return;
}
