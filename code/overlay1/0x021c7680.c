#pragma pseudocode raw

void FUN_021c7680(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_02037b2c((int)*(short *)(param_1 + 0x10e));
  FUN_02036904(param_1,(int)*(short *)(iVar1 + param_2 * 2 + 4),param_3);
  *(char *)(param_1 + 0x18c) = (char)param_2;
  return;
}
