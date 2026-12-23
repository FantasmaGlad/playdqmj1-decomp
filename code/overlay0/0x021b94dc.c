#pragma pseudocode raw

int FUN_021b94dc(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_02201ae8;
  iVar1 = 0;
  do {
    if (puVar3[0x230] != 0x00) {
      FUN_021ac150((int)*(short *)(puVar3 + 0x10e));
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 0x278;
  } while (iVar1 < 0x20);
  return iVar2;
}
