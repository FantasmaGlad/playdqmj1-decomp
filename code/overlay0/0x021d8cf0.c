#pragma pseudocode raw

undefined4 FUN_021d8cf0(void)

{
  int iVar1;
  
  FUN_0204cd90(3,0);
  iVar1 = FUN_021d6524(&DAT_022114ec);
  if (iVar1 < 0) {
    iVar1 = FUN_02050e94();
    if (iVar1 == 0) {
      iVar1 = FUN_021d6a70();
      if (iVar1 != 0) {
        DAT_02211693 = 0x16;
      }
    }
    else {
      DAT_02211690 = (char)(DAT_02211690 + 1) +
                     (char)((DAT_02211690 + 1) / 3) * -3;
      DAT_022114f8 = 0;
      FUN_02048644(0,0);
      FUN_02052b94(0x13,0xa4,DAT_02211690 + 0x1d);
      FUN_021d7fc8(DAT_02211692,DAT_02211690);
      FUN_02050a90();
      FUN_0204ba30();
      FUN_02054dc0(0x39);
    }
  }
  return 0;
}
