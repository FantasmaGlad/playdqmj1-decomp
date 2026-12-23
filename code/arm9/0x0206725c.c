#pragma pseudocode raw

int FUN_0206725c(char *param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  
  iVar2 = 0;
  while( true ) {
    cVar3 = *param_2;
    if (cVar3 == -0x30) {
      param_2 = param_2 + 1;
      pcVar4 = param_1;
      if (param_4 != 0xff) {
        cVar3 = *param_2;
        iVar1 = FUN_020650d4(cVar3,param_3,param_4);
        if (iVar1 != 0) {
          FUN_0206725c(param_1,iVar1,param_3,param_4);
          iVar1 = FUN_02047040(iVar1);
          pcVar4 = param_1 + iVar1;
        }
      }
    }
    else {
      pcVar4 = param_1 + 1;
      *param_1 = cVar3;
    }
    if (cVar3 == -1) break;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + 1;
    param_1 = pcVar4;
  }
  return iVar2;
}
