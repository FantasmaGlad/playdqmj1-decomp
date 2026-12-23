#pragma pseudocode raw

void FUN_0205205c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (int)*(short *)(param_1 + 10) / 0x12;
  iVar3 = (uint)*(byte *)(param_1 + 5) + iVar1 * -6;
  if (5 < iVar3) {
    iVar3 = 6;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_0204b93c(param_1,param_2 + iVar2 & 0xff,iVar1 * 6 + iVar2 & 0xff);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  if (5 < iVar2) {
    return;
  }
  do {
    FUN_02052b94(param_2 + iVar2 & 0xff,8,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return;
}
