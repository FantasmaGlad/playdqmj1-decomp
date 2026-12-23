#pragma pseudocode raw

undefined4 FUN_021cd53c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x71) & 0x80) == 0x80) {
    return 1;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_020394c4(param_2);
    if (*(char *)(param_1 + iVar2 + 0xa0) == *(char *)(iVar1 + 0x16)) {
      return 2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}
