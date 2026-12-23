#pragma pseudocode raw

undefined4 FUN_020584dc(short param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_02171098) {
    do {
      if (param_1 == (&DAT_0217105c)[iVar1]) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_02171098);
  }
  return 0;
}
