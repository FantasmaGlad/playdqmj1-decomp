#pragma pseudocode raw

int FUN_02050938(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    FUN_02008db0();
  }
  return (int)param_1 + param_1[param_2 * 2 + 1] + *param_1 * 8 + 4;
}
