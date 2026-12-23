#pragma pseudocode raw

void FUN_0205f984(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  if (param_1 < DAT_02099f30) {
    FUN_02063878(&DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[param_1] * 0x65);
    DAT_02180a9c = 1;
    return;
  }
  FUN_02050f84(0xffffffff);
  DAT_02180a9c = 0;
  FUN_020528d4(0x19,2);
  if (DAT_0208d4f8 == 1) {
    FUN_02052b94(0x19,0xa8,0x45);
    return;
  }
  FUN_02052e50(0x19,0xa8,0x4b,1,1,param_4);
  return;
}
