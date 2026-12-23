#pragma pseudocode raw

void FUN_021d8930(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_02050f84(4);
  FUN_02052b94(0x19,0xa4,param_1 + 0x12U & 0xffff);
  if (param_1 == 0) {
    FUN_02052e50(0x19,0xa4,7,0,0xe,param_4);
    uVar1 = FUN_021d7f74(0);
    FUN_020679d0(uVar1,0x20);
  }
  else if (param_1 == 1) {
    FUN_02052e50(0x19,0xa4,0x16,0,0xe,param_4);
    uVar1 = FUN_021d7f74(1);
    FUN_020679d0(uVar1,0x20);
  }
  else {
    FUN_02052e50(0x19,0xa4,0x17,0,0xe,param_4);
    uVar1 = FUN_021d7f74(2);
    FUN_020679d0(uVar1,0x20);
  }
  FUN_02052e50(0x19,0xa4,8,3,0x10);
  return;
}
