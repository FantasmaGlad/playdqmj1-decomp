#pragma pseudocode raw

undefined4 FUN_02038ec4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((char)param_1[1] == 0x01) {
    iVar3 = *param_1;
    iVar1 = FUN_02039084();
    if (iVar1 != 0) {
      FUN_020418d0(iVar3,iVar1 - iVar3);
      uVar2 = 1;
    }
  }
  return uVar2;
}
