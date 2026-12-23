#pragma pseudocode raw

undefined4 FUN_021d51fc(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_02210450);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_0221039c = 0x1a;
  }
  else if (iVar1 == 1) {
    FUN_02054dc0(0x3a);
    DAT_0221039c = 0x1b;
  }
  else {
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_0221039c = 0x1b;
    }
  }
  return 0;
}
