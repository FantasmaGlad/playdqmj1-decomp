#pragma pseudocode raw

undefined4 FUN_02065f2c(int param_1)

{
  if (-1 < *(int *)(param_1 + 0xec) << 0x17) {
    FUN_02046ff0(&DAT_0218214c,
                 *(undefined4 *)(&DAT_0217d7a8 + (DAT_02181f8c + 1) * 4));
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x100;
    *(undefined1 *)(param_1 + 0xf5) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
  }
  return 1;
}
