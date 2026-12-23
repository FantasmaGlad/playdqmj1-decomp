#pragma pseudocode raw

void FUN_021cca58(void)

{
  if (*(int *)(&DAT_0221bce0 + (uint)DAT_0221e408 * 0x26c) == 0) {
    FUN_021cbaf8();
    if (1 < DAT_0221d0d3) {
      DAT_0221d0d3 = 2;
    }
    return;
  }
  if (DAT_0221d0dc == 0) {
    DAT_0221d0d3 = 0;
    DAT_0221d0dc = 1;
  }
  FUN_021ccacc();
  return;
}
