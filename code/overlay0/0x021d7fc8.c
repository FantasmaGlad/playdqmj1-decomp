#pragma pseudocode raw

int FUN_021d7fc8(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_021d6158();
  iVar2 = 1;
  iVar3 = 0;
  do {
    if ((param_1 == 0) ||
       (iVar1 = FUN_020492f8(iVar2), param_1 == *(byte *)(iVar1 + 1))) {
      FUN_021d6184(iVar3,iVar2);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc1);
  if (param_2 == 0) {
    FUN_021d7c9c(0,iVar3);
  }
  else if (param_2 == 1) {
    FUN_021d7d38(iVar3);
  }
  else if (param_2 == 2) {
    FUN_021d7dcc(iVar3);
  }
  return iVar3;
}
