#pragma pseudocode raw

undefined4 FUN_021c0de4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_02026c58(param_3);
    param_3 = *(undefined4 *)(param_1 + iVar1 * 4 + 0x50);
  }
  else if (param_2 == 1) {
    iVar1 = FUN_02026c58(param_3);
    param_3 = *(undefined4 *)(param_1 + iVar1 * 4 + 0x10);
  }
  else if (param_2 == 3) {
    iVar1 = FUN_02026c58(param_3);
    param_3 = *(undefined4 *)(param_1 + iVar1 * 4 + 0x450);
  }
  return param_3;
}
