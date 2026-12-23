#pragma pseudocode raw

undefined4 FUN_02042a10(undefined *param_1)

{
  if (DAT_02166620 != 0x01) {
    return 0;
  }
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_02166624;
  }
  FUN_02030e64(param_1);
  FUN_02030b30(param_1 + 0x28);
  return 1;
}
