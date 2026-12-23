#pragma pseudocode raw

undefined4 FUN_02036488(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_02041d74();
  if (((iVar1 != 0) && (iVar2 = FUN_0204177c(iVar1,4), iVar2 != 0)) &&
     (iVar1 = FUN_02041cc8(param_1,iVar2,iVar1), iVar1 != 0)) {
    FUN_020096bc(param_2,0,0x24);
    *(int *)(param_2 + 0x20) = iVar2;
    uVar3 = 1;
  }
  return uVar3;
}
