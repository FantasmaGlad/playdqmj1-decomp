#pragma pseudocode raw

undefined4 FUN_021a892c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_020489b4(DAT_0221e40a);
  if ((((uVar1 & 3) >> 1 == 0) ||
      (((byte)(&DAT_0221d621)[param_1 * 0x1f8] & 0x1f) >> 4 == 0)) ||
     (uVar1 = FUN_020489b4(DAT_0221e40a), (uVar1 & 0x1fff) >> 0xc == 0)) {
    return 0;
  }
  return 1;
}
