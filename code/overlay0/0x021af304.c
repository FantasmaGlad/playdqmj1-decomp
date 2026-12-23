#pragma pseudocode raw

undefined4 FUN_021af304(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_02054470();
  switch(uVar1) {
  case 0:
    return 0;
  case 1:
    break;
  case 2:
    return 4;
  case 3:
    return 5;
  case 4:
    return 6;
  case 5:
    return 7;
  case 6:
    return 8;
  default:
    return 0;
  }
  iVar2 = FUN_0203e5d8();
  if (iVar2 == 2) {
    return 1;
  }
  if (iVar2 == 6) {
    return 1;
  }
  if (iVar2 == 3) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
