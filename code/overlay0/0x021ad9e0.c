#pragma pseudocode raw

void FUN_021ad9e0(undefined4 *param_1,int param_2,undefined1 param_3)

{
  param_1[6] = *(undefined4 *)(param_2 + 0x38);
  param_1[3] = *(undefined4 *)(param_2 + 0x2c);
  param_1[4] = *(undefined4 *)(param_2 + 0x30);
  param_1[5] = *(undefined4 *)(param_2 + 0x34);
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  param_1[1] = *(undefined4 *)(param_2 + 0x24);
  param_1[2] = *(undefined4 *)(param_2 + 0x28);
  *(undefined1 *)((int)param_1 + 0x1d) = param_3;
  return;
}
