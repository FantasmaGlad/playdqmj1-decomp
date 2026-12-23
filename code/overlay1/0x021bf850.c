#pragma pseudocode raw

void FUN_021bf850(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    uVar1 = *(undefined4 *)(&DAT_0221d2c0 + iVar2 * 8);
    (&DAT_0221d27c)[iVar2 * 2] = (&DAT_0221d2bc)[iVar2 * 2];
    iVar3 = iVar2 + 1;
    (&DAT_0221d280)[iVar2 * 2] = uVar1;
    iVar2 = iVar3;
  } while (iVar3 < 8);
  return;
}
