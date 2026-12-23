#pragma pseudocode raw

undefined4 FUN_021acb50(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_021aca8c();
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      if ((&DAT_021fcfdc)[iVar1] == 0) {
        (&DAT_021fcfdc)[iVar1] = param_1;
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x20);
  }
  return 0;
}
