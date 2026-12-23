#pragma pseudocode raw

int FUN_02054ccc(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0207814c;
  if (param_1 == DAT_0207814c) {
    if (DAT_0216f80d != 0x00) {
      FUN_020423d8();
      FUN_0204210c(0x10);
      DAT_0216f80d = 0x00;
    }
  }
  else {
    if (-1 < DAT_0207814c) {
      FUN_02042330();
    }
    FUN_020421d8(param_1);
    DAT_0216f80c = 0;
    FUN_020423d8(param_1);
    FUN_02054c3c();
    FUN_0204210c(1);
    DAT_0216f80d = 0x00;
    DAT_0207814c = param_1;
  }
  return iVar1;
}
