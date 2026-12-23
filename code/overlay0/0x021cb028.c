#pragma pseudocode raw

int FUN_021cb028(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  puVar4 = &DAT_0220a858;
  iVar2 = 0;
  do {
    if (puVar4[0x230] != 0x00) {
      pcVar1 = (char *)FUN_021bcf60(puVar4[0x231]);
      if (*pcVar1 != 0x00) {
        *(short *)(puVar4 + 0x10e) = (short)(char)(*pcVar1 + 0x01);
        FUN_021ac150();
        iVar3 = iVar3 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x24c;
  } while (iVar2 < 0x20);
  return iVar3;
}
