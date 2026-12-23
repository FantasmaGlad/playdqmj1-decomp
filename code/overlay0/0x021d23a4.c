#pragma pseudocode raw

undefined4 FUN_021d23a4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_021d2158(0xd,0,0,0,in_r3);
  if (iVar1 != 0) {
    if (DAT_022102b5 == -0x36) {
      DAT_022102b6 = 3;
    }
    else if (DAT_022102b5 == -0x37) {
      DAT_022102b6 = 5;
    }
    else if (DAT_022102b5 == -0x38) {
      DAT_022102b6 = 7;
    }
    else {
      DAT_022102b6 = 8;
    }
  }
  return 0;
}
