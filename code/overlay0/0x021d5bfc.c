#pragma pseudocode raw

undefined4 FUN_021d5bfc(void)

{
  int iVar1;
  
  do {
    if (DAT_02210b3b == 0x00) {
      iVar1 = FUN_021d5b80();
    }
    else if (DAT_02210b3b == 0x09) {
      iVar1 = FUN_021d5bcc();
    }
    else if (DAT_02210b3b == 0x0b) {
      iVar1 = FUN_021d5ba8();
    }
    else {
      iVar1 = 0;
    }
  } while (iVar1 != 0);
  return 0;
}
