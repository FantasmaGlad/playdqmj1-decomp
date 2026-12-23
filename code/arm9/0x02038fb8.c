#pragma pseudocode raw

undefined4 FUN_02038fb8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_02041d74(param_2);
  if ((((iVar1 != 0) && (iVar2 = FUN_0204177c(iVar1,4), iVar2 != 0)) &&
      (iVar1 = FUN_02041cc8(param_2,iVar2,iVar1), iVar1 != 0)) &&
     (iVar1 = FUN_0203fbac(param_1,iVar2,1), iVar1 != 0)) {
    FUN_0203e878(iVar2);
    FUN_02041824(iVar2);
    *(undefined4 *)(param_1 + 8) = 0;
    uVar3 = 1;
  }
  return uVar3;
}
