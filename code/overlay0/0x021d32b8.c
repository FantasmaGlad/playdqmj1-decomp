#pragma pseudocode raw

undefined4
FUN_021d32b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  if (DAT_022101ac == 0x00) {
    iVar1 = FUN_021d2d84(DAT_022102b5,(int)DAT_022102b4,param_3,param_4,param_4)
    ;
    if (iVar1 == 1) {
      DAT_022101ac = 0x0a;
    }
    else if (iVar1 == 0) {
      DAT_022101ac = 0x32;
    }
    else if (iVar1 == -1) {
      DAT_022101ac = 0x46;
    }
    if (DAT_022101ac == 0x0a) {
      FUN_02054dc0(0x4b);
    }
  }
  if ((DAT_022101ac == 0x0a) && (iVar1 = FUN_021d2158(1,0,0,1), iVar1 != 0)) {
    DAT_022101ad = FUN_021d3238(DAT_022102b5,(int)DAT_022102b4,1);
    DAT_022101ac = 0x14;
  }
  if ((DAT_022101ac == 0x14) &&
     (iVar1 = FUN_021d2158(DAT_022101ad,0,0,0), iVar1 != 0)) {
    DAT_022101ac = 0x64;
  }
  if ((DAT_022101ac == 0x32) && (iVar1 = FUN_021d2158(4,0,0,1), iVar1 != 0)) {
    if (DAT_022102b4 < 0x00) {
      DAT_022101ad = 6;
    }
    else {
      DAT_022101ad = 5;
    }
    DAT_022101ac = 0x3c;
  }
  if ((DAT_022101ac == 0x3c) &&
     (iVar1 = FUN_021d2158(DAT_022101ad,0,0,0), iVar1 != 0)) {
    DAT_022101ac = 0x64;
  }
  if ((DAT_022101ac == 0x46) && (iVar1 = FUN_021d2158(0x10,0x3a,0,0), iVar1 != 0)
     ) {
    DAT_022101ac = 0x64;
  }
  if (DAT_022101ac == 0x64) {
    FUN_021d28bc(DAT_022101a9);
    iVar1 = FUN_0204879c(DAT_022102b5);
    if (iVar1 == 1) {
      DAT_022102b6 = 0xc;
    }
    else {
      DAT_022102b6 = 0x11;
    }
    DAT_022101ac = 0x00;
  }
  return 0;
}
