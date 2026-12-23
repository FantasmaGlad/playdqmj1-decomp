#pragma pseudocode raw

void FUN_021853ec(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0204e764(3,1,param_3,param_4,param_4);
  if (param_2 < 3) {
    param_2 = param_2 + 6;
  }
  else {
    param_2 = 0x22;
  }
  FUN_02052b94(param_1,0x98,param_2 & 0xffff);
  return;
}
