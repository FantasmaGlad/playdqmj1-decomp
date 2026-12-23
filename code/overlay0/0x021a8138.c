#pragma pseudocode raw

void FUN_021a8138(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x103) = 1;
  *(undefined4 *)(param_1 + 0x110) = 0x1000;
  iVar1 = FUN_02037b2c((int)*(short *)(param_1 + 0x10e));
  iVar1 = FUN_02036904(param_1,(int)*(short *)(iVar1 + param_2 * 2 + 4),param_3)
  ;
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_021a8118(param_2);
  *(undefined4 *)(param_1 + 0x22c) = uVar2;
  return;
}
