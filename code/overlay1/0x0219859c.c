#pragma pseudocode raw

void FUN_0219859c(void)

{
  uint uVar1;
  
  if ((-1 < *(int *)(DAT_0221ba50 + (uint)DAT_0221e40a * 8 + 4) << 0x1f) ||
     (-1 < *(int *)(DAT_0221ba50 + (uint)DAT_0221e40a * 8 + 4) << 0x1e)) {
    if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
      return;
    }
    FUN_0219663c();
    return;
  }
  uVar1 = 0;
  do {
    if (-1 < (int)((&DAT_0221d2bc)[uVar1 * 2] << 0x1e)) {
      FUN_0219663c(uVar1);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}
