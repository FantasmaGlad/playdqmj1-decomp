#pragma pseudocode raw

undefined4 FUN_021d0304(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(param_1 + iVar1) == -0x45) {
      if (9 < *(byte *)(param_2 + iVar1)) {
        return 1;
      }
    }
    else if ((*(char *)(param_1 + iVar1) == -0x80) &&
            (7 < *(byte *)(param_2 + iVar1))) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    if (2 < iVar1) {
      return 0;
    }
  } while( true );
}
