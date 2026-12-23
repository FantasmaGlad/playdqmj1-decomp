#pragma pseudocode raw

undefined4
FUN_020547e8(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = DAT_0216f530;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = DAT_0216f531;
  }
  uVar2 = DAT_0216f53c;
  uVar1 = DAT_0216f538;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_0216f534;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = DAT_0216f540;
  }
  return 1;
}
