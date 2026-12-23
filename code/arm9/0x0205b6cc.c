#pragma pseudocode raw

int FUN_0205b6cc(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  iVar1 = 0;
  piVar3 = (int *)(param_1 + 0x70);
  do {
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + *piVar3;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 0x2975);
  return iVar1;
}
