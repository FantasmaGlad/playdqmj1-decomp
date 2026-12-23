#pragma pseudocode raw

undefined4 FUN_021ba148(int param_1)

{
  if ((&DAT_02201d18)[param_1 * 0x278] == 0x00) {
    return 0;
  }
  FUN_02036c24(&DAT_02201ae8 + param_1 * 0x278);
  return 1;
}
