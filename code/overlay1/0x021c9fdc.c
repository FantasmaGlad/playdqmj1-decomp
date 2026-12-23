#pragma pseudocode raw

undefined4 FUN_021c9fdc(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 5000) {
    return 0;
  }
  if (param_1 < 7000) {
    return 1;
  }
  if (param_1 < 10000) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
