#pragma pseudocode raw

undefined4
FUN_021d5694(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  if (DAT_02210751 == 0) {
    iVar1 = FUN_0205c110();
    if (iVar1 == 0) {
      DAT_02210751 = 0x32;
    }
    else {
      DAT_02210751 = 5;
    }
  }
  else if (DAT_02210751 == 5) {
    FUN_0204e804();
    FUN_02051b8c();
    DAT_02210751 = 8;
  }
  else if (DAT_02210751 < 10) {
    DAT_02210751 = DAT_02210751 + 1;
  }
  else if (DAT_02210751 == 10) {
    FUN_0205c15c(1,1,param_3,param_4,param_4);
    DAT_02210751 = 0xf;
  }
  else if (DAT_02210751 == 0xf) {
    FUN_02051b8c();
    iVar1 = FUN_0205ba70();
    if (iVar1 != 0) {
      DAT_02210751 = 0x14;
    }
  }
  else if (DAT_02210751 == 0x14) {
    FUN_0204e89c();
    iVar1 = FUN_0205bd88();
    if (iVar1 == 0) {
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0x9e,3,0);
      DAT_02210751 = 200;
    }
    else {
      FUN_02054dc0(0x3a);
      FUN_02052b24(0x13,0x9e,7,0);
      DAT_02210751 = 0x1e;
    }
  }
  else if (DAT_02210751 == 0x1e) {
    iVar1 = FUN_0204e9d8();
    if (iVar1 != 0) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_02210751 = 100;
    }
  }
  else if (DAT_02210751 == 0x32) {
    FUN_0204e804();
    FUN_02052b24(0x13,0x9e,10,0);
    DAT_02210751 = 0x37;
  }
  else if ((DAT_02210751 != 0x37) && (DAT_02210751 == 100)) {
    DAT_02210751 = 0;
    DAT_02210750 = 1;
  }
  return 0;
}
