#pragma pseudocode raw

int FUN_021cce00(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = 0;
  pcVar4 = &DAT_02099e18;
  iVar3 = 0;
  do {
    cVar1 = *pcVar4;
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
    if (cVar1 != 0x00) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 < 0x10);
  return iVar2;
}
