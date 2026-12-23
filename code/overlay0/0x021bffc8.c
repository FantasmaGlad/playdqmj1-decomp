#pragma pseudocode raw

int FUN_021bffc8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = FUN_021bff34();
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar3 * 8);
      if (iVar2 < 1) {
        return iVar4;
      }
      iVar2 = FUN_02037d4c(iVar2,1);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        iVar4 = iVar4 + 1;
      }
    } while (iVar3 < 4);
  }
  return iVar4;
}
