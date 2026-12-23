#pragma pseudocode raw

void FUN_021c0d04(char *param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 == 0x00) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4 + 4);
  if (iVar1 < 0) {
    return;
  }
  *(int *)(param_1 + 4) = param_2;
  param_1[1] = 0x01;
  FUN_020096bc(param_1 + 0x470,0,0x430,1,param_4);
  FUN_020096bc(param_1 + 0x10,0,0x40);
  *(int *)(param_1 + 0x470) = iVar1;
  param_1[0x476] = 0x01;
  return;
}
