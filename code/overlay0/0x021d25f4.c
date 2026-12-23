#pragma pseudocode raw

undefined4 FUN_021d25f4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (DAT_022102b5 == -0x36) {
    uVar1 = 9;
  }
  else if (DAT_022102b5 == -0x37) {
    uVar1 = 10;
  }
  else if (DAT_022102b5 == -0x38) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0xb;
  }
  iVar2 = FUN_021d2158(uVar1,0x3a,0,0,in_r3);
  if (iVar2 != 0) {
    DAT_022102b6 = 1;
  }
  return 0;
}
