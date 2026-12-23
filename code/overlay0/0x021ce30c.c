#pragma pseudocode raw

void FUN_021ce30c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  FUN_020523f4(0);
  uVar1 = FUN_021d6174(param_2);
  if (uVar1 == 0xff) {
    FUN_02052b94(param_1,0x8e,2);
    return;
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_021d63a4(param_1,uVar1 & 0xffff,0,1,param_4);
  return;
}
