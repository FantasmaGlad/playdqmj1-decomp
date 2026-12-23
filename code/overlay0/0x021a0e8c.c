#pragma pseudocode raw

void FUN_021a0e8c(void)

{
  int iVar1;
  
  iVar1 = FUN_021a0ee0();
  if (1 < iVar1) {
    return;
  }
  if (DAT_021efcce < 2) {
    return;
  }
  DAT_0209a28c = DAT_02099f2c >> 0x12;
  DAT_0209a290 = (DAT_02099f2c & 0x3ffff) >> 0xc;
  DAT_0209a294 = (DAT_02099f2c & 0xfff) >> 6;
  return;
}
