#pragma pseudocode raw

undefined4 FUN_021b1128(int param_1)

{
  if ((&DAT_0220173c)[param_1] == 0) {
    return 0;
  }
  FUN_021b0fb0((&DAT_0220173c)[param_1] + 4);
  FUN_021b1034((&DAT_0220173c)[param_1] + 0x44);
  FUN_021b10c0((&DAT_0220173c)[param_1] + 0x74);
  _DAT_04000060 = _DAT_04000060 & 0xcfff | 8;
  return 1;
}
