#pragma pseudocode raw

undefined4 * FUN_021abc70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_021fcf84;
  uVar1 = DAT_021fcf80;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_021fcf7c;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  return &DAT_021fcf7c;
}
