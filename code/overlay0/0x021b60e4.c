#pragma pseudocode raw

undefined4
FUN_021b60e4(uint param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_021b6384();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 < 27000) {
    if (param_1 < 0x3ca5) {
      if (param_1 < 0x3ca4) {
        if (param_1 < 0x3bc4) {
          if (param_1 < 0x3a02) {
            FUN_021b5c20(param_1,0,0,0,0,param_4);
          }
          else {
            FUN_021b5c20(param_1,0x3a02,0x3bc4,0,1,param_4);
          }
        }
        else {
          FUN_021b5c20(param_1,0x3bc4,0x3bc4,1,1,param_4);
        }
      }
    }
    else {
      FUN_021b5c20(param_1,0x3ca5,0x3ca5,2,2,param_4);
    }
  }
  return 1;
}
