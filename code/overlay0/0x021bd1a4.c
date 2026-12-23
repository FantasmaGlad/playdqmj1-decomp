#pragma pseudocode raw

bool FUN_021bd1a4(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  param_1 = param_1 * 0x60;
  bVar2 = *(int *)(&DAT_02209d94 + param_1) != 0;
  iVar1 = 0;
  if (bVar2) {
    iVar1 = *(int *)(&DAT_02209d98 + param_1);
  }
  bVar3 = iVar1 != 0;
  if (bVar2 && bVar3) {
    iVar1 = *(int *)(&DAT_02209df0 + param_1);
  }
  return (bVar2 && bVar3) && iVar1 != 0;
}
