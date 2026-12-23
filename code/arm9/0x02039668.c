#pragma pseudocode raw

int FUN_02039668(void)

{
  int iVar1;
  
  iVar1 = FUN_020394c4();
  iVar1 = *(int *)(iVar1 + 0xc);
  if (DAT_02099e44 == 0x00) {
    return iVar1;
  }
  iVar1 = iVar1 - iVar1 / 5;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}
