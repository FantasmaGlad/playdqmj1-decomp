#pragma pseudocode raw

void FUN_021a8980(int param_1)

{
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,0,0);
    FUN_02036c24(param_1,*(undefined4 *)(param_1 + 600),
                 *(undefined4 *)(param_1 + 0x25c),
                 *(undefined4 *)(param_1 + 0x260));
    FUN_02037600(param_1,0);
    *(undefined1 *)(param_1 + 0x235) = 10;
    return;
  }
  return;
}
