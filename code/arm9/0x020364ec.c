#pragma pseudocode raw

undefined4 FUN_020364ec(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  FUN_02041824(*(int *)(param_1 + 0x20));
  FUN_020096bc(param_1,0,0x24);
  return 1;
}
