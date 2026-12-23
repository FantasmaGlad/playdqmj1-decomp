#pragma pseudocode raw

int FUN_02047068(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_02047040();
  iVar4 = 0;
  iVar5 = 0;
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      uVar2 = (uint)*(byte *)(param_1 + ((iVar1 + -1) - iVar5));
      if (9 < uVar2) {
        return -1;
      }
      iVar4 = uVar2 * iVar3 + iVar4;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 * 10;
    } while (iVar5 < iVar1);
  }
  return iVar4;
}
