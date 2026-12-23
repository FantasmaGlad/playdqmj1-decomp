#pragma pseudocode raw

void FUN_02212014(undefined2 param_1,uint param_2,undefined1 param_3,int param_4
                 )

{
  int iVar1;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  
  local_1a = DAT_0221aef0;
  local_19 = DAT_0221aef1;
  local_18 = DAT_0221aef2;
  local_1c = DAT_0221aef3;
  local_1b = DAT_0221aef4;
  FUN_0205404c(9,0x8a,param_1,param_2 & 0xff);
  if (param_4 < 1) {
    return;
  }
  if (param_2 == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = 10;
  }
  param_2 = param_2 + iVar1;
  FUN_020540c0(9,&local_1a,param_2 & 0xff,param_3);
  FUN_02053458(9,param_4,1,param_2 + 1 & 0xff);
  FUN_020540c0(9,&local_1c,(uint)(9 < param_4) + param_2 + 2 & 0xff,param_3);
  return;
}
