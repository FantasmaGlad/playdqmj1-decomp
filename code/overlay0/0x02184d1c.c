#pragma pseudocode raw

void FUN_02184d1c(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0203ada8(0x172);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      FUN_0204e764(1,1);
    }
    else if (param_2 == 2) {
      FUN_0204e764(2,2);
    }
    if (param_2 != 0) {
      param_2 = param_2 + 1 & 0xff;
    }
  }
  else if (param_2 == 2) {
    FUN_0204e764(2,1);
  }
  else if (param_2 == 3) {
    FUN_0204e764(3,2);
  }
  FUN_020528d4(0x19,2);
  FUN_02052e50(param_1,0x88,param_2 + 1 & 0xffff,0,0);
  return;
}
