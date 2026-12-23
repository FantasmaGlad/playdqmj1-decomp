#pragma pseudocode raw

undefined4
FUN_0203903c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_02038994(param_1,param_3);
  if ((iVar1 != 0) && (iVar2 = FUN_0203fbac(param_2,iVar1,1), iVar2 != 0)) {
    FUN_0203e878(iVar1);
    uVar3 = 1;
  }
  return uVar3;
}
