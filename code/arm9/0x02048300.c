#pragma pseudocode raw

undefined4 * FUN_02048300(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_0216b788;
  uVar1 = DAT_0216b784;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_0216b780;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  return &DAT_0216b774;
}
