#pragma pseudocode raw

undefined4 FUN_021d0094(int param_1)

{
  int iVar1;
  
  if ((DAT_0220f276 == 0x00) && (iVar1 = FUN_0204d21c(), iVar1 != 0)) {
    DAT_0220f276 = 0x0a;
  }
  if (DAT_0220f276 == 0x0a) {
    if (param_1 == 0) {
      iVar1 = FUN_0204cef4();
      if (iVar1 != 0) {
        DAT_0220f276 = 0x64;
      }
    }
    else if (param_1 == 1) {
      DAT_0220f276 = 0x64;
    }
  }
  if (DAT_0220f276 == 0x64) {
    DAT_0220f276 = 0x00;
    DAT_0220f2dc = 0;
    DAT_0220f25d = 0x28;
  }
  return 0;
}
