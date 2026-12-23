#pragma pseudocode raw

int FUN_021b0d70(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  iVar2 = 0;
  if (0 < DAT_0220002c) {
    puVar3 = &DAT_02200090;
    do {
      FUN_02040a00(puVar3);
      FUN_02040b6c(puVar3);
      FUN_0203fe2c(puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x170;
    } while (iVar2 < DAT_0220002c);
  }
  iVar2 = 0;
  iVar4 = 0;
  if (0 < DAT_0220002c) {
    puVar3 = &DAT_02200030;
    puVar5 = &DAT_02200088;
    puVar6 = &DAT_0220008c;
    do {
      iVar1 = FUN_02039108(puVar3);
      if (iVar1 != 0) {
        FUN_020393dc(puVar5);
        FUN_020393dc(puVar6);
        iVar4 = iVar4 + 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x170;
      puVar5 = puVar5 + 0x170;
      puVar6 = puVar6 + 0x170;
    } while (iVar2 < DAT_0220002c);
  }
  return iVar4;
}
