#pragma pseudocode raw

undefined4 FUN_021beaf0(int *param_1)

{
  if (DAT_0220a710 == 0) {
    return 0;
  }
  FUN_02000ff0(param_1,&DAT_0220a724,param_1);
  *param_1 = *param_1 + DAT_0220a714;
  param_1[1] = param_1[1] + DAT_0220a718;
  param_1[2] = param_1[2] + DAT_0220a71c;
  return 1;
}
