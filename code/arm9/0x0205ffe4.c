#pragma pseudocode raw

void FUN_0205ffe4(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  
  if (DAT_02180e03 == 0x00 || DAT_02180e03 == 0x22) {
    return;
  }
  FUN_02052b94(param_1,8,0,param_4,param_4);
  if (param_2 < DAT_0209a298) {
    uVar1 = FUN_0204b868(param_2);
    FUN_02052b94(param_1,0x87,uVar1);
    return;
  }
  FUN_02052bbc(param_1,DAT_02180dfc);
  return;
}
