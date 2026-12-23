#pragma pseudocode raw

uint FUN_021acc8c(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = &DAT_021e0684;
  iVar1 = 0;
  do {
    if (param_1 == pbVar2[1]) {
      return (uint)*pbVar2;
    }
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 2;
  } while (iVar1 < 0x11);
  return 0xffffffff;
}
