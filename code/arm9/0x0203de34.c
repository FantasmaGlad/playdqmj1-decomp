#pragma pseudocode raw

void FUN_0203de34(void)

{
  int iVar1;
  
  if (DAT_0209a348 < DAT_0209a754) {
    do {
      FUN_02008a30();
      FUN_02042a7c();
      FUN_02042890();
    } while (DAT_0209a348 < DAT_0209a754);
  }
  iVar1 = FUN_02042af8();
  if (0 < iVar1) {
    FUN_02008a30();
    FUN_02042a7c();
  }
  DAT_0209a75c = DAT_0209a348;
  DAT_0209a348 = 0;
  return;
}
