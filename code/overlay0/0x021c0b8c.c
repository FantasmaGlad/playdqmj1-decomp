#pragma pseudocode raw

undefined4 FUN_021c0b8c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*param_1 == 0x00) && (iVar1 = FUN_02041d74(param_2), iVar1 != 0)) &&
      (piVar2 = (int *)FUN_0204177c(iVar1,4), piVar2 != (int *)0x0)) &&
     ((iVar1 = FUN_02041cc8(param_2,piVar2,iVar1), iVar1 != 0 &&
      (*(int **)(param_1 + 8) = piVar2, *piVar2 == 0x524353)))) {
    *(int **)(param_1 + 0xc) = piVar2 + 0x401;
    *param_1 = 0x01;
    FUN_020096bc(param_1 + 0x470,0,0x430);
    FUN_020096bc(param_1 + 0x10,0,0x40);
    FUN_020096bc(param_1 + 0x50,0,0x400);
    uVar3 = 1;
  }
  return uVar3;
}
