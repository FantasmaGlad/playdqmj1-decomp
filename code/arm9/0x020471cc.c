#pragma pseudocode raw

void FUN_020471cc(char *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_3 < 1) {
    return;
  }
  while( true ) {
    iVar1 = FUN_02047280(*param_1);
    iVar2 = FUN_02047280(*param_2);
    if (iVar1 != iVar2) {
      return;
    }
    if (*param_1 == -1) break;
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (param_3 <= iVar3) {
      return;
    }
  }
  return;
}
