#pragma pseudocode raw

void FUN_0219f978(void)

{
  uint uVar1;
  
  DAT_021efd07 = -1;
  uVar1 = 0;
  do {
    if ((&DAT_0209a084)[uVar1] != 0) {
      DAT_021efd07 = DAT_021efd07 + 0x01;
      *(char *)(DAT_021efd08 + DAT_021efd07) = (char)uVar1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x1d);
  FUN_0204b824(DAT_021efd08);
  return;
}
