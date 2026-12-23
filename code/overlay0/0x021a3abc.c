#pragma pseudocode raw

void FUN_021a3abc(void)

{
  uint uVar1;
  
  uVar1 = 0;
  DAT_021f264f = 0x00;
  do {
    if ((&DAT_0209a0f8)[uVar1] != 0) {
      *(char *)(DAT_021f2650 + DAT_021f264f) = (char)uVar1;
      DAT_021f264f = DAT_021f264f + 0x01;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x1a);
  DAT_021f264d = DAT_021f264f;
  FUN_0204b824(DAT_021f2650);
  return;
}
