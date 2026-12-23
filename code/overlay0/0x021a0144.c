#pragma pseudocode raw

void FUN_021a0144(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = 0;
  uVar4 = (uint)DAT_021efcf8;
  iVar3 = iVar2;
  if (uVar4 != 0) {
    do {
      while (iVar2 = iVar2 + 1, iVar2 < (int)uVar4) {
        sVar1 = (&DAT_021efce6)[iVar3];
        if (sVar1 < (short)(&DAT_021efce6)[iVar2]) {
          (&DAT_021efce6)[iVar3] = (&DAT_021efce6)[iVar2];
          (&DAT_021efce6)[iVar2] = sVar1;
        }
      }
      iVar2 = iVar3 + 1;
      iVar3 = iVar2;
    } while (iVar2 < (int)uVar4);
  }
  iVar2 = 0;
  if (uVar4 == 0) {
    return;
  }
  do {
    sVar1 = (&DAT_021efce6)[iVar2];
    if ((&DAT_0208f8ef)[sVar1 * 0x194] != 0x00) {
      FUN_02039560();
    }
    FUN_02063ee4((int)sVar1);
    FUN_0203b77c((int)sVar1 & 0xff);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)DAT_021efcf8);
  return;
}
