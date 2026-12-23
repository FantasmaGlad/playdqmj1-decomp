#pragma pseudocode raw

int FUN_0205aa4c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = FUN_02047df0(uVar2 & 0xff);
    iVar1 = (uint)*(byte *)(param_1 + iVar1) * 99 + uVar2;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + *(int *)(DAT_0217d724 + iVar1 * 4);
  } while (uVar2 <= param_2);
  return iVar3;
}
