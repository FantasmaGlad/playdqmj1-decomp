#pragma pseudocode raw

int FUN_02046ec8(int param_1,int param_2)

{
  int iVar1;
  int local_18;
  
  iVar1 = 0;
  do {
    local_18 = 0;
    param_1 = FUN_02046f08(param_1,&local_18);
    if (param_1 == 0) {
    }
    else {
      local_18 = param_2;
    }
    iVar1 = iVar1 + local_18;
  } while (param_1 != 0);
  return iVar1;
}
