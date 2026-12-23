#pragma pseudocode raw

void FUN_021b13c0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4
                 )

{
  short *psVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  
  *param_1 = 1;
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  psVar1 = (short *)(param_4 + 8);
  cVar6 = 0x00;
  iVar5 = 0;
  iVar4 = 0;
  cVar2 = 0x00;
  if (0 < *psVar1) {
    do {
      cVar6 = cVar2;
      iVar3 = iVar4 + *(int *)(param_4 + 0x10);
      if (param_2 < iVar3) {
        param_2 = param_2 - iVar4;
        break;
      }
      cVar6 = cVar6 + 0x01;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 0xc;
      iVar4 = iVar3;
      cVar2 = cVar6;
    } while (iVar5 < *psVar1);
  }
  param_1[1] = cVar6;
  *(int *)(param_1 + 4) = param_2;
  return;
}
