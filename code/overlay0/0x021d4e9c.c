#pragma pseudocode raw

undefined4 FUN_021d4e9c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_022103a1 == 0x00) {
    iVar1 = FUN_021d405c(4,0,0,0,in_r3);
    if (iVar1 != 0) {
      DAT_022103a1 = 0x14;
    }
  }
  else if (DAT_022103a1 == 0x14) {
    DAT_022103a1 = 0x00;
    DAT_0221039c = 0x13;
  }
  return 0;
}
