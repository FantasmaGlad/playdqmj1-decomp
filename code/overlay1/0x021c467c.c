#pragma pseudocode raw

void FUN_021c467c(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0221bb78;
  iVar1 = 0;
  do {
    FUN_021c3794(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x24;
  } while (iVar1 < 8);
  return;
}
