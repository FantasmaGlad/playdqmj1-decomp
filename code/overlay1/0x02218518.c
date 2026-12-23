#pragma pseudocode raw

void FUN_02218518(undefined1 param_1,int param_2,int param_3,uint param_4)

{
  FUN_0204a8c0(&DAT_02220d00,2,param_3,param_4,param_4);
  FUN_0204a900(&DAT_02220d00,param_4 & 0xff);
  FUN_0204a8e8(&DAT_02220d00,1);
  FUN_0204a984(&DAT_02220d00,param_1,(param_2 << 0x13) >> 0x10,
               (param_3 << 0x13) >> 0x10);
  FUN_0204a900(&DAT_02220d00,0x10);
  return;
}
