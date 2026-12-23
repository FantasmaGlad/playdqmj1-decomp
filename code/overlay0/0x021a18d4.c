#pragma pseudocode raw

void FUN_021a18d4(int param_1)

{
  DAT_021de360 = *(undefined2 *)(&DAT_021efd38 + param_1 * 0x194);
  DAT_021efd18 = 1;
  DAT_021efd1c = 1;
  FUN_020528d4(0x19);
  FUN_02052e50(0x19,0x88,0x7c,0,0);
  FUN_0205f074(&DAT_021efd2c + param_1 * 0x194,0,5);
  FUN_0205c2e0(0,DAT_021de360);
  DAT_021efd14 = FUN_021a12a8(DAT_021efd10 +
                              (uint)(byte)(&DAT_021f2660)[param_1] * 0x20,0);
  FUN_021a1418(0,DAT_021efd14,
               DAT_021efd10 + (uint)(byte)(&DAT_021f2660)[param_1] * 0x20,1);
  FUN_020528d4(0x19,2);
  DAT_021f265b = 0xff;
  FUN_021a173c(2);
  return;
}
