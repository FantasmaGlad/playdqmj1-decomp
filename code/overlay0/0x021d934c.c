#pragma pseudocode raw

undefined4
FUN_021d934c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0221171d == 0) {
    iVar1 = FUN_0205c110();
    if (iVar1 == 0) {
      DAT_0221171d = 0x32;
    }
    else {
      DAT_0221171d = 5;
    }
  }
  else if (DAT_0221171d == 5) {
    FUN_021bcd04(0);
    FUN_0204e804();
    FUN_02052b24(0x13,0xad,3,0);
    DAT_0221171d = 8;
  }
  else if (DAT_0221171d < 10) {
    DAT_0221171d = DAT_0221171d + 1;
  }
  else if (DAT_0221171d == 10) {
    FUN_0205c15c(0,1,param_3,param_4,param_4);
    DAT_0221171d = 0xf;
  }
  else if (DAT_0221171d == 0xf) {
    FUN_02051b8c();
    iVar1 = FUN_0205ba70();
    if (iVar1 != 0) {
      DAT_0221171d = 0x14;
    }
  }
  else if (DAT_0221171d == 0x14) {
    FUN_0204e89c();
    iVar1 = FUN_0205bd88();
    if (iVar1 == 0) {
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0xad,4,0);
      DAT_0221171d = 0x1e;
    }
    else {
      FUN_02054dc0(0x3a);
      FUN_02052b24(0x13,0xb5,5,0);
      DAT_0221171d = 0x23;
    }
  }
  else if (DAT_0221171d == 0x1e) {
    iVar1 = FUN_0204e9d8();
    if (iVar1 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_0221171d = 0x28;
    }
  }
  else if (DAT_0221171d != 0x23) {
    if (DAT_0221171d == 0x28) {
      iVar1 = FUN_0204eaa8();
      if (iVar1 != 0) {
        DAT_0221171d = 100;
      }
    }
    else if (DAT_0221171d == 0x2d) {
      iVar1 = FUN_0204eaa8();
      if (iVar1 != 0) {
        DAT_0221171d = 0x6e;
      }
    }
    else if (DAT_0221171d == 0x32) {
      FUN_0204e804();
      FUN_02052b24(0x13,0xad,0xc,0);
      DAT_0221171d = 0x37;
    }
    else if (DAT_0221171d != 0x37) {
      if (DAT_0221171d == 100) {
        DAT_0221171d = 0;
        DAT_0221171c = 7;
      }
      else if (DAT_0221171d == 0x6e) {
        DAT_0221171d = 0;
        DAT_0221171c = 1;
      }
    }
  }
  return 0;
}
