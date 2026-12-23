#pragma pseudocode raw

undefined4 FUN_021d82c4(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_0221163c);
  if (iVar1 < 0) {
    iVar1 = FUN_021d6a70();
    if (iVar1 != 0) {
      DAT_02211693 = 0x18;
    }
  }
  else {
    FUN_02054dc0(0x39);
    DAT_02211693 = 3;
    DAT_02211648 = iVar1;
  }
  return 0;
}
