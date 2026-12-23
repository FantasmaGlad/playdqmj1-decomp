#pragma pseudocode raw

int FUN_02047180(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; *param_1 != -1; param_1 = param_1 + 1) {
    iVar1 = FUN_02047154(*param_1,param_2);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}
