#pragma pseudocode raw

uint FUN_021ba6bc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_021ba418();
  if (iVar1 != 0) {
    uVar2 = 1;
    iVar1 = FUN_021ba4a0(param_1);
    if (0 < iVar1) {
      uVar2 = 3;
    }
    iVar1 = FUN_021ba554(param_1);
    if (0 < iVar1) {
      uVar2 = uVar2 | 4;
    }
    iVar1 = FUN_021ba608(param_1);
    if (0 < iVar1) {
      uVar2 = uVar2 | 8;
    }
  }
  return uVar2;
}
