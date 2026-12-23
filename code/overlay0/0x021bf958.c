#pragma pseudocode raw

undefined4
FUN_021bf958(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar2 = 0;
  uStack_1c = param_4;
  iVar1 = FUN_021bf6b0();
  if (iVar1 != 0) {
    local_28 = param_2;
    local_24 = param_3;
    local_20 = param_4;
    FUN_021beaf0(&local_28);
    uVar2 = FUN_021bf804(iVar1,local_28,local_24,local_20);
  }
  return uVar2;
}
