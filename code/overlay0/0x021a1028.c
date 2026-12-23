#pragma pseudocode raw

void FUN_021a1028(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = DAT_0209a28c == 0;
  iVar1 = DAT_0209a28c;
  if (bVar3) {
    iVar1 = DAT_0209a290;
  }
  bVar4 = bVar3 && iVar1 == 0;
  if (bVar3 && iVar1 == 0) {
    bVar4 = DAT_0209a294 == 0;
  }
  if (bVar4) {
    DAT_0209a088 = 1;
    DAT_0209a08c = 1;
    DAT_0209a090 = 1;
    DAT_0209a094 = 1;
    DAT_0209a294 = 1;
    return;
  }
  uVar2 = FUN_021a0ee0();
  if (1 < uVar2) {
    return;
  }
  if ((((DAT_02099f2c >> 0x12) - DAT_0209a28c) * 0x3c - DAT_0209a290) +
      ((DAT_02099f2c & 0x3ffff) >> 0xc) < 0xb4) {
    return;
  }
  FUN_021a0f18(6);
  FUN_021a0f18(6);
  FUN_021a0f18(6);
  return;
}
