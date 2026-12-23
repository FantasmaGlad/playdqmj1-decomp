#pragma pseudocode raw

undefined4 FUN_02049020(ushort *param_1)

{
  if (((int)(uint)*param_1 < (int)DAT_0216bcdc) ||
     ((int)DAT_0216bce0 <= (int)(uint)*param_1)) {
    return 1;
  }
  if (((int)(uint)param_1[1] < (int)DAT_0216bcde) ||
     ((int)DAT_0216bce2 <= (int)(uint)param_1[1])) {
    return 1;
  }
  return 0;
}
