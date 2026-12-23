#pragma pseudocode raw

undefined1 FUN_02198f04(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char local_20 [8];
  
  pcVar4 = local_20;
  iVar6 = 0;
  puVar8 = &DAT_02099e04;
  while( true ) {
    bVar5 = true;
    iVar7 = 0;
    pcVar9 = &DAT_021e3994;
    do {
      cVar1 = *pcVar9;
      iVar3 = iVar7 + 0x4c9;
      iVar7 = iVar7 + 1;
      pcVar9 = pcVar9 + 1;
      if (cVar1 != puVar8[iVar3]) {
        bVar5 = false;
      }
    } while (iVar7 < 6);
    if (bVar5) break;
    iVar6 = iVar6 + 1;
    puVar8 = puVar8 + 6;
    if (2 < iVar6) {
      FUN_02008b7c(local_20);
      iVar6 = 0;
      pcVar9 = &DAT_021e3994;
      uVar2 = 1;
      do {
        cVar1 = *pcVar4;
        iVar6 = iVar6 + 1;
        pcVar4 = pcVar4 + 1;
        if (*pcVar9 != cVar1) {
          uVar2 = 0;
        }
        pcVar9 = pcVar9 + 1;
      } while (iVar6 < 6);
      return uVar2;
    }
  }
  return 1;
}
