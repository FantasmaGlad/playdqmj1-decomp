#pragma pseudocode raw

undefined1 FUN_020486d4(uint param_1)

{
  if (param_1 < 0x100) {
    return *(undefined1 *)(DAT_0216b7c0 + param_1 * 0x28);
  }
  return 0;
}
