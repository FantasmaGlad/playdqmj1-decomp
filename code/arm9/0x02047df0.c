#pragma pseudocode raw

undefined4 FUN_02047df0(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 10) {
    return 0;
  }
  if (param_1 < 0x28) {
    return 1;
  }
  if (param_1 < 0x32) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
