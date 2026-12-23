#pragma pseudocode raw

void FUN_021c9770(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = &DAT_0221d2fc;
  DAT_0221d328 = 0;
  iVar2 = 0;
  do {
    (&DAT_0221d2fc)[iVar2] = 0;
    (&DAT_0221d32c)[iVar2] = 0;
    (&DAT_0221d338)[iVar2] = 0;
    (&DAT_0221d34a)[iVar2] = 0;
    iVar3 = 0;
    do {
      *(undefined2 *)((int)puVar1 + iVar3 * 2 + 0xc) = 0;
      iVar4 = iVar3 + 1;
      *(undefined2 *)((int)puVar1 + iVar3 * 2 + 0x54) = 0;
      iVar3 = iVar4;
    } while (iVar4 < 5);
    (&DAT_0221d370)[iVar2] = 0;
    (&DAT_0221d37c)[iVar2] = 0;
    (&DAT_0221d388)[iVar2] = 0;
    (&DAT_0221d394)[iVar2] = 0;
    iVar3 = iVar2 + 1;
    (&DAT_0221d3a0)[iVar2] = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 10);
    iVar2 = iVar3;
  } while (iVar3 < 3);
  return;
}
