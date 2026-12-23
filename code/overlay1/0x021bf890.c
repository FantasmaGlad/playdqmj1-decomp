#pragma pseudocode raw

void FUN_021bf890(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 2;
    (&DAT_0221d2bc)[iVar3 * 2] = (&DAT_0221d27c)[iVar3 * 2];
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(&DAT_0221d2c0 + iVar1) = (&DAT_0221d280)[iVar2];
  } while (iVar3 < 8);
  return;
}
