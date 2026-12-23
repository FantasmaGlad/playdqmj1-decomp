#pragma pseudocode raw

int FUN_021afbc8(uint param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = 0;
  pcVar3 = &DAT_021fe528;
  iVar2 = 0;
  do {
    if ((*pcVar3 != 0x00) && (*(ushort *)(pcVar3 + 2) == param_1)) {
      *pcVar3 = 0x00;
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 0x40;
  } while (iVar1 < 0x20);
  return iVar2;
}
