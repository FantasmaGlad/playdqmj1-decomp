#pragma pseudocode raw

ushort FUN_0218c344(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar1 = uVar3 * 6;
    iVar2 = (int)(short)(&DAT_021d9f38)[uVar3 * 3];
    if (iVar2 == -1) {
      return 1;
    }
    if (param_1 == iVar2) {
      iVar1 = (int)(short)(&DAT_021d9f3a)[uVar3 * 3];
    }
    if (param_1 == iVar2 && param_2 == iVar1) break;
    if (param_2 == iVar2) {
      iVar1 = (int)(short)(&DAT_021d9f3a)[uVar3 * 3];
    }
    if (param_2 == iVar2 && param_1 == iVar1) {
      return (&DAT_021d9f38)[uVar3 * 3 + 2] & 0xff;
    }
    uVar3 = uVar3 + 1 & 0xff;
  }
  return (&DAT_021d9f38)[uVar3 * 3 + 2] & 0xff;
}
