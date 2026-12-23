#pragma pseudocode raw

void FUN_021c68bc(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0221bcd8;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x14) != 0) {
      FUN_021c6b1c(iVar1);
      FUN_021c6fb0(iVar1);
      FUN_021c7008(iVar1);
      FUN_021c71f0(iVar1);
      FUN_021c7310(iVar1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x26c;
  } while (iVar1 < 8);
  return;
}
