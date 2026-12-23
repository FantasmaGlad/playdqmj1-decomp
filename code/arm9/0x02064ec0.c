#pragma pseudocode raw

int FUN_02064ec0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  
  iVar3 = 0;
  puVar4 = &DAT_021818b8;
  iVar2 = 0;
  do {
    bVar1 = puVar4[0x180] & 1;
    bVar5 = (puVar4[0x180] & 1) != 0;
    if (bVar5) {
      bVar1 = puVar4[0x100];
    }
    bVar6 = bVar1 != 0;
    if (bVar5 && bVar6) {
      bVar1 = puVar4[0x184];
    }
    if ((bVar5 && bVar6) && bVar1 != 0) {
      FUN_0203fec0(0,puVar4,0xffffffff);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x188;
  } while (iVar2 < 4);
  return iVar3;
}
