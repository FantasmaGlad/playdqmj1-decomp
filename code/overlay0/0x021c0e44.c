#pragma pseudocode raw

int FUN_021c0e44(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_02026c58(param_3);
    return param_1 + 0x50 + iVar1 * 4;
  }
  if (param_2 == 1) {
    iVar1 = FUN_02026c58(param_3);
    return param_1 + 0x10 + iVar1 * 4;
  }
  if (param_2 == 3) {
    iVar1 = FUN_02026c58(param_3);
    return param_1 + 0x450 + iVar1 * 4;
  }
  return 0;
}
