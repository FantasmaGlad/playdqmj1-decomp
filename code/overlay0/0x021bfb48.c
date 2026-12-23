#pragma pseudocode raw

undefined4
FUN_021bfb48(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  uVar3 = 0;
  uStack_14 = param_4;
  iVar1 = FUN_021bf6b0();
  if ((iVar1 != 0) && (iVar2 = FUN_021be9d4(param_2,auStack_20), iVar2 != 0)) {
    FUN_021beaf0(auStack_20);
    FUN_02036d14(iVar1,auStack_20);
    uVar3 = 1;
  }
  return uVar3;
}
