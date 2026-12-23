#pragma pseudocode raw

void FUN_02063ee4(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0209a298 < 1) {
    return;
  }
  do {
    if (param_1 == (short)(&DAT_0209a29a)[iVar1]) {
      if (iVar1 == 0) {
        DAT_0209a29a = DAT_0209a29c;
        DAT_0209a29c = DAT_0209a29e;
      }
      if (iVar1 == 1) {
        DAT_0209a29c = DAT_0209a29e;
      }
      DAT_0209a29e = 0xffff;
      DAT_0209a298 = DAT_0209a298 + -1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < DAT_0209a298);
  return;
}
