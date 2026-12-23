#pragma pseudocode raw

void FUN_0218caa0(uint param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0218cb60(param_3,&DAT_0208f850 + (short)param_1 * 0x65,
               &DAT_0208f850 + (short)param_2 * 0x65,0x194,param_4);
  FUN_0219a7dc(param_1 & 0xff);
  FUN_0219a7dc(param_2 & 0xff);
  if ((int)param_2 < (int)param_1) {
    FUN_02063ee4(param_1);
    FUN_0203b77c(param_1 & 0xff);
    FUN_02063ee4(param_2);
    FUN_0203b77c(param_2 & 0xff);
  }
  else {
    FUN_02063ee4(param_1);
    FUN_0203b77c(param_1 & 0xff);
    FUN_02063ee4((int)((param_2 - 1) * 0x10000) >> 0x10);
    FUN_0203b77c(param_2 - 1 & 0xff);
  }
  FUN_0218cf50();
  return;
}
