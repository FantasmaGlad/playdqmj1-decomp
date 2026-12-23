#pragma pseudocode raw

undefined4
FUN_021bb450(undefined4 param_1,undefined4 param_2,undefined1 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  DAT_02208bc3 = param_3;
  iVar1 = FUN_02036904(&DAT_02208ac0,param_1,param_2,param_2,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  uRam02208cec = FUN_021bb3d0(param_1);
  return 1;
}
