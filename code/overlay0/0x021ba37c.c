#pragma pseudocode raw

undefined2 * FUN_021ba37c(void)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = &DAT_022069e8;
  iVar1 = 0;
  do {
    if (*psVar2 < 1) {
      return &DAT_022069e8 + iVar1 * 0x94;
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 0x94;
  } while (iVar1 < 0x18);
  return (undefined2 *)0x0;
}
