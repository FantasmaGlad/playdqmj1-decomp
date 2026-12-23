#pragma pseudocode raw

void FUN_021c6fb0(int param_1)

{
  param_1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[param_1] == 0x00) {
    *(undefined4 *)(&DAT_0221bed0 + param_1) = 0;
    return;
  }
  *(undefined4 *)(&DAT_0221bd70 + param_1) = 0x333;
  *(undefined4 *)(&DAT_0221bd74 + param_1) = 0x333;
  *(undefined4 *)(&DAT_0221bd78 + param_1) = 0x333;
  return;
}
