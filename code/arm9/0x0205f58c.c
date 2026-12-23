#pragma pseudocode raw

void FUN_0205f58c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (DAT_02180de8 != 0) {
    FUN_02052b94(param_1,0x89,param_2 + 0x1eU & 0xffff,param_4,param_4);
    return;
  }
  if (param_2 == 0) {
    FUN_02052b94(param_1,0x89,0x1d,param_4,param_4);
    return;
  }
  if (param_2 == 1) {
    FUN_02052b94(param_1,0x89,200,param_4,param_4);
    return;
  }
  FUN_02052b94(param_1,0x89,param_2 + 0x1cU & 0xffff,param_4,param_4);
  return;
}
