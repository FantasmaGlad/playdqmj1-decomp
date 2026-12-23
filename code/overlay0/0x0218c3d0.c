#pragma pseudocode raw

int FUN_0218c3d0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = (int)(short)(&DAT_021d9e00)[uVar2 * 3];
    if (iVar1 == -1) {
      return -1;
    }
    bVar3 = param_1 == iVar1;
    if (bVar3) {
      iVar1 = (int)(short)(&DAT_021d9e02)[uVar2 * 3];
    }
    if (bVar3 && param_2 == iVar1) break;
    uVar2 = uVar2 + 1 & 0xff;
  }
  return (int)(short)(&DAT_021d9e00)[uVar2 * 3 + 2];
}
