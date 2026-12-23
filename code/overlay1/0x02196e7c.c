#pragma pseudocode raw

void FUN_02196e7c(void)

{
  byte bVar1;
  uint uVar2;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar2 = (uint)DAT_0221e409;
  if (-1 < (int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1f)) {
    return;
  }
  if (DAT_0221e40a == 0x3c) {
    (&DAT_0221d618)[uVar2 * 0x1f8] =
         (&DAT_0221d618)[uVar2 * 0x1f8] & 0xcf | 0x10;
  }
  else if (DAT_0221e40a == -0x5a) {
    (&DAT_0221d618)[uVar2 * 0x1f8] =
         (&DAT_0221d618)[uVar2 * 0x1f8] & 0xcf | 0x20;
  }
  else if (DAT_0221e40a == -0x59) {
    (&DAT_0221d618)[uVar2 * 0x1f8] =
         (&DAT_0221d618)[uVar2 * 0x1f8] & 0xcf | 0x30;
  }
  bVar1 = FUN_021aaa8c(DAT_0221e409,1,1);
  (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] =
       (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar1 & 0xf;
  return;
}
