#pragma pseudocode raw

void FUN_0204b93c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_020523f4(0);
  if ((*(byte *)*param_1 & 0x20) == 0) {
    FUN_020528d4(param_2,2);
    FUN_020529bc(param_2,1);
  }
  (**(code **)(*param_1 + 4))(param_2,param_3);
  FUN_020523f4(0);
  return;
}
