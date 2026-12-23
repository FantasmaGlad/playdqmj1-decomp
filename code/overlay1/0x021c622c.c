#pragma pseudocode raw

void FUN_021c622c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_48 [36];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_24 = DAT_0221a284;
  local_20 = DAT_0221a288;
  local_1c = DAT_0221a28c;
  FUN_02000c9c(auStack_48);
  FUN_0203e9b0(auStack_48,*(undefined4 *)(param_2 + 0x8c));
  FUN_02000ff0(&local_24,auStack_48,&local_18);
  iVar1 = *(int *)(param_2 + 0xec);
  iVar2 = *(int *)(param_2 + 0xf0);
  *param_1 = local_18 + *(int *)(param_2 + 0xe8);
  param_1[1] = local_14 + iVar1;
  param_1[2] = local_10 + iVar2;
  return;
}
