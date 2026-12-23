#pragma pseudocode raw

void FUN_022138f8(int param_1)

{
  if (param_1 < 0) {
    param_1 = (int)DAT_02220bf6;
  }
  if (param_1 == 4) {
    FUN_0205404c(0,0x8a,0x59,0,0);
    return;
  }
  if (param_1 != 5) {
    FUN_0205404c(0,0x8a,DAT_02220bf6 + 0x55,0,0);
    return;
  }
  if (DAT_02220bdc == 0) {
    FUN_0205404c(0,0x8a,0x5a,0,0);
    return;
  }
  FUN_0205404c(0,0x8a,0x62,0,0);
  return;
}
