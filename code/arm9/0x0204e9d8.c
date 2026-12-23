#pragma pseudocode raw

bool FUN_0204e9d8(void)

{
  int iVar1;
  
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf != 0) {
    return false;
  }
  iVar1 = FUN_020558a0(0);
  if (iVar1 == 0) {
    return false;
  }
  if (DAT_0216e4f4 != 0x02) {
    return false;
  }
  iVar1 = FUN_0204b7f4(2);
  if (*(short *)(iVar1 + 2) == 0) {
    iVar1 = FUN_0204b800(0);
    return iVar1 == 1;
  }
  return true;
}
