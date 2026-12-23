#pragma pseudocode raw

int FUN_021be1e4(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_28 [12];
  undefined4 uStack_1c;
  
  uStack_1c = param_4;
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  iVar4 = 0;
  iVar6 = 0;
  pcVar2 = local_28;
  do {
    iVar5 = iVar6;
    iVar6 = param_2 / 10;
    cVar1 = (char)param_2;
    param_2 = param_2 / 10;
    *pcVar2 = cVar1 + (char)iVar6 * -10;
    iVar6 = iVar5 + 1;
    if (param_2 < 1) break;
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (iVar4 < 9);
  iVar4 = 0;
  if (0 < param_3 - iVar6) {
    do {
      *param_1 = 0x0a;
      iVar4 = iVar4 + 1;
      param_1[1] = 0x0a;
      param_1 = param_1 + 2;
    } while (iVar4 < param_3 - iVar6);
  }
  iVar4 = 0;
  pcVar2 = param_1;
  if (0 < iVar6) {
    do {
      iVar3 = iVar5 - iVar4;
      iVar4 = iVar4 + 1;
      param_1 = pcVar2 + 1;
      *pcVar2 = local_28[iVar3];
      pcVar2 = param_1;
    } while (iVar4 < iVar6);
  }
  *param_1 = -1;
  return iVar6;
}
