#pragma pseudocode raw

void FUN_021a24b0(void)

{
  int iVar1;
  
  if (DAT_021efd24 == 0) {
    iVar1 = FUN_0204e780(2);
    iVar1 = FUN_0204b868(*(ushort *)(iVar1 + 0xe) & 0xff);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  FUN_02054f10(&DAT_021efd2c + (uint)DAT_021f264c * 0x194);
  return;
}
