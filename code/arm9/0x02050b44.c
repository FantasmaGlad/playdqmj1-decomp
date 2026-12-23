#pragma pseudocode raw

void FUN_02050b44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0216e348 != 0x00 && DAT_0216e348 != 0x03) {
    return;
  }
  if ((param_1 == 0) || (param_1 != 1)) {
    iVar1 = param_2 * 0x20 + 0x23;
    uVar2 = 8;
  }
  else {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + -1;
    }
    iVar1 = iVar1 * 0x18 + 0x1b;
    uVar2 = 0xa0;
  }
  iVar1 = iVar1 * 0x10000 >> 0x10;
  switch(param_2) {
  case 0:
    FUN_0204a984(&DAT_0216ed64,0x2d,uVar2,iVar1,param_4);
    return;
  case 1:
    break;
  case 2:
    break;
  case 3:
  }
  FUN_0204a984(&DAT_0216ed64,param_2 + 0x2dU & 0xff,uVar2,iVar1,param_4);
  return;
}
