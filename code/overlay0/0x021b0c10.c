#pragma pseudocode raw

int FUN_021b0c10(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  puVar3 = &DAT_021fffd4;
  iVar2 = 0;
  iVar1 = 0;
  if (0 < DAT_0220002c) {
    puVar4 = &DAT_02200190;
    puVar5 = &DAT_02200090;
    do {
      if ((param_1 == (byte)puVar3[0x1c8]) && (puVar3[0x1ca] != 0x00)) {
        FUN_0203f810(0,puVar4,0);
        FUN_0203fec0(0,puVar5,0);
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x170;
      puVar4 = puVar4 + 0x170;
      puVar5 = puVar5 + 0x170;
    } while (iVar1 < DAT_0220002c);
  }
  return iVar2;
}
