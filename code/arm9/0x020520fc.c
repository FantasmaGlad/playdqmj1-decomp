#pragma pseudocode raw

void FUN_020520fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0216e3d8 == 0x01) {
    iVar2 = 0x19;
  }
  else {
    iVar2 = 0;
  }
  iVar1 = (int)*(short *)(param_1 + 10) / 0x12;
  iVar4 = (uint)*(byte *)(param_1 + 5) + iVar1 * -6;
  if (5 < iVar4) {
    iVar4 = 6;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      FUN_0204b93c(param_1,iVar2 + iVar3 & 0xff,iVar1 * 6 + iVar3 & 0xff);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (5 < iVar3) {
    return;
  }
  do {
    FUN_02052b94(iVar2 + iVar3 & 0xff,8,0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}
