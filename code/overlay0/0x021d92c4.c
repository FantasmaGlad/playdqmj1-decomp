#pragma pseudocode raw

undefined4 FUN_021d92c4(void)

{
  int iVar1;
  
  iVar1 = FUN_021d6524(&DAT_02211720);
  if (iVar1 == 0) {
    FUN_02054dc0(0x39);
    DAT_0221171c = 7;
  }
  else if ((iVar1 == 1) || (iVar1 = FUN_0204b88c(), iVar1 != 0)) {
    FUN_02054dc0(0x39);
    DAT_0221171c = 5;
  }
  return 0;
}
