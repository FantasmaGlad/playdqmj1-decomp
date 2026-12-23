#pragma pseudocode raw

undefined4 FUN_021ccf24(int param_1)

{
  undefined1 *puVar1;
  
  if ((&DAT_02099e18)[param_1] == 0x00) {
    return 0;
  }
  if (param_1 < 0xf) {
    puVar1 = &DAT_02099e04 + param_1;
    do {
      param_1 = param_1 + 1;
      puVar1[0x14] = puVar1[0x15];
      puVar1 = puVar1 + 1;
    } while (param_1 < 0xf);
  }
  DAT_02099e27 = 0;
  return 1;
}
