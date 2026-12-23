#pragma pseudocode raw

void FUN_0218d678(int param_1)

{
  FUN_020528d4(0x19,2);
  if (param_1 == 0) {
    FUN_020553ac();
    FUN_02052b94(0x19,8,0);
    FUN_02052b94(0x19,0x89,0x42);
    return;
  }
  FUN_02054f10(&DAT_0208f850 +
               (uint)(byte)(&DAT_02099f32)[param_1 - 1U & 0xff] * 0x65);
  FUN_02052b94(0x19,8,0);
  FUN_02052b94(0x19,0x89,0x43);
  return;
}
