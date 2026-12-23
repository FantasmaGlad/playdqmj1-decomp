#pragma pseudocode raw

int FUN_021cb4c4(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar3 = 0;
  puVar5 = &DAT_0220a858;
  iVar4 = 0;
  do {
    cVar1 = 0x00;
    if (puVar5[0x230] != 0x00) {
      cVar1 = puVar5[0x182];
    }
    if (puVar5[0x230] != 0x00 && cVar1 != 0x00) {
      FUN_021cb374(puVar5);
      FUN_021cb42c(puVar5);
      uVar2 = FUN_021ac4d0(puVar5 + 0x70);
      FUN_02037600(puVar5,uVar2);
      iVar4 = iVar4 + 1;
      puVar5[0x105] = puVar5[0x105] + 0x01;
    }
    FUN_02036978(puVar5);
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 0x24c;
  } while (iVar3 < 0x20);
  return iVar4;
}
