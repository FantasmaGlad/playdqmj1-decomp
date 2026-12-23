#pragma pseudocode raw

int FUN_021d3698(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_02099f30;
  iVar2 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = FUN_0203b95c(iVar2);
      if (*(short *)(iVar1 + 0x80) == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar3);
  }
  return -1;
}
