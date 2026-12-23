#pragma pseudocode raw

void FUN_021a9540(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_021a8138(param_1,2,0);
  uVar1 = FUN_021bb248(0);
  iVar2 = FUN_0203ea9c(param_1 + 0x70,uVar1);
  uVar1 = FUN_0203ea68(iVar2 + 0xb4000);
  FUN_02036c80(param_1,uVar1,0);
  iVar2 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar2 + 0xc);
  return;
}
