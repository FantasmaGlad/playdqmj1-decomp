#pragma pseudocode raw

int FUN_021a7f30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  puVar4 = &DAT_021f31e4;
  iVar2 = 0;
  do {
    if ((puVar4[0x230] != 0x00) &&
       (iVar1 = FUN_021ac150((int)*(short *)(puVar4 + 0x10e)), iVar1 != 0)) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x274;
  } while (iVar2 < 0x40);
  return iVar3;
}
