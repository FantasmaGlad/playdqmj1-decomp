#pragma pseudocode raw

int FUN_021aca8c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_021e01b0)[iVar1]) {
      iVar2 = 1;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xc);
  if (iVar2 == 0) {
    iVar1 = 0;
    do {
      if ((&DAT_021fcfdc)[iVar1] == 0) {
        return 0;
      }
      if (param_1 == (&DAT_021fcfdc)[iVar1]) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x20);
  }
  return iVar2;
}
