#pragma pseudocode raw

void FUN_021c9bb8(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0221d230 = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    (&DAT_0221d234)[iVar1] = 0xffff;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  iVar1 = 0;
  do {
    (&DAT_0221d23c)[iVar1] = 0xffffffff;
    iVar2 = iVar1 + 1;
    (&DAT_0221d25c)[iVar1] = 0;
    iVar1 = iVar2;
  } while (iVar2 < 8);
  return;
}
