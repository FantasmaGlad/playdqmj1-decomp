#pragma pseudocode raw

bool FUN_021ba234(int param_1,undefined1 param_2)

{
  if ((&DAT_02201d18)[param_1 * 0x278] != 0x00) {
    (&DAT_02201d1b)[param_1 * 0x278] = param_2;
  }
  return (&DAT_02201d18)[param_1 * 0x278] != 0x00;
}
