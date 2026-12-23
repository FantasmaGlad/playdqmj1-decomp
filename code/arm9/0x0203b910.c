#pragma pseudocode raw

int FUN_0203b910(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  if (DAT_02099f31 != 0) {
    puVar4 = &DAT_0208f850;
    do {
      puVar1 = (ushort *)(puVar4 + 3);
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 0x65;
      if (param_1 == *puVar1) {
        iVar3 = iVar3 + 1;
      }
    } while (iVar2 < (int)(uint)DAT_02099f31);
  }
  return iVar3;
}
