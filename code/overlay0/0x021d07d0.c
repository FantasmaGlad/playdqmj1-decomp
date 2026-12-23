#pragma pseudocode raw

undefined4 FUN_021d07d0(void)

{
  int iVar1;
  
  if ((DAT_0220f278 == 0x00) && (iVar1 = FUN_0204cef4(), iVar1 != 0)) {
    DAT_0220f278 = 0x64;
  }
  if (DAT_0220f278 == 0x64) {
    DAT_0220f278 = 0x00;
    DAT_0220f25d = 0x2c;
  }
  return 0;
}
