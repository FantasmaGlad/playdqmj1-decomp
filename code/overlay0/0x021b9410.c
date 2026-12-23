#pragma pseudocode raw

int FUN_021b9410(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_02201ae8;
  iVar1 = 0;
  do {
    if (puVar2[0x230] == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x278;
  } while (iVar1 < 0x20);
  return -1;
}
