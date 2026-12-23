#pragma pseudocode raw

undefined4 FUN_021c1bbc(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_0220a818)[iVar1] == 0) {
      (&DAT_0220a818)[iVar1] = param_1;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return 0;
}
