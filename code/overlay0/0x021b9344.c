#pragma pseudocode raw

undefined4 FUN_021b9344(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 0:
    uVar2 = 1;
    break;
  case 1:
    uVar2 = 0x3a03;
    break;
  case 2:
    uVar2 = 0x3bc5;
    break;
  case 3:
    uVar2 = 0x3ca5;
    break;
  case 4:
    uVar2 = 0x3ca6;
    break;
  case 5:
    uVar2 = 0x6979;
    break;
  default:
    uVar1 = FUN_0205461c();
    if (uVar1 < 0x3ca5) {
      uVar2 = 0x3ca6;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_0205462c(uVar2);
  return uVar2;
}
