#pragma pseudocode raw

void FUN_021b1364(undefined1 *param_1,int param_2,int param_3,undefined4 param_4
                 ,int param_5)

{
  int iVar1;
  
  *param_1 = 1;
  param_1[1] = (char)param_2;
  *(int *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  iVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (0 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_5 + 0x10);
      param_5 = param_5 + 0xc;
    } while (iVar1 < param_2);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  return;
}
