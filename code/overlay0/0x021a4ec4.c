#pragma pseudocode raw

void FUN_021a4ec4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  if (param_1 == 0) {
    FUN_02052e50(0x19,0x8b,0x87,0,0,param_4);
    FUN_021a4154(&DAT_021f3086 + (1 - DAT_0208d4e4) * 0x52);
    FUN_02050f84(6);
    return;
  }
  if (param_1 == 1) {
    FUN_021a4e18(1);
    return;
  }
  if (param_1 == 2) {
    FUN_02052e50(0x19,0x8b,0x9b,0,0,param_4);
    FUN_021a43bc(&DAT_021f3178);
    FUN_02050f84(6);
    return;
  }
  return;
}
