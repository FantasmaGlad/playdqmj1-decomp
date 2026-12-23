#pragma pseudocode raw

void FUN_02050bf0(char param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0204ba04();
  if ((iVar1 == -1) && (DAT_0216e3d8 != 0x01)) {
    return;
  }
  if (DAT_0216e348 == 0x00 || DAT_0216e348 == 0x03) {
    FUN_0204a984(&DAT_0216ed64,param_1 + 0x2d,param_2,param_3);
    return;
  }
  return;
}
