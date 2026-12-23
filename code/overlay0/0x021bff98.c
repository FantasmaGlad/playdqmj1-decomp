#pragma pseudocode raw

int FUN_021bff98(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_0220a77c)[iVar1 * 2] == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return -1;
}
