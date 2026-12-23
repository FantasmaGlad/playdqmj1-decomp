#pragma pseudocode raw

undefined1 FUN_02048904(uint param_1)

{
  if (param_1 < 0x100) {
    return *(undefined1 *)(param_1 * 0x28 + DAT_0216b7c0 + 0x17);
  }
  return 0;
}
