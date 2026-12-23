#pragma pseudocode raw

undefined4 FUN_021c07a0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0220a804 != 0) {
    if (DAT_0220a7fc == 0) {
      DAT_0220a7fc = FUN_020416bc(1,0x18000,4);
    }
    if (DAT_0220a800 == 0) {
      DAT_0220a800 = FUN_020416bc(1,0x18000,4);
    }
    if (DAT_0220a7fc != 0) {
      if (DAT_0220a800 == 0) {
        FUN_020417a0(1);
      }
      else {
        FUN_02003738();
        DAT_0220a808 = FUN_020039dc();
        FUN_02003420(4);
        uVar1 = 1;
        _DAT_04000064 = 0x81320010;
      }
    }
  }
  return uVar1;
}
