#pragma pseudocode raw

void FUN_020552b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (6 < DAT_021710be) {
    return;
  }
  FUN_020562d4(0x10);
  DAT_021710c0 = param_1;
  DAT_021710c4 = 0;
  DAT_021710c8 = 0;
  DAT_021710cc = param_2;
  DAT_021710e0 = 0;
  if (DAT_021710be < 4) {
    DAT_021710be = 0xb;
    return;
  }
  DAT_021710be = 0x14;
  FUN_02038a48(1,2,8,&DAT_021710be,param_4);
  return;
}
