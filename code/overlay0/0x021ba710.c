#pragma pseudocode raw

int FUN_021ba710(void)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  psVar3 = &DAT_022069e8;
  iVar1 = 0;
  do {
    if (0 < *psVar3) {
      FUN_021ba6bc();
      *(undefined1 *)(psVar3 + 5) = 0;
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    psVar3 = psVar3 + 0x94;
  } while (iVar1 < 0x18);
  return iVar2;
}
