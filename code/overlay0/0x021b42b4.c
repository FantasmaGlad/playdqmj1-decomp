#pragma pseudocode raw

bool FUN_021b42b4(undefined4 param_1,undefined4 param_2,int param_3,
                 undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_3 == 0) {
    return false;
  }
  if (*(int *)(param_3 + 0xc) == 0) {
    return false;
  }
  iVar1 = *(int *)(param_3 + 0xc) + 0xc;
  if (iVar1 == 0) {
    return false;
  }
  puStack_10 = param_4;
  iVar1 = FUN_021b40d8(param_1,param_2,iVar1,&uStack_1c);
  if (iVar1 != 0) {
    *param_4 = uStack_1c;
    param_4[1] = uStack_18;
    param_4[2] = uStack_14;
  }
  return iVar1 != 0;
}
