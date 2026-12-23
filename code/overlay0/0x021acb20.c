#pragma pseudocode raw

int FUN_021acb20(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_021fcfdc)[iVar2] == 0) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar2 < 0x20);
  return iVar1;
}
