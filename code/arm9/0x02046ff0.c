#pragma pseudocode raw

int FUN_02046ff0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; cVar1 = *param_2, *param_1 = cVar1, cVar1 != -1; param_2 = param_2 + 1)
  {
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
