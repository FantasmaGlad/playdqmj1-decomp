#pragma pseudocode raw

int FUN_021ccdd8(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar1 = 0;
  iVar2 = 0;
  pbVar3 = &DAT_02099e28;
  do {
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + (uint)*pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (iVar2 < 0xa0);
  return iVar1;
}
