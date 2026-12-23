#pragma pseudocode raw

void FUN_0218d480(void)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  byte *pbVar12;
  
  for (pcVar7 = &DAT_021da2b6; bVar4 = true, *pcVar7 != 0x00;
      pcVar7 = pcVar7 + 0xd) {
    puVar8 = &DAT_021e2f48;
    puVar10 = &DAT_021e2f40;
    iVar5 = 0;
    iVar6 = DAT_021e2f3c;
    iVar11 = DAT_021e2f38;
    do {
      *puVar8 = *(undefined1 *)(iVar6 + 0xa0);
      iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18;
      *puVar10 = *(undefined1 *)(iVar6 + 0xa3);
      iVar6 = iVar6 + 1;
      puVar8[3] = *(undefined1 *)(iVar11 + 0xa0);
      puVar1 = (undefined1 *)(iVar11 + 0xa3);
      puVar8 = puVar8 + 1;
      iVar11 = iVar11 + 1;
      puVar10[3] = *puVar1;
      puVar10 = puVar10 + 1;
    } while (iVar5 < 3);
    iVar11 = 0;
    do {
      cVar2 = pcVar7[iVar11 * 2 + 1];
      if (cVar2 != 0x00) {
        bVar3 = pcVar7[iVar11 * 2 + 2];
        iVar6 = 0;
        iVar5 = 0;
        pcVar9 = &DAT_021e2f48;
        pbVar12 = &DAT_021e2f40;
        do {
          if (((iVar6 != 1) && (bVar3 <= *pbVar12)) && (*pcVar9 == cVar2)) {
            *pcVar9 = 0x00;
            iVar6 = 1;
          }
          pbVar12 = pbVar12 + 1;
          pcVar9 = pcVar9 + 1;
          iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18;
        } while (iVar5 < 6);
        if (iVar6 == 0) {
          bVar4 = false;
        }
      }
      iVar11 = (iVar11 + 1) * 0x1000000 >> 0x18;
    } while (iVar11 < 6);
    if (bVar4) {
      FUN_0218d1e8(*pcVar7,0xff,iVar5,iVar6,in_r3);
    }
  }
  return;
}
