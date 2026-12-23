#pragma pseudocode raw

int FUN_021d796c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte local_48 [48];
  
  puVar7 = &DAT_02099e04;
  iVar6 = 0;
  pbVar8 = local_48;
  do {
    bVar1 = puVar7[0x131];
    bVar2 = puVar7[0x15e];
    bVar3 = puVar7[0x18b];
    iVar6 = iVar6 + 1;
    *pbVar8 = bVar1 | bVar2;
    *pbVar8 = bVar1 | bVar2 | bVar3;
    puVar7 = puVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (iVar6 < 0x2d);
  iVar6 = 0;
  uVar9 = 0;
  do {
    if (((uint)local_48[(int)uVar9 >> 3] & 1 << (uVar9 & 7)) != 0) {
      iVar4 = FUN_02047dd8(uVar9);
      if ((((int)param_1 < 1) ||
          (param_1 == (*(ushort *)(iVar4 + 4) & 0xff) >> 4)) &&
         (pcVar5 = (char *)FUN_02047dd8(uVar9), *pcVar5 != 0x00)) {
        iVar6 = iVar6 + 1;
      }
    }
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x160);
  return iVar6;
}
