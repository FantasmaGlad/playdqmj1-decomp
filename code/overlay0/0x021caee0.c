#pragma pseudocode raw

int FUN_021caee0(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0220a858;
  iVar1 = 0;
  do {
    if (puVar2[0x230] == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x24c;
  } while (iVar1 < 0x20);
  return -1;
}
