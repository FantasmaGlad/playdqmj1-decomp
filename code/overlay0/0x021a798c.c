#pragma pseudocode raw

void FUN_021a798c(void)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short local_18 [4];
  
  iVar5 = 0;
  iVar6 = 0;
  do {
    iVar2 = iVar6 + 1;
    local_18[iVar6] = 0;
    iVar6 = iVar2;
  } while (iVar2 < 3);
  puVar3 = &DAT_02099e04;
  uVar4 = (uint)DAT_02099f30;
  if (uVar4 != 0) {
    do {
      pbVar1 = puVar3 + 0x12e;
      iVar6 = iVar5 + 1;
      puVar3 = puVar3 + 1;
      local_18[iVar5] = *(short *)(&DAT_0208f85c + (uint)*pbVar1 * 0x65);
      iVar5 = iVar6;
    } while (iVar6 < (int)uVar4);
  }
  FUN_020550d0((int)local_18[0],(int)local_18[1],(int)local_18[2]);
  return;
}
