#pragma pseudocode raw

void FUN_021bd350(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_02208d14;
  do {
    if (((puVar2[0x100] != 0x00) && (puVar2[0x102] == 0x01)) &&
       (FUN_020391d8(puVar2,0x1000,0),
       (int)((uint)*(ushort *)((*(int **)(puVar2 + 0x60))[2] + 4) * 0x1000 + -1)
       <= **(int **)(puVar2 + 0x60))) {
      puVar2[0x102] = 2;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x108;
  } while (iVar1 < 0x10);
  return;
}
