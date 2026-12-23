#pragma pseudocode raw

undefined4 FUN_021b2b70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      if (param_1 == *(short *)(param_2 + iVar1 * 2)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return 0;
}
