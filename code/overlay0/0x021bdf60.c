#pragma pseudocode raw

undefined4 FUN_021bdf60(int param_1)

{
  if ((&DAT_02209eb6)[param_1 * 0x20c] == 0x00) {
    return 0;
  }
  FUN_021bdd78(&DAT_02209eb6 + param_1 * 0x20c);
  return 1;
}
