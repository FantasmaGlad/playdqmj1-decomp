#pragma pseudocode raw

uint FUN_021a6a64(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 0:
    break;
  case 1:
    param_2 = param_2 + ((param_2 & 0x1ffff) >> 1) & 0xffff;
    break;
  case 2:
    param_2 = (param_2 & 0x7fff) << 1;
    break;
  case 0xfffffffe:
    param_2 = (param_2 & 0x3ffff) >> 2;
    break;
  case 0xffffffff:
    param_2 = (param_2 & 0x1ffff) >> 1;
  }
  uVar1 = 999;
  if ((param_2 < 1000) && (uVar1 = param_2, param_2 == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
