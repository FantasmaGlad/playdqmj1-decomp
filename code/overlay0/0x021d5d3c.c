#pragma pseudocode raw

undefined4 FUN_021d5d3c(void)

{
  int iVar1;
  
  do {
    if (DAT_02210b74 == 0x00) {
      iVar1 = FUN_021d5cc8();
    }
    else if (DAT_02210b74 == 0x01) {
      iVar1 = FUN_021d5cf0();
    }
    else if (DAT_02210b74 == 0x0d) {
      iVar1 = FUN_021d5d14();
    }
    else {
      iVar1 = 0;
    }
  } while (iVar1 != 0);
  return 0;
}
