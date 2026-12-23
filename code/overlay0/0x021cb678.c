#pragma pseudocode raw

int FUN_021cb678(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  puVar4 = &DAT_0220a858;
  iVar2 = 0;
  do {
    cVar1 = 0x00;
    if (puVar4[0x230] != 0x00) {
      cVar1 = puVar4[0x182];
    }
    if (puVar4[0x230] != 0x00 && cVar1 != 0x00) {
      FUN_021ac0fc(puVar4);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x24c;
  } while (iVar2 < 0x20);
  return iVar3;
}
