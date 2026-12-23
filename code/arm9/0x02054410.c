#pragma pseudocode raw

int FUN_02054410(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  
  iVar4 = 0;
  puVar5 = &DAT_0216f544;
  iVar3 = 0;
  do {
    if (*(char *)(puVar5 + 10) != 0x00) {
      iVar2 = FUN_0203b95c(iVar3);
      sVar1 = 0;
      if (iVar2 != 0) {
        sVar1 = *(short *)(iVar2 + 0xaa);
      }
      if (iVar2 != 0 && sVar1 != 0) {
        iVar4 = iVar4 + 1;
      }
    }
    iVar3 = iVar3 + 1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (iVar3 < 3);
  return iVar4;
}
