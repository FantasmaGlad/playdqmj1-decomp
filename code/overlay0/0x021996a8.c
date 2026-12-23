#pragma pseudocode raw

void FUN_021996a8(int param_1)

{
  FUN_02052b94(0x19,8,0);
  if ((&DAT_0209a29a)[param_1] == -1) {
    FUN_02052b94(0x19,0x86,0x4d);
    FUN_02050f84(0xffffffff);
    DAT_021ef160 = 0;
    return;
  }
  DAT_021ef160 = 1;
  FUN_02063878(&DAT_0208f850 + (short)(&DAT_0209a29a)[param_1] * 0x65);
  FUN_02050f84(0);
  return;
}
