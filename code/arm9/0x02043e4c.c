#pragma pseudocode raw

undefined4 FUN_02043e4c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(byte *)(param_1 + 0x2f) & 0x1f) >> 4 != 0) &&
     ((*(byte *)(param_1 + 0x3a) & 1) == 0)) {
    FUN_02042550(*(undefined2 *)(param_1 + 0x32));
    uVar1 = 1;
  }
  return uVar1;
}
