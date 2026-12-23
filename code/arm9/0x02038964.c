#pragma pseudocode raw

int FUN_02038964(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 != 0) && (param_2 < *(uint *)(param_1 + 4))) {
    iVar1 = param_1 + *(int *)(param_2 * 0x28 + param_1 + 0x28);
  }
  return iVar1;
}
