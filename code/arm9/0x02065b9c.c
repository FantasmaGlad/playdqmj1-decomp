#pragma pseudocode raw

void FUN_02065b9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_02181f8d & 3) != 1) {
    FUN_02067874(0,param_2,1,param_3);
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x20;
    *(undefined1 *)(param_1 + 0xf3) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return;
  }
  if (DAT_02181f94 == -1) {
    DAT_02078322 = DAT_02181fb4;
    FUN_020652e0(param_1,param_2,0,param_3);
    return;
  }
  iVar1 = FUN_0203dce0();
  if (iVar1 == 4) {
    param_2 = 2;
    param_3 = 0;
  }
  FUN_02067874(0,param_2,1,param_3);
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x20;
  *(undefined1 *)(param_1 + 0xf3) = 0;
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return;
}
