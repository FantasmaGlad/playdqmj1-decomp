#pragma pseudocode raw

undefined4 FUN_021d2c68(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_022101ab == 0x00) {
    DAT_022101ab = 0x0a;
  }
  if (DAT_022101ab == 0x0a) {
    iVar1 = FUN_021d6a70();
    if (iVar1 == 0) {
      iVar1 = FUN_021d6524(&DAT_022101b0);
      if (-1 < iVar1) {
        iVar2 = FUN_0204879c(DAT_022102b5);
        if (iVar2 == 1) {
          DAT_022102b4 = 0xff;
        }
        else {
          DAT_022102b4 = (undefined1)iVar1;
        }
        DAT_022101ab = 0x78;
        DAT_022101bc = iVar1;
      }
    }
    else {
      DAT_022101ab = 0x64;
    }
  }
  if (DAT_022101ab == 0x64) {
    DAT_022101ab = 0x00;
    DAT_022102b6 = 0x11;
  }
  if (DAT_022101ab == 0x78) {
    DAT_022101ab = 0x00;
    DAT_022102b6 = 0x12;
  }
  return 0;
}
