#pragma pseudocode raw

undefined4 FUN_021d5124(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_022104a4);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_022104b0 = 0;
    FUN_02047e18(8);
    FUN_02048320();
    FUN_020643dc(1);
  }
  else if (iVar1 == 1) {
    FUN_02054dc0(0x39);
    DAT_022104b0 = 1;
    FUN_02047e18(0x15);
    FUN_02048320();
    FUN_020643dc(2);
  }
  else {
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_0221039c = 0x17;
    }
  }
  return 0;
}
