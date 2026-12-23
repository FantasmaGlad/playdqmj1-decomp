#pragma pseudocode raw

void FUN_0218c70c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = (&DAT_021e2f20)[iVar2];
    bVar3 = iVar1 == 0;
    if (bVar3) {
      iVar1 = (int)*(short *)(param_1 + iVar2 * 2);
    }
    if (bVar3 && param_2 == iVar1) break;
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return;
    }
  }
  (&DAT_021e2f20)[iVar2] = 1;
  DAT_021e2f1c = DAT_021e2f1c + 0x01;
  return;
}
