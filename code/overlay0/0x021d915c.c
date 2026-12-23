#pragma pseudocode raw

undefined4 FUN_021d915c(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_02211774);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_0221171c = 6;
  }
  else if ((iVar1 == 1) || (iVar1 = FUN_0204b88c(), iVar1 != 0)) {
    FUN_02054dc0(0x39);
    DAT_0221171c = 2;
  }
  return 0;
}
