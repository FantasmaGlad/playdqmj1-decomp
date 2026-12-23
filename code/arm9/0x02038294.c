#pragma pseudocode raw

undefined4 FUN_02038294(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&DAT_0208ab8c + (short)*(char *)(param_1 + 1) * 0x70);
  if ((uVar1 & 2) != 0) {
    FUN_020393fc(param_1 + 0x10);
  }
  if ((uVar1 & 4) != 0) {
    FUN_02040a00(param_1 + 0x10);
  }
  if ((uVar1 & 8) != 0) {
    FUN_02040b6c(param_1 + 0x10);
  }
  if ((uVar1 & 1) != 0) {
    FUN_0203fe2c(param_1 + 0x10);
  }
  FUN_0200956c(0,param_1,0x114);
  return 1;
}
