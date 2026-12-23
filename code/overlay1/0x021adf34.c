#pragma pseudocode raw

undefined4 FUN_021adf34(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  
  switch(param_1) {
  case 0:
    return 1;
  case 1:
    uVar2 = FUN_02035830();
    if ((uVar2 & 7) == 0) {
      return 1;
    }
    break;
  case 2:
    uVar2 = FUN_02035830();
    if ((uVar2 & 0xf) == 0) {
      return 1;
    }
    break;
  case 3:
    uVar2 = FUN_02035830();
    if ((uVar2 & 0x1f) == 0) {
      return 1;
    }
    break;
  case 4:
    uVar2 = FUN_02035830();
    if ((uVar2 & 0x3f) == 0) {
      return 1;
    }
    break;
  case 5:
    uVar2 = FUN_02035830();
    if ((uVar2 & 0x7f) == 0) {
      return 1;
    }
    break;
  case 6:
    cVar1 = FUN_02035830();
    if (cVar1 == 0x00) {
      return 1;
    }
    break;
  case 7:
  }
  return 0;
}
