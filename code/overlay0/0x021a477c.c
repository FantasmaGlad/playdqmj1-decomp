#pragma pseudocode raw

void FUN_021a477c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0204e764(3,2,param_3,param_4,param_4);
  if (param_2 == 3) {
    FUN_02052b94(param_1,0x8b,0x16);
    return;
  }
  if (param_2 == 0) {
    DAT_021f2918 = (undefined1)param_1;
  }
  FUN_0204e730(param_2,0);
  if ((&DAT_021f317c)[param_2] == 0x01) {
    FUN_02052ce8(param_1,param_2 * 0x52 + 0x21f2fa1,0);
  }
  else {
    FUN_020523f4(5);
    FUN_0204e730(param_2,1);
    FUN_02052b94(param_1,0x8b,0x15);
  }
  FUN_020523f4(0);
  return;
}
