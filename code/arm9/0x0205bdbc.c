#pragma pseudocode raw

void FUN_0205bdbc(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x4d5144;
  param_1[1] = 0x10200;
  param_1[2] = 0xb4;
  uVar1 = FUN_0205ec18();
  FUN_02009750(uVar1,param_1 + 0x1c,0x40);
  uVar1 = FUN_0205bd98(param_1);
  param_1[3] = uVar1;
  return;
}
