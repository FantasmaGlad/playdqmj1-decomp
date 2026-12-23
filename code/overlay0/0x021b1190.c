#pragma pseudocode raw

int FUN_021b1190(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    if ((&DAT_0220173c)[iVar2] != 0) {
      (&DAT_0220173c)[iVar2] = 0;
      iVar1 = iVar1 + 1;
    }
    iVar2 = iVar3;
  } while (iVar3 < 3);
  return iVar1;
}
