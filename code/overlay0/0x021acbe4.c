#pragma pseudocode raw

int FUN_021acbe4(int param_1)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = &DAT_021e0258;
  iVar1 = 0;
  do {
    if (*psVar2 == param_1) {
      return (int)psVar2[1];
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar1 < 0xc);
  return 0;
}
