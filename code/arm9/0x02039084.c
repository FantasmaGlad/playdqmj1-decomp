#pragma pseudocode raw

int FUN_02039084(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)(param_1 + 1) == 0x01) {
    iVar1 = FUN_0202ede8(*param_1);
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar2 = iVar1 + *(int *)(iVar1 + 0x14);
    }
  }
  return iVar2;
}
