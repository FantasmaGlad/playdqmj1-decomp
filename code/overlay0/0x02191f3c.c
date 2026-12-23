#pragma pseudocode raw

void FUN_02191f3c(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_1 < 2) {
    FUN_02052b94(0x19,0x81,param_1 + 3 & 0xffff,param_4,param_4);
    return;
  }
  FUN_02052b94(0x19,8,0,param_4,param_4);
  return;
}
