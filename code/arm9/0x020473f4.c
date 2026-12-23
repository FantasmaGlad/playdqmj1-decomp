#pragma pseudocode raw

void FUN_020473f4(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_02009580(&DAT_02074a5c,param_1,0x1160);
  uVar1 = FUN_0203dce0();
  switch(uVar1) {
  case 0:
    break;
  case 1:
    FUN_020473cc(param_1,0xf,2,0x1b,2,0xc);
    return;
  case 2:
    FUN_020473cc(param_1,0xf,2,0x13,3,0xc);
    return;
  case 3:
    FUN_020473cc(param_1,0xf,2,0x1f,3,0xc);
    return;
  case 4:
    FUN_020473cc(param_1,0xf,2,7,3,0xc);
  }
  return;
}
