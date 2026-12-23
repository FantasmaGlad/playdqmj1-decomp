#pragma pseudocode raw

void FUN_02065544(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_020654cc();
  switch(uVar1) {
  case 0:
    FUN_02067654(param_1,param_2,0,1,0xff);
    return;
  case 1:
    FUN_0206746c(param_1,DAT_02181fd8,param_2,1,0xff);
    return;
  case 2:
    FUN_0206746c(param_1,DAT_02181fd8,param_2,0,0xff);
    return;
  case 3:
    FUN_02067654(param_1,param_2,1,2,0xff);
    return;
  case 4:
    FUN_02067654(param_1,param_2,1,3,0xff);
    return;
  case 5:
    FUN_02067654(param_1,param_2,0,1,0xff);
    return;
  default:
    return;
  }
}
