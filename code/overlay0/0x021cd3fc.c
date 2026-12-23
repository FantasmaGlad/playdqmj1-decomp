#pragma pseudocode raw

undefined4 FUN_021cd3fc(int param_1)

{
  if (param_1 == 0x1f) {
    DAT_0209a040 = 2;
  }
  else if (param_1 == 0x1e) {
    DAT_0209a040 = 1;
  }
  else if (param_1 == 0x20) {
    DAT_0209a040 = 3;
  }
  else {
    DAT_0209a040 = 0;
  }
  FUN_02054dc0(0x3a);
  return 7;
}
