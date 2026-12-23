#pragma pseudocode raw

int FUN_021c0608(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((&DAT_0220a77c)[param_1 * 2] != 0) {
    iVar1 = 0;
    do {
      if (-1 < (char)(&DAT_0220a780)[param_1 * 8 + iVar1]) {
        FUN_020381f0((int)(char)(&DAT_0220a780)[param_1 * 8 + iVar1],param_2);
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
  }
  return iVar2;
}
