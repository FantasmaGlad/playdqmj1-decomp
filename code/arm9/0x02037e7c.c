#pragma pseudocode raw

undefined4 FUN_02037e7c(int *param_1)

{
  uint uVar1;
  
  if (*param_1 < 1) {
    return 0;
  }
  uVar1 = param_1[2];
  if ((uVar1 & 1) != 0) {
    FUN_020390c0(param_1 + 3);
  }
  if ((uVar1 & 2) != 0) {
    FUN_020393b0(param_1 + 0x19);
  }
  if ((uVar1 & 4) != 0) {
    FUN_020393b0(param_1 + 0x1a);
  }
  if ((uVar1 & 8) != 0) {
    FUN_02039450(param_1 + 0x1b);
  }
  *param_1 = 0;
  return 1;
}
