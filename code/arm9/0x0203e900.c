#pragma pseudocode raw

bool FUN_0203e900(void)

{
  bool bVar1;
  
  bVar1 = (_DAT_04000060 & 0x1000) == 0;
  if (!bVar1) {
    _DAT_04000060 = _DAT_04000060 | 0x1000;
  }
  DAT_0209a79c = !bVar1;
  return DAT_0209a79c;
}
