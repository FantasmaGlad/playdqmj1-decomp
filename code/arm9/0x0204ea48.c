#pragma pseudocode raw

bool FUN_0204ea48(void)

{
  int iVar1;
  
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf != 0) {
    return false;
  }
  iVar1 = FUN_020558a0(0);
  if (iVar1 == 0) {
    return false;
  }
  if (DAT_0216e4f4 == 0x02) {
    iVar1 = FUN_0204b7f4(2);
    return (*(ushort *)(iVar1 + 2) & 2) != 0;
  }
  return false;
}
