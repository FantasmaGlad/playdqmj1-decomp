#pragma pseudocode raw

undefined4 FUN_02188370(int param_1)

{
  int iVar1;
  
  if ((&DAT_0216b7b6)[param_1] == -1) {
    return 0;
  }
  iVar1 = FUN_02050b24(0xffffffff);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0203afe0((&DAT_0216b7b6)[param_1]);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0203b020((&DAT_0216b7b6)[param_1]), iVar1 == 0)) {
    return 1;
  }
  return 0;
}
