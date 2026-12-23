#pragma pseudocode raw

int FUN_021b2d94(undefined2 param_1,undefined4 param_2,undefined2 *param_3,
                undefined4 param_4,undefined4 param_5,undefined4 param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_3 = param_1;
  iVar3 = 0;
  iVar2 = 1;
  do {
    iVar2 = FUN_021b2bac((int)(short)param_3[iVar3],param_2,param_3,iVar2,
                         param_5,param_6,param_7);
    iVar3 = iVar3 + 1;
    iVar1 = iVar2;
    if (iVar3 < iVar2) {
      iVar1 = param_7;
    }
  } while (iVar3 < iVar1);
  return iVar3;
}
