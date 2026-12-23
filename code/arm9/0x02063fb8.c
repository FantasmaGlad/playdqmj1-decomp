#pragma pseudocode raw

undefined4 FUN_02063fb8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_0209a298) {
    do {
      if (param_1 == (short)(&DAT_0209a29a)[iVar1]) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0209a298);
  }
  return 0;
}
