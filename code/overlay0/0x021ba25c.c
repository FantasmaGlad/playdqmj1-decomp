#pragma pseudocode raw

bool FUN_021ba25c(int param_1,undefined1 param_2)

{
  if ((&DAT_02201d18)[param_1 * 0x278] != 0x00) {
    (&DAT_02201d1c)[param_1 * 0x278] = param_2;
  }
  return (&DAT_02201d18)[param_1 * 0x278] != 0x00;
}
