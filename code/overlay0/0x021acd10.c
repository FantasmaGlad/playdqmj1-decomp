#pragma pseudocode raw

char FUN_021acd10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = &DAT_021e0a82;
  iVar2 = 0;
  while( true ) {
    iVar1 = (int)*pcVar3;
    bVar4 = iVar1 == param_1;
    if (bVar4) {
      iVar1 = (int)pcVar3[1];
    }
    if (bVar4 && iVar1 == param_2) break;
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 3;
    if (0x13 < iVar2) {
      return 0x10;
    }
  }
  return pcVar3[2];
}
