#pragma pseudocode raw

undefined4
FUN_020651d0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  if (-1 < *(int *)(param_1 + 0xec) << 0x1d) {
    FUN_0206731c(0,DAT_02078320,param_2,param_3,param_4,param_4);
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 4;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
  }
  return 1;
}
