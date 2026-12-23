#pragma pseudocode raw

undefined4 FUN_021c023c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((&DAT_0220a77c)[param_1 * 2] != 0) {
    iVar2 = 0;
    do {
      if (-1 < (char)(&DAT_0220a780)[param_1 * 8 + iVar2]) {
        FUN_02038740();
        uVar1 = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return uVar1;
}
