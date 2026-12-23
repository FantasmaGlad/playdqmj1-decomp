#pragma pseudocode raw

undefined4 FUN_021c0c48(char *param_1,int *param_2)

{
  if (*param_1 != 0x00) {
    return 0;
  }
  *(int **)(param_1 + 8) = param_2;
  if (*param_2 == 0x524353) {
    *(int **)(param_1 + 0xc) = param_2 + 0x401;
    *param_1 = 0x01;
    FUN_020096bc(param_1 + 0x470,0,0x430);
    FUN_020096bc(param_1 + 0x10,0,0x40);
    FUN_020096bc(param_1 + 0x50,0,0x400);
    return 1;
  }
  return 0;
}
