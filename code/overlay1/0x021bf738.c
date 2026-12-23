#pragma pseudocode raw

undefined4 FUN_021bf738(void)

{
  if (DAT_0221e40a < 0xa4) {
    if ((DAT_0221e40a < 0xa3) &&
       (((0x29 < DAT_0221e40a || (DAT_0221e40a < 0x27)) ||
        ((DAT_0221e40a != 0x27 && DAT_0221e40a != 0x28) && DAT_0221e40a != 0x29)
        ))) {
LAB_021bf798:
      if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
        return 0;
      }
      return 1;
    }
  }
  else if (DAT_0221e40a != 0xb6) goto LAB_021bf798;
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    return 1;
  }
  return 0;
}
