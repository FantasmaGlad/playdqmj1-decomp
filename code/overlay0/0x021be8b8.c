#pragma pseudocode raw

int FUN_021be8b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0220a710 != 0) {
    iVar3 = *(int *)(DAT_0220a710 + 4);
    iVar2 = 0;
    iVar4 = DAT_0220a710 + 8;
    if (0 < iVar3) {
      do {
        iVar1 = FUN_0201e850(param_1,iVar4);
        if (iVar1 == 0) {
          return iVar4;
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x48;
      } while (iVar2 < iVar3);
    }
  }
  return 0;
}
