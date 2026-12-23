#pragma pseudocode raw

void FUN_021c0b14(void)

{
  if (DAT_0220a7fc != 0) {
    FUN_020417a0(1);
    DAT_0220a7fc = 0;
  }
  if (DAT_0220a800 != 0) {
    FUN_020417a0(1);
    DAT_0220a800 = 0;
  }
  if (DAT_0220a804 == 0) {
    return;
  }
  FUN_021c0768();
  DAT_0220a804 = 0;
  return;
}
