#pragma pseudocode raw

uint FUN_021a6b64(undefined4 param_1,uint param_2)

{
  switch(param_1) {
  case 0:
    break;
  case 1:
    param_2 = (int)((param_2 + ((param_2 & 0x1ffff) >> 1)) * 0x10000) >> 0x10;
    break;
  case 2:
    param_2 = (int)(param_2 << 0x11) >> 0x10;
    break;
  case 0xfffffffe:
    param_2 = (int)param_2 >> 2;
    break;
  case 0xffffffff:
    param_2 = (int)param_2 >> 1;
  }
  return param_2;
}
