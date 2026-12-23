#pragma pseudocode raw

undefined4 FUN_021d805c(int param_1)

{
  if (DAT_021e11e8 == param_1) {
    return 0;
  }
  if (param_1 < 1) {
    FUN_020553ac();
  }
  else {
    FUN_020557b0();
  }
  DAT_021e11e8 = (short)param_1;
  return 1;
}
