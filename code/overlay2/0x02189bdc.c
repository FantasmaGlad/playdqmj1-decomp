#pragma pseudocode raw

void FUN_02189bdc(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    DAT_021fbea0 = 0x39;
    DAT_021fbe8c = 1;
    return;
  }
  FUN_0204cef4();
  DAT_021fbe8c = 0;
  FUN_020421d8(0x23);
  FUN_020423d8(0x23);
  DAT_021fbea0 = 0x3b;
  return;
}
