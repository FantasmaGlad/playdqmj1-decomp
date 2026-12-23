#pragma pseudocode raw

undefined4
FUN_0203654c(int *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
  }
  uVar4 = 0;
  if (param_1 == (int *)0x0 || iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar2 = (int *)FUN_02036520(param_1[8],param_1[1],0,param_4,param_4);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[1];
      iVar3 = piVar2[2];
      param_1[2] = *piVar2;
      param_1[3] = iVar1;
      param_1[4] = iVar3;
    }
    piVar2 = (int *)FUN_02036520(param_1[8],param_1[1]);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[1];
      iVar3 = piVar2[2];
      param_1[5] = *piVar2;
      param_1[6] = iVar1;
      param_1[7] = iVar3;
    }
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    if (*(int *)(param_1[8] + 4) <= iVar1 + 1) {
      *param_1 = 0;
      uVar4 = 1;
    }
  }
  return uVar4;
}
