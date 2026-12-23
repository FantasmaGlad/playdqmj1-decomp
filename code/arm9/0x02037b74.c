#pragma pseudocode raw

undefined4 * FUN_02037b74(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_0208ab84;
  iVar1 = 0;
  do {
    if (param_1 == *piVar2) {
      return &DAT_0208ab84 + iVar1 * 0x1c;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 0x20);
  return (undefined4 *)0x0;
}
