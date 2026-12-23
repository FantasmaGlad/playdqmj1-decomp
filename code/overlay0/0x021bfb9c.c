#pragma pseudocode raw

int FUN_021bfb9c(int param_1,undefined4 *param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = param_4;
  if ((*(byte *)(param_1 + 0x106) & 1) == 0) {
    iVar1 = FUN_021b2e5c(param_2,param_1 + 0x1ac,&local_18,1);
  }
  else {
    iVar1 = FUN_021b2398(param_2,param_1 + 0x1ac);
  }
  if (iVar1 != 0) {
    *param_2 = local_18;
    param_2[1] = uStack_14;
    param_2[2] = uStack_10;
  }
  return iVar1;
}
