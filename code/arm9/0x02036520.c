#pragma pseudocode raw

int FUN_02036520(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < *(int *)(param_1 + 4)) {
    iVar1 = param_2 * 0xc + param_1 + *(int *)(param_1 + param_3 * 4 + 8);
  }
  return iVar1;
}
