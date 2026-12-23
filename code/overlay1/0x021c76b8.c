#pragma pseudocode raw

undefined4 FUN_021c76b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_021c7530(param_2);
  if ((iVar1 != 0) && (iVar1 = FUN_021c7628(param_1,param_2), iVar1 != 0)) {
    FUN_021c7680(param_1,0,1);
    uVar2 = 1;
  }
  return uVar2;
}
