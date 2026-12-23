#pragma pseudocode raw

undefined4 FUN_020651b4(int param_1)

{
  if (-1 < (int)(*(uint *)(param_1 + 0xec) << 0x1e)) {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 2;
  }
  return 1;
}
