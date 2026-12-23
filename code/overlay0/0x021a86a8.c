#pragma pseudocode raw

undefined4 FUN_021a86a8(int param_1)

{
  int iVar1;
  
  if (DAT_0209a041 != 0x00) {
    return 0;
  }
  iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  if ((*(char *)(iVar1 + 6) == 0x05) && (*(byte *)(param_1 + 0x104) < 0x1f)) {
    return 0;
  }
  return 1;
}
