#pragma pseudocode raw

int FUN_02037f3c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_0208ab84;
  iVar1 = 0;
  do {
    if (param_1 == *piVar2) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 0x20);
  return -1;
}
