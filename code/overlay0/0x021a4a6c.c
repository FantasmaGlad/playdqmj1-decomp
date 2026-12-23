#pragma pseudocode raw

void FUN_021a4a6c(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  FUN_02050f84(6);
  if (param_1 < 3) {
    FUN_02052e50(0x19,0x8b,param_1 + 0x3a & 0xffff,0,0,param_4);
    FUN_021a4154(&DAT_021f3086 + (1 - DAT_0208d4e4) * 0x52);
    return;
  }
  FUN_02052e50(0x19,0x8b,DAT_0208d4e2 + 0x27,0,0,param_4);
  FUN_02052e50(0x19,0x8b,0x3d,0,2);
  FUN_021a43bc(&DAT_021f3178);
  return;
}
