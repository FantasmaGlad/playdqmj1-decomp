#pragma pseudocode raw

int FUN_02047018(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; *param_1 != -1; param_1 = param_1 + 1) {
    iVar2 = iVar2 + 1;
  }
  iVar1 = FUN_02046ff0();
  return iVar2 + iVar1;
}
