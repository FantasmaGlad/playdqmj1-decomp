#pragma pseudocode raw

undefined4 FUN_021d2aa4(void)

{
  int iVar1;
  
  if (DAT_022101aa == 0x00) {
    iVar1 = FUN_0204879c(DAT_022102b5);
    if (iVar1 == 1) {
      DAT_022102b4 = 0xff;
      DAT_022102b6 = 0x12;
    }
    else {
      DAT_022101aa = 0x0a;
    }
  }
  if ((DAT_022101aa == 0x0a) && (iVar1 = FUN_0204d070(), iVar1 != 0)) {
    DAT_022101aa = 0x00;
    DAT_022102b6 = 0xf;
  }
  return 1;
}
