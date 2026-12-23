#pragma pseudocode raw

undefined4 FUN_0218e84c(void)

{
  int iVar1;
  
  iVar1 = FUN_0204b7f4();
  if (((*(ushort *)(iVar1 + 2) & 0x400) != 0) && (DAT_0208d4e5 == 0x00)) {
    FUN_02051aa0();
    return 1;
  }
  iVar1 = FUN_0204b800();
  if ((iVar1 == 1) &&
     ((iVar1 = FUN_0204b814(), 0x20 < *(ushort *)(iVar1 + 2) &&
      (DAT_0208d4e5 == 0x00)))) {
    FUN_02051aa0();
    return 1;
  }
  return 0;
}
