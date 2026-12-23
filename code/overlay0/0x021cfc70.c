#pragma pseudocode raw

undefined4 FUN_021cfc70(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_0220f274 == 0x00) {
    DAT_0220f274 = 0x0a;
  }
  if (DAT_0220f274 == 0x0a) {
    iVar1 = FUN_021d6a70();
    if (iVar1 == 0) {
      iVar1 = FUN_021d6524(&DAT_0220f3cc);
      if (iVar1 == 0) {
        iVar1 = FUN_021ccedc((int)DAT_021e116a);
        if (iVar1 == 0) {
          DAT_0220f274 = 0x64;
        }
        else {
          DAT_0220f274 = 0x14;
        }
        DAT_0220f268 = 0;
      }
      else if (iVar1 == 1) {
        FUN_02054dc0(0x3a);
        DAT_0220f274 = 0x64;
      }
    }
    else {
      DAT_0220f274 = 0x64;
    }
  }
  if ((DAT_0220f274 == 0x14) &&
     (iVar1 = FUN_021ccd64(3,0,0,0,in_r3), iVar1 != 0)) {
    DAT_0220f274 = 0x64;
  }
  if (DAT_0220f274 == 0x64) {
    DAT_0220f274 = 0x00;
    DAT_0220f25d = 0x20;
  }
  return 0;
}
