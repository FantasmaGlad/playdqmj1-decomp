#pragma pseudocode raw

void FUN_0205c444(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == 1) {
    return;
  }
  do {
    uVar2 = FUN_0203e650();
    iVar3 = (uVar2 & 3) + (param_3 + -1) * 4;
    if (iVar3 < 0x57c) {
      pcVar4 = *(char **)(&DAT_021834f4 + iVar3 * 4);
      iVar3 = 0;
      cVar1 = *pcVar4;
      while (cVar1 != -1) {
        *(char *)(param_2 + iVar3) = pcVar4[iVar3];
        iVar3 = iVar3 + 1;
        cVar1 = pcVar4[iVar3];
      }
    }
    iVar3 = FUN_0205c4c0(param_2);
  } while (iVar3 == 0);
  return;
}
