#pragma pseudocode raw

void FUN_021d0dec(undefined4 param_1,int param_2)

{
  FUN_02052b94(param_1,0x8d,param_2 + 1U & 0xffff);
  if (param_2 == 0) {
    FUN_020523f4(5);
    return;
  }
  if (param_2 == 1) {
    FUN_0204e764(1,1);
    return;
  }
  if (param_2 == 2) {
    FUN_0204e764(2,2);
    return;
  }
  return;
}
