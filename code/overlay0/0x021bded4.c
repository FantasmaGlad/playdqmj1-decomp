#pragma pseudocode raw

undefined4 FUN_021bded4(int param_1)

{
  if ((&DAT_02209eb6)[param_1 * 0x20c] == 0x00) {
    return 0;
  }
  FUN_021bde68(param_1 * 0x20c + 0x2209ec2);
  return 1;
}
