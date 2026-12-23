#pragma pseudocode raw

int FUN_02046e8c(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int local_18;
  undefined4 uStack_14;
  
  iVar1 = 0;
  uStack_14 = param_4;
  do {
    local_18 = 0;
    param_1 = FUN_02046f08(param_1,&local_18);
    iVar1 = iVar1 + local_18;
  } while (param_1 != 0);
  return iVar1;
}
