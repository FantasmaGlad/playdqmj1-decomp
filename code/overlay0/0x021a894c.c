#pragma pseudocode raw

void FUN_021a894c(int param_1)

{
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,0,0);
    *(undefined4 *)(param_1 + 0x110) = 0x1000;
    *(undefined1 *)(param_1 + 0x235) = 10;
    return;
  }
  return;
}
