#pragma pseudocode raw

undefined4 FUN_0218f318(void)

{
  int iVar1;
  
  if (DAT_021e306f < 0x15) {
    if (DAT_021e306f < 0x14) {
      if (DAT_021e306f == 0) {
        iVar1 = FUN_021d3c5c();
        if (iVar1 == 0) {
          DAT_021e306f = 10;
        }
        else if (iVar1 == 1) {
          DAT_021e306f = 0x14;
        }
        else {
          DAT_021e306f = 0x1e;
        }
        FUN_0204e804();
      }
      else {
        if (DAT_021e306f != 10) {
          DAT_021e306f = 0;
          return 1;
        }
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x13,0x89,0xbb);
        DAT_021e306f = 0x32;
      }
    }
    else {
      FUN_02054dc0(0x4c);
      FUN_02052b94(0x13,0x89,0xb9);
      DAT_021e306f = 0x32;
    }
  }
  else if (DAT_021e306f < 0x1f) {
    if (DAT_021e306f != 0x1e) {
      DAT_021e306f = 0;
      return 1;
    }
    FUN_02054dc0(0x3a);
    FUN_02052b94(0x13,0x89,0xba);
    DAT_021e306f = 0x32;
  }
  else {
    if (DAT_021e306f != 0x32) {
      DAT_021e306f = 0;
      return 1;
    }
    iVar1 = FUN_0204e9d8();
    if (iVar1 != 0) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      if (DAT_021e306f == 0x32) {
        DAT_021e306f = 100;
      }
      else {
        DAT_021e306f = 0x6e;
      }
    }
  }
  return 0;
}
