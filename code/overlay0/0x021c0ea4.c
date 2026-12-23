#pragma pseudocode raw

int FUN_021c0ea4(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(param_1 + 0x476) == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x10c;
  } while (iVar1 < 4);
  return -1;
}
