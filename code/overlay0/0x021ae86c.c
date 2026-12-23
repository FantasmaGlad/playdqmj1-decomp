#pragma pseudocode raw

bool FUN_021ae86c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_58 [36];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_34 = DAT_021db25c;
  local_30 = DAT_021db260;
  local_2c = DAT_021db264;
  uVar1 = FUN_0203ea68(param_2 + 0xb4000);
  FUN_02000c9c(auStack_58);
  FUN_0203e9b0(auStack_58,uVar1);
  FUN_02000ff0(&local_34,auStack_58,&local_34);
  local_1c = *param_1 + local_34;
  local_18 = param_1[1] + local_30;
  local_14 = param_1[2] + local_2c;
  iVar2 = FUN_021bb23c();
  iVar2 = FUN_021b2398(&local_1c,iVar2 + 0x1ac,&local_28);
  if (iVar2 != 0) {
    *param_1 = local_28;
    param_1[1] = iStack_24;
    param_1[2] = iStack_20;
  }
  return iVar2 != 0;
}
