#pragma pseudocode raw

undefined4
FUN_021a9444(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x236) == 0) {
    FUN_021a8138(param_1,0,0,param_4,param_4);
    *(undefined2 *)(param_1 + 0x236) = 1;
  }
  uVar1 = FUN_021bb248(0);
  FUN_0203ea9c(param_1 + 0x70,uVar1);
  iVar2 = FUN_0203ea68();
  iVar3 = FUN_0203ea68(iVar2 - *(int *)(param_1 + 0x8c));
  if ((iVar3 < -0x2000) || (0x2000 < iVar3)) {
    if (iVar3 < 1) {
      FUN_02036d54(param_1,0xffffe000,0);
    }
    else {
      FUN_02036d54(param_1,0x2000,0);
    }
  }
  else {
    FUN_02036c80(param_1,iVar2,0);
  }
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  if (0x3c < *(short *)(param_1 + 0x236)) {
    iVar2 = FUN_021a86f8(param_1,0);
    if (iVar2 == 0) {
      FUN_021a7de4(param_1,5);
    }
    else {
      *(undefined2 *)(param_1 + 0x236) = 0;
    }
  }
  return 0;
}
