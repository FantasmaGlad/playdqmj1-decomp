#pragma pseudocode raw

undefined4 FUN_021d4a3c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_0221039f == 0) {
    FUN_0204e804();
    FUN_02052b94(0x13,0x9b,0x15);
    DAT_0221039f = 1;
  }
  else if (DAT_0221039f < 0xf) {
    DAT_0221039f = DAT_0221039f + 1;
  }
  else if (DAT_0221039f == 0xf) {
    iVar1 = FUN_0205c17c(0,3);
    if (iVar1 == 0) {
      iVar1 = FUN_0205bd88();
      if (iVar1 == 2) {
        DAT_0221039f = 0x1e;
      }
      else {
        DAT_0221039f = 0x23;
      }
    }
    else {
      DAT_0221039f = 0x14;
    }
  }
  else if (DAT_0221039f == 0x14) {
    iVar1 = FUN_021d405c(1,0,0,0,in_r3);
    if (iVar1 != 0) {
      DAT_0221039f = 100;
    }
  }
  else if (DAT_0221039f == 0x1e) {
    iVar1 = FUN_021d405c(6,0,0,1,in_r3);
    if (iVar1 != 0) {
      DAT_0221039f = 0x1f;
    }
  }
  else if (DAT_0221039f == 0x1f) {
    iVar1 = FUN_021d405c(7,0,0xffffffff,1,in_r3);
    if (iVar1 != 0) {
      DAT_0221039f = 0x78;
    }
  }
  else if (DAT_0221039f == 0x23) {
    iVar1 = FUN_021d405c(5,0,0,0,in_r3);
    if (iVar1 != 0) {
      DAT_0221039f = 0x6e;
    }
  }
  else if (DAT_0221039f == 100) {
    DAT_0221039f = 0;
    DAT_0221039c = 10;
  }
  else if (DAT_0221039f == 0x6e) {
    FUN_0205bd3c(0);
    DAT_02210648 = 0;
    DAT_0221039d = 0;
    DAT_0221039f = 0;
    DAT_0221039c = 0xb;
  }
  return 0;
}
