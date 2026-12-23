#pragma pseudocode raw

void FUN_0204cc78(uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    return;
  }
  iVar1 = FUN_0204e7ac();
  FUN_0204e7ac();
  if ((DAT_02077a0c == 0) && (DAT_0216e4f6 == -1)) {
    FUN_0204b99c(&DAT_0216e508 + iVar1 * 0x400,
                 *(ushort *)(&DAT_0216e516 + iVar1 * 0x400) & 0xff);
  }
  FUN_02052b94(0xe,8,0);
  FUN_02052b94(0xf,8,0);
  if (param_1 != (int)DAT_0216e501) {
    return;
  }
  iVar1 = param_1 * 0x400;
  if ((byte)(&DAT_0216e50d)[iVar1] < 7) {
    return;
  }
  FUN_02053114(0xf,(int)*(short *)(&DAT_0216e516 + iVar1) / 6 + 1U & 0xff,1,0);
  FUN_02052b24(0xf,0x89,0x65,2);
  FUN_02053114(0xf,(int)((byte)(&DAT_0216e50d)[iVar1] - 1) / 6 + 1U & 0xff,3,1);
  return;
}
