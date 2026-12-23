#pragma pseudocode raw

void FUN_021ca010(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    if ((&DAT_0221d23c)[iVar1] != -1) {
      FUN_02038740();
      (&DAT_0221d23c)[iVar1] = 0xffffffff;
    }
    iVar2 = iVar1 + 1;
    (&DAT_0221d25c)[iVar1] = 0;
    iVar1 = iVar2;
  } while (iVar2 < 8);
  return;
}
