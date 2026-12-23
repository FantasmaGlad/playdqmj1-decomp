#pragma pseudocode raw

void FUN_0218d740(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_020528d4(param_1,2,param_3,param_4,param_4);
  if (param_2 < 4) {
    param_2 = param_2 + 0x4a;
  }
  else {
    param_2 = 0x46;
  }
  FUN_02052b94(param_1,0x89,param_2 & 0xffff);
  return;
}
