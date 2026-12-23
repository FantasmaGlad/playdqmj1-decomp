#pragma pseudocode raw

void FUN_0219a87c(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x15;
  do {
    (&DAT_021ef194)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x1c);
  (&DAT_021ef194)[param_1] = 1;
  return;
}
