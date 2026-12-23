#pragma pseudocode raw

undefined4 * FUN_021bb248(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_02208b38;
  uVar1 = DAT_02208b34;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_02208b30;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  return &DAT_02208b30;
}
