#pragma pseudocode raw

undefined4 FUN_021cfa7c(void)

{
  int iVar1;
  
  if ((DAT_0220f273 == 0x00) && (iVar1 = FUN_0204d21c(), iVar1 != 0)) {
    DAT_0220f273 = 0x0a;
  }
  if ((DAT_0220f273 == 0x0a) && (iVar1 = FUN_0204cef4(), iVar1 != 0)) {
    DAT_0220f273 = 0x64;
  }
  if (DAT_0220f273 == 0x64) {
    DAT_0220f273 = 0x00;
    DAT_0220f25d = 0x1e;
  }
  return 0;
}
