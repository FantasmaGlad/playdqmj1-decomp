#pragma pseudocode raw

int FUN_021bf9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_1c = param_4;
  iVar1 = FUN_021bf6b0();
  if (iVar1 != 0) {
    local_28 = param_2;
    local_24 = param_3;
    local_20 = param_4;
    FUN_02000ff0(&local_28,iVar1 + 0x94,&local_28);
    FUN_02036c38(iVar1,local_28,local_24,local_20);
    iVar2 = iVar1 + 0x70;
  }
  return iVar2;
}
