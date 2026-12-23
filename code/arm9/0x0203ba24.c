#pragma pseudocode raw

undefined4 FUN_0203ba24(uint param_1)

{
  undefined1 *puVar1;
  
  if (0xf < param_1) {
    return 0;
  }
  if ((int)param_1 < 0xf) {
    puVar1 = &DAT_02099e04 + param_1;
    do {
      param_1 = param_1 + 1;
      puVar1[0x14] = puVar1[0x15];
      puVar1 = puVar1 + 1;
    } while ((int)param_1 < 0xf);
  }
  (&DAT_02099e18)[param_1] = 0;
  return 1;
}
