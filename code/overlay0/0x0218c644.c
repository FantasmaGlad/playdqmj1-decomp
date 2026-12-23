#pragma pseudocode raw

int FUN_0218c644(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    iVar1 = iVar3 * 2;
    if ((&DAT_021d9e84)[iVar3] == 0) {
      return -1;
    }
    iVar2 = 0;
    do {
      (&DAT_021e2f20)[iVar2] = 0;
      iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
    } while (iVar2 < 4);
    DAT_021e2f1c = 0x00;
    FUN_0218c70c(&DAT_021d9e86 + iVar1,(int)*(short *)(param_1 + 0x104));
    FUN_0218c70c(&DAT_021d9e86 + iVar1,(int)*(short *)(param_1 + 0x11c));
    FUN_0218c70c(&DAT_021d9e86 + iVar1,(int)*(short *)(param_2 + 0x104));
    FUN_0218c70c(&DAT_021d9e86 + iVar1,(int)*(short *)(param_2 + 0x11c));
    if (DAT_021e2f1c == 0x04) break;
    iVar3 = iVar3 + 5;
  }
  return (int)(short)(&DAT_021d9e84)[iVar3];
}
