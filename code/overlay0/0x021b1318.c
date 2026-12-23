#pragma pseudocode raw

int FUN_021b1318(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    do {
      iVar1 = FUN_021b12c8(iVar3);
      iVar3 = iVar3 + 1;
    } while (param_3 - 1U < (uint)(param_2 + iVar1));
    *(char *)(param_1 + iVar2) = (char)(param_2 + iVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_3);
  return iVar3;
}
