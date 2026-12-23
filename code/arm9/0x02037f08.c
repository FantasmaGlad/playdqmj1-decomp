#pragma pseudocode raw

int FUN_02037f08(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_02089a44;
  iVar1 = 0;
  do {
    if (*pcVar2 == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x114;
  } while (iVar1 < 0x10);
  return -1;
}
