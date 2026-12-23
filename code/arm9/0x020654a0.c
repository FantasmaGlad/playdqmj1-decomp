#pragma pseudocode raw

undefined4 FUN_020654a0(int param_1,int param_2)

{
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 8;
  *(undefined **)(param_1 + 0x24) = &DAT_02181fdc + param_2;
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return 1;
}
