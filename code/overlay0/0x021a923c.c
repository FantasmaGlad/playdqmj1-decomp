#pragma pseudocode raw

undefined4 FUN_021a923c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x105) & 0x1f) != 0) {
    return 0;
  }
  uVar1 = FUN_0203e650();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
