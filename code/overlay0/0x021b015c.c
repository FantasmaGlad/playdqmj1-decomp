#pragma pseudocode raw

char * FUN_021b015c(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_021fd928;
  iVar1 = 0;
  do {
    if (*pcVar2 == 0x00) {
      return pcVar2;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x10;
  } while (iVar1 < 0x80);
  return (char *)0x0;
}
