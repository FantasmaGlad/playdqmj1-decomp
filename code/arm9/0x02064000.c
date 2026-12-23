#pragma pseudocode raw

int FUN_02064000(void)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  iVar4 = 0;
  if (DAT_02099f30 == 0) {
    return 0;
  }
  do {
    pbVar1 = puVar3 + 0x12e;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    if ((&DAT_0208f8d0)[(uint)*pbVar1 * 0xca] != 0) {
      iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
    }
  } while (iVar4 < (int)(uint)DAT_02099f30);
  return iVar2;
}
