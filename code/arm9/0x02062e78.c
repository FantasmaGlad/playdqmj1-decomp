#pragma pseudocode raw

void FUN_02062e78(void)

{
  int iVar1;
  
  if (DAT_0208d4f8 == 1) {
    FUN_020553ac();
    return;
  }
  iVar1 = FUN_02047e34();
  if (iVar1 == 8) {
    FUN_02054eec();
    FUN_021a798c();
    return;
  }
  if (iVar1 == 0x12) {
    FUN_02054eec();
    func_0x0218ab54();
    return;
  }
  FUN_02055818();
  return;
}
