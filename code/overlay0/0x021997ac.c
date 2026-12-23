#pragma pseudocode raw

void FUN_021997ac(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0204b868(param_1 - 1U & 0xff);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  if ((&DAT_0209a29a)[DAT_021ef176] == -1) {
    FUN_020553ac();
    return;
  }
  FUN_02054f10(&DAT_0208f850 + (short)(&DAT_0209a29a)[DAT_021ef176] * 0x65);
  return;
}
