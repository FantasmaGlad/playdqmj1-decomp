#pragma pseudocode raw

short * FUN_021baf40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  bool bVar4;
  
  psVar3 = &DAT_022069e8;
  iVar2 = 0;
  while( true ) {
    iVar1 = (int)*psVar3;
    bVar4 = iVar1 == param_1;
    if (bVar4) {
      iVar1 = (int)psVar3[1];
    }
    if (bVar4 && iVar1 == param_2) break;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0x94;
    if (0x17 < iVar2) {
      return (short *)0x0;
    }
  }
  return psVar3;
}
