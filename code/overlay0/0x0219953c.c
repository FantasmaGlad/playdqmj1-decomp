#pragma pseudocode raw

void FUN_0219953c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0204b868();
  FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
  if (DAT_02099f30 == 0x01 && param_1 == 0) {
    return;
  }
  FUN_02050f84(0xffffffff);
  FUN_0204b868(param_1);
  return;
}
