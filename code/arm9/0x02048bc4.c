#pragma pseudocode raw

undefined1 FUN_02048bc4(int param_1)

{
  if (param_1 < 0x100) {
    return (&DAT_0216b7c4)[param_1 * 5];
  }
  return 0;
}
