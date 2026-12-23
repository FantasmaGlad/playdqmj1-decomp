#pragma pseudocode raw

void FUN_021cf0d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  FUN_02052b94(param_1,8,0,param_4,param_4);
  uVar1 = FUN_021d6174(param_2);
  if (uVar1 == 0xff) {
    FUN_02052b94(param_1,0x8e,0x3b);
    return;
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_021d63a4(param_1,uVar1 & 0xffff,0,1);
  FUN_02052e50(param_1,8,0,10,0);
  FUN_02053114(param_1,(&DAT_02099e28)[uVar1],0xb,0);
  return;
}
