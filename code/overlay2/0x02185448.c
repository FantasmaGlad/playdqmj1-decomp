#pragma pseudocode raw

void FUN_02185448(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  if (param_2 == 5) {
    uVar1 = 0x87;
  }
  else {
    uVar1 = param_2 + 0xe;
  }
  FUN_02052b24(param_1,0x98,uVar1 & 0xffff,0,param_4);
  FUN_02067ad4();
  return;
}
