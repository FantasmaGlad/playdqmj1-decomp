#pragma pseudocode raw

void FUN_0203d124(int param_1,undefined4 param_2)

{
  short sVar1;
  
  FUN_0203ba78();
  FUN_0203baf0(param_1,param_2);
  FUN_0203c45c(param_1,param_2);
  FUN_0203bab4();
  *(undefined4 *)(param_1 + 0x10) = 2;
  sVar1 = *(short *)(param_1 + 0xc);
  if ((sVar1 == 0x10 || sVar1 == 0x7b) || sVar1 == 0x7c) {
    *(undefined1 *)(param_1 + 0x70) = 5;
  }
  return;
}
