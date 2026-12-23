#pragma pseudocode raw

void FUN_021bc730(int *param_1,undefined4 param_2,int param_3,undefined4 param_4
                 )

{
  undefined1 auStack_40 [36];
  int local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = param_3;
  uStack_10 = param_4;
  FUN_02000c9c(auStack_40);
  FUN_0203e9b0(auStack_40,param_2);
  FUN_02000ff0(&local_1c,auStack_40,&local_1c);
  *param_1 = *param_1 + local_1c;
  param_1[1] = param_1[1] + local_18;
  param_1[2] = param_1[2] + local_14;
  return;
}
