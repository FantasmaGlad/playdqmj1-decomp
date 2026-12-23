#pragma pseudocode raw

undefined4 FUN_0219ae9c(void)

{
  int iVar1;
  
  if (DAT_021ef2e2 == 0x01) {
    DAT_021ef2e0 = FUN_0204d5bc();
    if (DAT_021ef2e0 == 0x02) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021ef2e2 = 0x04;
    }
    iVar1 = FUN_0204b88c();
    if (iVar1 == 1) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021ef2e2 = 0x04;
    }
  }
  return 0;
}
