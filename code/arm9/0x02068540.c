#pragma pseudocode raw

undefined4 FUN_02068540(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0) {
    return 0;
  }
  FUN_0203ace8(*param_2,param_1);
  *param_2 = 0;
  return 1;
}
