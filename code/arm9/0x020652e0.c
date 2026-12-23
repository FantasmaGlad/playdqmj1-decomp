#pragma pseudocode raw

undefined4
FUN_020652e0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  if (-1 < *(int *)(param_1 + 0xec) << 0x1c) {
    FUN_0206746c(0,DAT_02078322,param_2,param_3,param_4,param_4);
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 8;
    *(undefined1 *)(param_1 + 0xf1) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
  }
  return 1;
}
