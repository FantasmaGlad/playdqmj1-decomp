#pragma pseudocode raw

bool FUN_021bbae4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_021bb99c(param_1,param_2,1,param_4,param_4);
  if (iVar1 == 1) {
    iVar1 = FUN_021bb99c(param_1,param_2,0);
  }
  return iVar1 == 0;
}
