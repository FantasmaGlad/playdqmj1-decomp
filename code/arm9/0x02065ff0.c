#pragma pseudocode raw

undefined4 FUN_02065ff0(int param_1)

{
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x20;
  *(undefined1 *)(param_1 + 0xf3) = 0;
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return 1;
}
