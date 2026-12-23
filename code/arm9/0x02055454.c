#pragma pseudocode raw

void FUN_02055454(undefined4 param_1)

{
  int iVar1;
  
  DAT_0217105a = (undefined2)param_1;
  iVar1 = FUN_02058e80();
  if (iVar1 == 0) {
    param_1 = 0x15d;
  }
  FUN_020562d4(7);
  if (6 < DAT_021710be) {
    return;
  }
  DAT_021710c4 = 0;
  DAT_021710c8 = 0;
  DAT_021710cc = 0;
  DAT_021710c0 = param_1;
  FUN_02058cd8();
  if (DAT_021710be < 4) {
    DAT_021710be = 0xb;
    DAT_021710a1 = 0;
    DAT_021710a3 = 0;
    return;
  }
  DAT_021710be = 0xe;
  return;
}
