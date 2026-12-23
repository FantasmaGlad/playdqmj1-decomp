#pragma pseudocode raw

void FUN_020507e8(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  
  iVar3 = 0;
  iVar5 = 0;
  puVar6 = &DAT_0216ede0;
  do {
    iVar5 = iVar5 + 1;
    *puVar6 = 0xff;
    puVar6 = puVar6 + 1;
  } while (iVar5 < 0x32);
  iVar5 = 0;
  uVar8 = (uint)DAT_0216e3da;
  if (uVar8 != 0) {
    puVar6 = &DAT_0216ee30;
    pcVar7 = &DAT_0216ee14;
    do {
      cVar1 = *pcVar7;
      pcVar9 = &DAT_0216ede0 + iVar3;
      (&DAT_0216ede0)[iVar3] = *puVar6;
      if (cVar1 == 0x01) {
        *pcVar9 = *pcVar9 + 0x01;
      }
      iVar4 = iVar3;
      if (*pcVar7 == -0x6e) {
        uVar2 = *puVar6;
        *pcVar9 = -0x6e;
        iVar4 = iVar3 + 1;
        (&DAT_0216ede1)[iVar3] = uVar2;
        pcVar9 = &DAT_0216ede1 + iVar3;
      }
      iVar3 = iVar4;
      if (*pcVar7 == -0x6d) {
        uVar2 = *puVar6;
        *pcVar9 = -0x6d;
        iVar3 = iVar4 + 1;
        (&DAT_0216ede1)[iVar4] = uVar2;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (iVar5 < (int)uVar8);
  }
  (&DAT_0216ede0)[iVar3] = 0xff;
  return;
}
