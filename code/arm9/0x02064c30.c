#pragma pseudocode raw

int FUN_02064c30(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_021818b8;
  iVar1 = 0;
  do {
    if (puVar2[0x100] == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x188;
  } while (iVar1 < 4);
  return -1;
}
