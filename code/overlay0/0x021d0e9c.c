#pragma pseudocode raw

void FUN_021d0e9c(undefined4 param_1,int param_2)

{
  FUN_02052e50(param_1,8,0,0,0);
  if (DAT_02099e10 < *(uint *)(&DAT_021e1170 + (DAT_0220f72d - param_2) * 4)) {
    FUN_020523f4(5);
  }
  if ((param_2 != 0) || (DAT_0220f72f == 0x07)) {
    FUN_02052b24(param_1,0x83,0x1d,0);
  }
  FUN_02052b24(param_1,0x8d,(DAT_0220f72d - param_2) + 0x1dU & 0xffff,2);
  if (DAT_02099e10 <
      *(uint *)(&DAT_021e1170 + ((int)DAT_0220f72d - (int)DAT_0220f72c) * 4)) {
    FUN_020523f4(0);
    return;
  }
  return;
}
