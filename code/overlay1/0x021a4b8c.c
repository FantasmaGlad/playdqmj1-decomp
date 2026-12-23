#pragma pseudocode raw

void FUN_021a4b8c(void)

{
  byte bVar1;
  
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e)) {
    return;
  }
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f)) {
    return;
  }
  if (DAT_0221e40a == 0x3c) {
    (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0xcf | 0x10;
  }
  else if (DAT_0221e40a == -0x5a) {
    (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0xcf | 0x20;
  }
  else if (DAT_0221e40a == -0x59) {
    (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0xcf | 0x30;
  }
  bVar1 = FUN_021aaa8c(DAT_0221e409,1,1);
  (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] =
       (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar1 & 0xf;
  return;
}
