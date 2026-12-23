#pragma pseudocode raw

void FUN_0219c02c(void)

{
  uint uVar1;
  
  DAT_021ef32c = -1;
  uVar1 = 0;
  do {
    if ((&DAT_021ef326)[uVar1] != 0) {
      DAT_021ef32c = DAT_021ef32c + 0x01;
      *(char *)(DAT_021ef330 + DAT_021ef32c) = (char)(&DAT_021ef326)[uVar1];
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  FUN_0204b824(DAT_021ef330);
  return;
}
