#pragma pseudocode raw

bool FUN_02051e00(void)

{
  int iVar1;
  
  if (DAT_0216e501 == -1) {
    return false;
  }
  if (DAT_0216e348 != 0x00) {
    return false;
  }
  iVar1 = FUN_020558a0(0);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_02048660(iVar1);
  return iVar1 != 0;
}
