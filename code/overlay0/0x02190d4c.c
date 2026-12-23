#pragma pseudocode raw

char FUN_02190d4c(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = 0x00;
  iVar3 = 0;
  iVar4 = DAT_021e3104;
  do {
    pcVar1 = (char *)(iVar4 + 0xa0);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 1;
    if (*pcVar1 != 0x00) {
      cVar2 = cVar2 + 0x01;
    }
  } while (iVar3 < 3);
  return cVar2;
}
