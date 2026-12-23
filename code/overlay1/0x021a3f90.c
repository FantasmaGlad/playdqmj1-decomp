#pragma pseudocode raw

void FUN_021a3f90(void)

{
  undefined4 in_r3;
  uint uVar1;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 auStack_18 [4];
  int local_14;
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  FUN_021a7e54(auStack_18,DAT_0221e40a);
  if ((-1 < local_14 << 0x1f) ||
     (FUN_021a7e54(auStack_20,DAT_0221e40a), -1 < local_1c << 0x1e)) {
    uVar1 = (uint)DAT_0221e408;
    if ((int)((&DAT_0221d2bc)[uVar1 * 2] << 0x1e) < 0) {
      FUN_021a4044(uVar1,uVar1);
      return;
    }
    return;
  }
  uVar1 = 0;
  do {
    if ((int)((&DAT_0221d2bc)[uVar1 * 2] << 0x1e) < 0) {
      FUN_021a4044(uVar1,uVar1);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}
