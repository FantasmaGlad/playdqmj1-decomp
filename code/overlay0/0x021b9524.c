#pragma pseudocode raw

void FUN_021b9524(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x232) = 0xff;
  *(undefined1 *)(param_1 + 0x103) = 1;
  iVar1 = FUN_02037b2c((int)*(short *)(param_1 + 0x10e));
  FUN_02036904(param_1,(int)*(short *)(iVar1 + param_2 * 2 + 4),param_3);
  return;
}
