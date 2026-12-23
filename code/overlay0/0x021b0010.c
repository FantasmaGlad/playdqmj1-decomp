#pragma pseudocode raw

undefined4 FUN_021b0010(uint param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_021fe128;
  iVar1 = 0;
  while ((*pcVar2 == 0x00 || ((byte)pcVar2[1] != param_1))) {
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x10;
    if (0x3f < iVar1) {
      return 0;
    }
  }
  return 1;
}
