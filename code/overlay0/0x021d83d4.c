#pragma pseudocode raw

void FUN_021d83d4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_02050f84(4);
  if (param_1 == 0) {
    FUN_02052e50(0x19,0xa4,0xc,0,0,param_4);
    FUN_02052e50(0x19,0xa4,5,0,0xe);
    uVar1 = FUN_021d796c(0);
    FUN_020679d0(uVar1,0x20);
  }
  else {
    FUN_0206774c(0,0,*(undefined4 *)(&DAT_0216725c + param_1 * 4),0);
    FUN_02052e50(0x19,0xa4,0x21,0,0,param_4);
    uVar1 = FUN_02053fb8(0x19,0,0xe);
    FUN_021d6ae8(0x19,param_1,uVar1,1);
    uVar1 = FUN_021d796c(param_1);
    FUN_020679d0(uVar1,0x20);
  }
  FUN_02052e50(0x19,0xa4,8,3,0x10);
  return;
}
