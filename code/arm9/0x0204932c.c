#pragma pseudocode raw

uint FUN_0204932c(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 10;
  }
  if ((param_1 != 0) && (param_1 < 0x1c)) {
    if (param_1 == 0x19) {
      return 8;
    }
    if (param_1 == 0x1a) {
      uVar1 = 9;
    }
    else {
      uVar1 = 7;
    }
    return uVar1;
  }
  if ((0x7f < param_1) && (param_1 < 0xbc)) {
    return (int)(param_1 - 0x80) / 10 & 0xff;
  }
  if (param_1 < 0xbc) {
    return param_1;
  }
  if (param_1 < 0xd8) {
    param_1 = 6;
  }
  return param_1;
}
