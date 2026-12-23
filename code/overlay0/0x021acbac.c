#pragma pseudocode raw

int FUN_021acbac(int param_1)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = &DAT_021fcfd8;
  iVar1 = 0;
  do {
    if (*psVar2 == param_1) {
      return (int)psVar2[1];
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar1 < 1);
  return 0;
}
