#pragma pseudocode raw

undefined4 FUN_02038d24(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0203fb2c(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_0203e878(param_2);
    if ((*(char *)(param_1 + 4) == 0x01) &&
       (iVar1 = FUN_02039084(param_1), iVar1 != 0)) {
      FUN_020418d0(param_2,iVar1 - param_2);
    }
    uVar2 = 1;
  }
  return uVar2;
}
