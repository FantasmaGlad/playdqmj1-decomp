#pragma pseudocode raw

int FUN_021ad9ac(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_021ff228;
  iVar1 = 0;
  do {
    if (*(char *)(puVar2 + 7) == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xd;
  } while (iVar1 < 0x40);
  return -1;
}
