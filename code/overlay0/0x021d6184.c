#pragma pseudocode raw

undefined4 FUN_021d6184(uint param_1,undefined4 param_2)

{
  if (param_1 < 0x200) {
    (&DAT_02210c80)[param_1] = param_2;
    return 1;
  }
  return 0;
}
