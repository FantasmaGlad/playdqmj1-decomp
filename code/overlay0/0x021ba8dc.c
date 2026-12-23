#pragma pseudocode raw

undefined4 FUN_021ba8dc(int param_1,int param_2)

{
  if (*(char *)(param_1 + 4) == 0x00) {
    return 0;
  }
  if (param_2 < 0) {
    param_2 = ((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 4) *
               0x1000 + -1) - param_2;
  }
  **(int **)(param_1 + 0x70) = param_2;
  return 1;
}
