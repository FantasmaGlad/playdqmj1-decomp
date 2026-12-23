#pragma pseudocode raw

void FUN_021943c8(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_2 == 3) {
    FUN_0204e764(3,2);
    FUN_02052b94(param_1,0x8b,0x16);
    return;
  }
  if (param_2 == 0) {
    DAT_021e32fb = (undefined1)param_1;
  }
  FUN_0204e730(param_2,0,param_3,param_4,param_4);
  if ((&DAT_021e3968)[param_2] == 0x01) {
    FUN_02052ce8(param_1,param_2 * 0x42 + 0x21e37e2,0);
  }
  else {
    FUN_020523f4(5);
    FUN_0204e730(param_2,1);
    FUN_02052b94(param_1,0x8b,0x15);
  }
  FUN_020523f4(0);
  return;
}
