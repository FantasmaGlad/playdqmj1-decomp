#pragma pseudocode raw

int FUN_021bdb34(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_02209eb6;
  iVar1 = 0;
  do {
    if (*pcVar2 == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x20c;
  } while (iVar1 < 4);
  return -1;
}
