#pragma pseudocode raw

int FUN_021c46dc(void)

{
  if (DAT_0221bc98 == -1) {
    return 0;
  }
  return *(int *)(*(int *)(&DAT_0221bb98 + DAT_0221bc98 * 0x24) + 4) + -1;
}
