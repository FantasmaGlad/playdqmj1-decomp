#pragma pseudocode raw

void FUN_02043ee8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02047040();
  iVar1 = iVar1 + 1;
  if (iVar1 < 1) {
    return;
  }
  do {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_1 + iVar1 + -1);
    iVar1 = iVar1 + -1;
  } while (0 < iVar1);
  return;
}
