#pragma pseudocode raw

void FUN_020650a0(int param_1)

{
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffe00;
  return;
}
