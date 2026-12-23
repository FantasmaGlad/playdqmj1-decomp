#pragma pseudocode raw

short * FUN_021af974(void)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = &DAT_021fed28;
  iVar1 = 0;
  do {
    if (*psVar2 == 0) {
      return psVar2;
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 10;
  } while (iVar1 < 0x40);
  return (short *)0x0;
}
