#pragma pseudocode raw

undefined4 FUN_021e244c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while (((&DAT_0221d542)[param_1 * 0x1f8 + uVar2] == 0x00 ||
         (iVar1 = FUN_021e2418(), iVar1 == 0))) {
    uVar2 = uVar2 + 1 & 0xff;
    if (0x1d < uVar2) {
      return 0;
    }
  }
  return 1;
}
