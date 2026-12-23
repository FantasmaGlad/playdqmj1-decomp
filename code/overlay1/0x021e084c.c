#pragma pseudocode raw

undefined4 FUN_021e084c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_020361e4(1 < param_3,param_2,param_3,param_4,param_4);
  if (param_1 < 0x20) {
    if (0x1c < param_1) {
      if (param_1 == 0x1d || param_1 == 0x1e) goto LAB_021e08a4;
      if (param_1 == 0x1f) {
        return 0x16;
      }
    }
  }
  else if (param_1 == 0xa1) {
LAB_021e08a4:
    if ((param_2 & 4) == (uint)DAT_0221e402) {
      uVar1 = 0x10d;
    }
    else {
      uVar1 = 0x15;
    }
    return uVar1;
  }
  if ((param_2 & 4) != (uint)DAT_0221e402) {
    if (1 < param_3) {
      FUN_0203637c(param_2);
      return 0xf;
    }
    if (((&DAT_0221d2c0)[param_2 * 8] & 0x3f) == 3) {
      uVar1 = 0x15;
    }
    else {
      uVar1 = 0xe;
    }
    return uVar1;
  }
  if (param_3 < 2) {
    return 0x10d;
  }
  FUN_020361e4(0,param_2);
  return 0x10e;
}
