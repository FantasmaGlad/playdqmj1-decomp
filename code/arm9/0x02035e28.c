#pragma pseudocode raw

void FUN_02035e28(int param_1)

{
  FUN_020389e8(0x3f);
  FUN_02038a00(0x3f);
  if (param_1 != 0) {
    if (param_1 == 1) {
      FUN_02038a48(1,2,0x10);
      FUN_02038a9c(1,2,0x10);
      return;
    }
    if (param_1 == 2) {
      FUN_02038a48(1,2,0x40);
      FUN_02038a9c(1,2,0x40);
      return;
    }
  }
  FUN_02038a48(1,2,0x20);
  FUN_02038a9c(1,2,0x20);
  return;
}
