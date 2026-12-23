#pragma pseudocode raw

int FUN_021b0cac(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar3 = &DAT_021fffd4;
  iVar2 = 0;
  iVar1 = 0;
  if (0 < DAT_0220002c) {
    puVar4 = &DAT_02200090;
    do {
      if (puVar3[0x1ca] != 0x00) {
        if (*(int *)(puVar4 + 0x68) != 0) {
          FUN_02040a50(puVar4,0x1000,1);
        }
        if (*(int *)(puVar4 + 0x6c) != 0) {
          FUN_02039224(puVar4,0x1000,1);
        }
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x170;
      puVar4 = puVar4 + 0x170;
    } while (iVar1 < DAT_0220002c);
  }
  return iVar2;
}
