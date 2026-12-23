#pragma pseudocode raw

int FUN_021bd1dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  puVar4 = &DAT_02208d14;
  iVar2 = 0;
  do {
    if ((puVar4[0x100] != 0x00) &&
       (iVar1 = FUN_021bcfc0(puVar4[0x101]), iVar1 != 0)) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x108;
  } while (iVar2 < 0x10);
  return iVar3;
}
