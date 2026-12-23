#pragma pseudocode raw

undefined4 FUN_021d45f8(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_022105a0);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_022105ac = 0;
    DAT_0221039c = 7;
  }
  else if (iVar1 == 1) {
    FUN_02054dc0(0x3a);
    DAT_0221039c = 6;
  }
  else {
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_0221039c = 6;
    }
  }
  return 0;
}
