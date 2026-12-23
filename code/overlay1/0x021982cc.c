#pragma pseudocode raw

void FUN_021982cc(void)

{
  byte bVar1;
  uint uVar2;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar2 = (uint)DAT_0221e409;
  if ((int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1f) < 0) {
    (&DAT_0221d628)[uVar2 * 0x1f8] = (&DAT_0221d628)[uVar2 * 0x1f8] | 0x10;
    bVar1 = FUN_021aaa8c(uVar2,3,3);
    (&DAT_0221d629)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d629)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar1 & 0xf;
    return;
  }
  return;
}
