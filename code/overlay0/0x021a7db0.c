#pragma pseudocode raw

int FUN_021a7db0(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_021f31e4;
  iVar1 = 0;
  do {
    if (puVar2[0x230] == 0x00) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x274;
  } while (iVar1 < 0x40);
  return -1;
}
