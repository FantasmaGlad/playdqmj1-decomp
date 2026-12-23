#pragma pseudocode raw

void FUN_020474e8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  param_4 = param_2 + param_4;
  if (param_4 <= param_2) {
    return;
  }
  param_1 = param_1 + param_2 * 0x20;
  do {
    iVar1 = 0;
    iVar2 = param_1;
    if (0 < param_3) {
      do {
        iVar1 = iVar1 + 1;
        *(undefined2 *)(DAT_02166c90 + iVar2 * 2) = DAT_02166c98;
        iVar2 = iVar2 + 1;
      } while (iVar1 < param_3);
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + 0x20;
  } while (param_2 < param_4);
  return;
}
