#pragma pseudocode raw

void FUN_02192304(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  if (param_2 == 0) {
    FUN_02052b94(param_1,0x81,0x16);
    return;
  }
  uVar1 = param_2 - 1U & 0xff;
  if ((&DAT_021e319c)[uVar1] == 0) {
    FUN_020523f4(5);
    FUN_0204e730(param_1,1);
  }
  else {
    FUN_0204e730(param_1,0,param_2 - 1U,param_4,param_4);
  }
  FUN_021d64b4(param_1,uVar1,0,1);
  return;
}
