#pragma pseudocode raw

void FUN_0204fe10(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_0204f5ec();
  uVar2 = 0;
  if (DAT_0216e3da == 0) {
    return;
  }
  do {
    param_1 = param_1 + 1;
    iVar1 = param_1 * 0x80000 >> 0x10;
    if (uVar2 == DAT_0216e3d9) {
      FUN_0204abf0(&DAT_0216ed7c,iVar1,8);
    }
    else {
      FUN_0204a984(&DAT_0216ed7c,0xb,iVar1,8,param_4);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < (int)(uint)DAT_0216e3da);
  return;
}
