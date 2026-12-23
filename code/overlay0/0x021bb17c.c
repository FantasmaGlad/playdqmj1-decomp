#pragma pseudocode raw

bool FUN_021bb17c(short param_1,short param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_021baf40((int)param_1,(int)param_2,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 9) = (char)param_3;
  }
  return iVar1 != 0;
}
