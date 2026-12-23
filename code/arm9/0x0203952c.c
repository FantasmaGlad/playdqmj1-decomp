#pragma pseudocode raw

int FUN_0203952c(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar2 = 0;
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  do {
    pbVar1 = puVar4 + 0x14;
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
    if (param_1 == *pbVar1) {
      iVar3 = iVar3 + 1;
    }
  } while (iVar2 < 0x10);
  return iVar3;
}
