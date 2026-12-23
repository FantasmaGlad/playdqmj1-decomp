#pragma pseudocode raw

void FUN_021a3f9c(int param_1,short param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = (&DAT_0216b7b6)[param_1];
  iVar2 = FUN_0203afe0(uVar1);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_0203b020(uVar1);
  if (iVar2 == 0) {
    FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,0x82,(int)param_2,param_4);
    return;
  }
  return;
}
