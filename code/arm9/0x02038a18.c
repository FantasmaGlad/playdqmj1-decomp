#pragma pseudocode raw

undefined4
FUN_02038a18(undefined1 *param_1,undefined1 param_2,undefined1 param_3,
            int param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_4 < 1) {
    param_4 = 1;
  }
  *(short *)(param_1 + 4) = (short)param_4;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[2] = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}
