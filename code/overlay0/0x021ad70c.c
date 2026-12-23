#pragma pseudocode raw

undefined4 FUN_021ad70c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
    do {
      if (param_1 == *(char *)(param_3 + iVar1)) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
  }
  return 1;
}
