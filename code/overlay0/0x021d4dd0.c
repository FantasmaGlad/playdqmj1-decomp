#pragma pseudocode raw

undefined4 FUN_021d4dd0(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_022104f8);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_02210504 = 0;
    DAT_0221039c = 0x12;
  }
  else if (iVar1 == 1) {
    FUN_02054dc0(0x3a);
    DAT_0221039c = 0x11;
  }
  else {
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_0221039c = 0x11;
    }
  }
  return 0;
}
