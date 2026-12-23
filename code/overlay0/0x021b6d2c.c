#pragma pseudocode raw

void FUN_021b6d2c(void)

{
  int iVar1;
  
  if (DAT_02201784 == 0x00) {
    DAT_02201785 = 0x00;
    if (DAT_0209a041 == 0x00) {
      DAT_02201784 = 0x64;
    }
    else {
      DAT_02201784 = 0x0a;
    }
  }
  if (DAT_02201784 == 0x0a) {
    DAT_02201785 = FUN_021b04c0();
    if (DAT_02201785 != 0x00) {
      FUN_021b048c();
    }
    DAT_02201780 = FUN_021bdb68(0,0x12,0x20,5,10,2);
    FUN_02067994(0xcd);
    FUN_021bdf0c(DAT_02201780,DAT_022101a4,1,0);
    DAT_02201784 = 0x14;
  }
  if ((DAT_02201784 == 0x14) &&
     (iVar1 = FUN_021bdf98(DAT_02201780), iVar1 != 0)) {
    FUN_021bdcb0(DAT_02201780);
    DAT_0209a041 = 0x00;
    DAT_02201784 = 0x64;
  }
  if (DAT_02201784 != 0x64) {
    return;
  }
  if (DAT_02201785 != 0x00) {
    FUN_021b0434();
  }
  iVar1 = FUN_02054470();
  if (iVar1 != 3) {
    if (DAT_02201ae4 == 0x01) {
      FUN_021bccac(1);
    }
    else if (DAT_02201ae4 == 0x02) {
      FUN_021bccac(1);
    }
    else {
      FUN_021bccac(0);
    }
  }
  DAT_0220177b = 8;
  DAT_02201784 = 0;
  return;
}
