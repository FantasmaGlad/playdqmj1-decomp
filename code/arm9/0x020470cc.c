#pragma pseudocode raw

int FUN_020470cc(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    *(undefined1 *)(param_1 + iVar1) = *param_2;
    iVar1 = iVar1 + 1;
  }
  *(undefined1 *)(param_1 + iVar1) = 0xff;
  return iVar1;
}
