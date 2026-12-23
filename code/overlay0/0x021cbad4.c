#pragma pseudocode raw

undefined4 FUN_021cbad4(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_0220f258;
  iVar1 = 0;
  do {
    if (-1 < *pcVar2) {
      FUN_02064e28();
      *pcVar2 = -1;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (iVar1 < 2);
  FUN_02042a10(&DAT_0220f210);
  if (DAT_0220f1dc != 0x00) {
    DAT_0220f1de = 4;
    return 1;
  }
  iVar1 = 0;
  do {
    (&DAT_0220f24c)[iVar1] = (&DAT_0220f244)[iVar1];
    (&DAT_0220f244)[iVar1] = 0xffffffff;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  DAT_0220f1de = 1;
  return 0;
}
