#pragma pseudocode raw

uint FUN_02038f00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_02041d74(param_2);
  if ((((iVar1 != 0) && (iVar2 = FUN_0204177c(iVar1,4), iVar2 != 0)) &&
      (iVar1 = FUN_02041cc8(param_2,iVar2,iVar1), iVar1 != 0)) &&
     (uVar3 = (uint)(param_3 == 0), param_3 != 0)) {
    uVar3 = FUN_02038d24(param_1,iVar2);
  }
  return uVar3;
}
