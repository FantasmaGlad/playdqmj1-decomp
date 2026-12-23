#pragma pseudocode raw

void FUN_021a4d6c(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  FUN_02052e50(0x19,0x8b,param_1 + 0x98 & 0xffff,0,0,param_4);
  if (param_1 < 3) {
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_021a43bc(&DAT_021f3178);
  FUN_02050f84(6);
  return;
}
