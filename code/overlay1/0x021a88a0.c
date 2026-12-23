#pragma pseudocode raw

undefined4 FUN_021a88a0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_020489b4(DAT_0221e40a);
  if (((((uVar1 & 0xffffff) >> 0x17 == 0) ||
       (((byte)(&DAT_0221d623)[param_1 * 0x1f8] & 0x3f) >> 5 == 0)) ||
      (-1 < (int)((&DAT_0221d2bc)[param_1 * 2] << 0x1f))) ||
     (DAT_0221e460 << 0x19 < 0)) {
    return 0;
  }
  return 1;
}
