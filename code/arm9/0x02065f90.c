#pragma pseudocode raw

undefined4 FUN_02065f90(int param_1)

{
  if (*(int *)(param_1 + 0xec) << 0x17 < 0) {
    return 0;
  }
  FUN_02046ff0(&DAT_0218214c,
               *(undefined4 *)(&DAT_02168b40 + (uint)DAT_02181f90 * 4));
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x100;
  *(undefined1 *)(param_1 + 0xf5) = 0;
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return 1;
}
