#pragma pseudocode raw

undefined4 FUN_021b9a38(int param_1)

{
  *(short *)(param_1 + 600) = *(short *)(param_1 + 600) + -1;
  if (*(short *)(param_1 + 600) < 1) {
    FUN_021b9524(param_1,2,0);
    *(undefined2 *)(param_1 + 600) = 0xe10;
  }
  return 0;
}
