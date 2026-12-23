#pragma pseudocode raw

char * FUN_021b0088(uint param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_021fe128;
  iVar1 = 0;
  while ((*pcVar2 == 0x00 || ((byte)pcVar2[1] != param_1))) {
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x10;
    if (0x3f < iVar1) {
      return (char *)0x0;
    }
  }
  return pcVar2;
}
