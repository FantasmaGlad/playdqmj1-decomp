#pragma pseudocode raw

void FUN_0218546c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  if (param_1 == 5) {
    uVar1 = 0x88;
  }
  else {
    uVar1 = param_1 + 0x13;
  }
  FUN_02052b24(0x19,0x98,uVar1 & 0xffff,0,param_4);
  FUN_02067ad4();
  return;
}
