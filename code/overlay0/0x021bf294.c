#pragma pseudocode raw

void FUN_021bf294(undefined2 *param_1,undefined4 *param_2,undefined4 *param_3,
                 undefined2 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 10) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 2) = *param_2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = uVar2;
  param_1[1] = param_4;
  *param_1 = 0;
  return;
}
