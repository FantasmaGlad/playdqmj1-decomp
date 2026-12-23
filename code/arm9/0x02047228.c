#pragma pseudocode raw

char * FUN_02047228(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = FUN_02047040(param_2);
  cVar1 = *param_1;
  while ((pcVar4 = (char *)0x0, cVar1 != -1 &&
         (iVar3 = FUN_020471cc(param_1,param_2,uVar2), pcVar4 = param_1,
         iVar3 != 0))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return pcVar4;
}
