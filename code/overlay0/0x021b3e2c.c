#pragma pseudocode raw

bool FUN_021b3e2c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 < param_2) {
    bVar1 = (uint)(param_3 - param_1) <= (uint)(param_2 - param_1);
  }
  else if (param_2 < param_1) {
    bVar1 = (uint)(param_3 - param_2) <= (uint)(param_1 - param_2);
  }
  else if (param_1 == param_3) {
    bVar1 = true;
  }
  return bVar1;
}
