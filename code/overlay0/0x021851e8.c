#pragma pseudocode raw

void FUN_021851e8(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052e50(0x19,8,0,0,0,param_4);
  if (1 < param_1) {
    FUN_02057e00(1,1);
    if ((&DAT_0216b7b6)[param_1 - 3] == -1) {
      FUN_020528d4(0x19,2);
      FUN_02050f84(0xffffffff);
      FUN_02052e50(0x19,0x88,0x3c,0,0,param_4);
      return;
    }
    FUN_020528d4(0x19,1);
    FUN_02052e50(0x19,0x88,10,0,0,param_4);
    FUN_02063bd0((int)(short)(&DAT_0216b7b6)[param_1 - 3]);
    FUN_02050f84(2);
    return;
  }
  if (param_1 == 0) {
    FUN_02057e00(2,1);
  }
  else {
    FUN_02057e00(1,2);
  }
  FUN_020528d4(0x19,2);
  if ((&DAT_0216b7bc)[param_1] == -1) {
    FUN_02052e50(0x19,0x88,0xf,0,0,param_4);
  }
  if ((&DAT_0216b7bc)[param_1] == -1) {
    FUN_02050f84();
    return;
  }
  FUN_02063878(&DAT_0208f850 + (short)(&DAT_0216b7bc)[param_1] * 0x65);
  return;
}
