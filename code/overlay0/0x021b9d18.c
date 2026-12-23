#pragma pseudocode raw

int FUN_021b9d18(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  
  iVar3 = 0;
  puVar4 = &DAT_02201ae8;
  iVar2 = 0;
  do {
    bVar5 = puVar4[0x230] != 0x00;
    cVar1 = 0x00;
    if (bVar5) {
      cVar1 = puVar4[0x236];
    }
    bVar6 = cVar1 != 0x00;
    if (bVar5 && bVar6) {
      cVar1 = puVar4[0x182];
    }
    if ((bVar5 && bVar6) && cVar1 != 0x00) {
      FUN_021ac0fc(puVar4);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x278;
  } while (iVar2 < 0x20);
  return iVar3;
}
