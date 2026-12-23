#pragma pseudocode raw

undefined4 FUN_021c86a4(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_0221e409;
  if ((uVar1 & 3) == 3) {
    if (((&DAT_0221e508)[(int)uVar1 >> 2] == 0) ||
       (2 < (byte)(&DAT_0221e508)[(int)uVar1 >> 2])) {
      if ((&DAT_0221be80)[uVar1 * 0x26c] == 0x00) {
        return 1;
      }
      if ((int)((uint)*(ushort *)
                       ((*(int **)(&DAT_0221bd54 + uVar1 * 0x26c))[2] + 4) *
                0x1000 + -1) <= **(int **)(&DAT_0221bd54 + uVar1 * 0x26c)) {
        return 1;
      }
    }
    else {
      if ((&DAT_0221be80)[uVar1 * 0x26c] == 0x05) {
        return 1;
      }
      if ((int)((uint)*(ushort *)
                       ((*(int **)(&DAT_0221bd54 + uVar1 * 0x26c))[2] + 4) *
                0x1000 + -1) <= **(int **)(&DAT_0221bd54 + uVar1 * 0x26c)) {
        return 1;
      }
    }
  }
  else {
    if ((&DAT_0221be80)[uVar1 * 0x26c] == 0x00) {
      return 1;
    }
    if ((int)((uint)*(ushort *)
                     ((*(int **)(&DAT_0221bd54 + uVar1 * 0x26c))[2] + 4) *
              0x1000 + -1) <= **(int **)(&DAT_0221bd54 + uVar1 * 0x26c)) {
      return 1;
    }
  }
  return 0;
}
