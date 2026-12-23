#pragma pseudocode raw

void FUN_021a504c(void)

{
  FUN_021d74d4();
  FUN_0200e774();
  FUN_0204b178();
  FUN_021a7c94(3);
  FUN_021a7d08(3);
  FUN_02050e84(5);
  if (((DAT_0208d4e3 + -4) * 0x1000000 >> 0x18 & 0xffU) < 2) {
    FUN_0204e804();
    FUN_02052b24(0x13,0xa8,0x54,0);
    DAT_021f2919 = 0x3b;
    FUN_020425cc(0xe);
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff;
    return;
  }
  if (DAT_0208d4e3 == 0) {
    FUN_0204bb50(&DAT_021de3a0,0,0);
    FUN_02052b94(0x12,0x8b,0);
    DAT_021f2919 = 0;
    DAT_021f2924 = 0;
    return;
  }
  DAT_021f2919 = 5;
  FUN_021a798c();
  return;
}
