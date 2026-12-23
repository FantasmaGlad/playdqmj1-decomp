#pragma pseudocode raw

undefined4 * FUN_021af944(int param_1)

{
  if (param_1 < 0) {
    param_1 = (int)DAT_021e0b34;
  }
  if (param_1 < 0) {
    return (undefined4 *)0x0;
  }
  return &DAT_021ff228 + param_1 * 0xd;
}
