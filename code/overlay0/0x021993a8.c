#pragma pseudocode raw

void FUN_021993a8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02047e34();
  if (iVar1 == 0x15) {
    if (param_1 == 0) {
      FUN_02197ce0();
      return;
    }
    iVar1 = FUN_0204b868(param_1 - 1U & 0xff);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  if (param_1 != 0) {
    iVar1 = FUN_0204b868(param_1 - 1U & 0xff);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  if (DAT_021ef176 == -1) {
    return;
  }
  FUN_02054f10(&DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[DAT_021ef176] * 0x65)
  ;
  return;
}
