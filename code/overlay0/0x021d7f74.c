#pragma pseudocode raw

int FUN_021d7f74(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_021d7a28(iVar2);
    if ((iVar1 != 0) &&
       ((param_1 == 0 ||
        (iVar1 = FUN_020492f8(iVar2), param_1 == *(byte *)(iVar1 + 1))))) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc1);
  return iVar3;
}
