#pragma pseudocode raw

undefined4 FUN_021d55f8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_021d6524(&DAT_02210754);
  iVar2 = FUN_0204ba04();
  if (iVar2 == 0) {
    FUN_021d58e0(0x19,7,0x10);
  }
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_02210750 = 2;
  }
  else if (iVar1 == 1) {
    FUN_02054dc0(0x3a);
    DAT_02210750 = 3;
  }
  else {
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_02210750 = 3;
    }
  }
  return 0;
}
