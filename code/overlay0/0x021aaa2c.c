#pragma pseudocode raw

int FUN_021aaa2c(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = 0;
  puVar3 = &DAT_021f31e4;
  iVar2 = 0;
  DAT_021fcee4 = 0;
  do {
    if (puVar3[0x230] != 0x00) {
      FUN_021aa604(puVar3);
      if (puVar3[0x182] != 0x00) {
        FUN_021aa78c(puVar3);
        FUN_021aaa24(puVar3);
        iVar2 = iVar2 + 1;
      }
      puVar3[0x105] = puVar3[0x105] + 0x01;
      FUN_02036978(puVar3);
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 0x274;
  } while (iVar1 < 0x40);
  FUN_021aa8a0();
  return iVar2;
}
