#pragma pseudocode raw

void FUN_0205fbd8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0204b868(param_1 - 1U & 0xff);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  if (DAT_02180e02 != -1) {
    FUN_02054ea4(&DAT_0208f850 +
                 (uint)(byte)(&DAT_02099f32)[DAT_02180e02] * 0x65);
    return;
  }
  iVar1 = FUN_0203e5e8();
  if (iVar1 == 1) {
    FUN_02055818();
    return;
  }
  return;
}
