#pragma pseudocode raw

undefined4 FUN_021de790(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0221d0c0) {
    do {
      iVar1 = FUN_020386ec((&DAT_0221d040)[iVar2]);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0221d0c0);
  }
  return 1;
}
