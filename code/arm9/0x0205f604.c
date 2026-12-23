#pragma pseudocode raw

void FUN_0205f604(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  if (DAT_02180de8 == 0) {
    if (param_1 == 0) {
      FUN_02052e50(0x19,0x89,0x31,0,0,param_4);
    }
    else if (param_1 == 1) {
      FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 0xc));
      FUN_02052e50(0x19,0x89,0xc9,0,0,param_4);
    }
    else {
      FUN_02052e50(0x19,0x89,param_1 + 0x30U & 0xffff,0,0,param_4);
    }
  }
  else {
    FUN_02052e50(0x19,0x89,param_1 + 0x32U & 0xffff,0,0,param_4);
  }
  FUN_02050f84(4);
  FUN_0205f1f4();
  return;
}
