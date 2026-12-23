#pragma pseudocode raw

undefined4 FUN_021bd55c(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_02208d14;
  do {
    if (puVar2[0x100] != 0x00) {
      FUN_020393fc(puVar2);
      FUN_0203fe2c(puVar2);
      FUN_021bd088(puVar2[0x101]);
      puVar2[0x100] = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x108;
  } while (iVar1 < 0x10);
  return 0;
}
