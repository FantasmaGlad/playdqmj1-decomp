#pragma pseudocode raw

undefined4
FUN_021bdf0c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  param_1 = param_1 * 0x20c;
  if ((&DAT_02209eb6)[param_1] == 0x00) {
    return 0;
  }
  FUN_02046ff0(param_1 + 0x2209ec2);
  if (param_3 != 0) {
    FUN_021bdd78(&DAT_02209eb6 + param_1,param_4);
  }
  return 1;
}
