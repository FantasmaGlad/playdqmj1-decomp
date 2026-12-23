#pragma pseudocode raw

int FUN_0218c430(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar1 = uVar3 * 6;
    iVar2 = (int)(short)(&DAT_021da03a)[uVar3 * 3];
    if (iVar2 == -1) {
      return -1;
    }
    if (param_1 == iVar2) {
      iVar1 = (int)(short)(&DAT_021da03c)[uVar3 * 3];
    }
    if (param_1 == iVar2 && param_2 == iVar1) break;
    if (param_2 == iVar2) {
      iVar1 = (int)(short)(&DAT_021da03c)[uVar3 * 3];
    }
    if (param_2 == iVar2 && param_1 == iVar1) {
      return (int)(short)(&DAT_021da03a)[uVar3 * 3 + 2];
    }
    uVar3 = uVar3 + 1 & 0xffff;
  }
  return (int)(short)(&DAT_021da03a)[uVar3 * 3 + 2];
}
