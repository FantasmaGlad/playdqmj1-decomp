#pragma pseudocode raw

undefined4
FUN_021bf400(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  uVar1 = FUN_0203f624(0,0);
  iVar2 = FUN_021be9a0(param_1,auStack_20);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_021beaf0(auStack_20);
  FUN_021bf294(DAT_0220a750 + 0x68,uVar1,auStack_20,param_2);
  return 1;
}
