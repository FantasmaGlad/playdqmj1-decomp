#pragma pseudocode raw

void FUN_020369e8(int *param_1)

{
  if (*(int *)(param_1[1] + 0x2c) == 0) {
    return;
  }
  if ((uint)*(byte *)(*param_1 + 1) ==
      *(uint *)(*(int *)(param_1[1] + 0x2c) + 0xf4)) {
    *(uint *)param_1[0x2d] = *(uint *)param_1[0x2d] | 4;
    param_1[9] = 0;
    *(undefined1 *)((int)param_1 + 0x92) = 0;
    return;
  }
  return;
}
