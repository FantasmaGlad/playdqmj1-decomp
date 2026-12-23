#pragma pseudocode raw

undefined4 FUN_021c0cc4(char *param_1)

{
  if (*param_1 == 0x00) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_02041824();
    param_1[8] = 0x00;
    param_1[9] = 0x00;
    param_1[10] = 0x00;
    param_1[0xb] = 0x00;
  }
  *param_1 = 0x00;
  return 1;
}
