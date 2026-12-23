#pragma pseudocode raw

void FUN_02197a90(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  
  pcVar11 = &DAT_021e396c;
  iVar6 = (int)DAT_021e37d0;
  puVar5 = &DAT_021e3314;
  iVar10 = 0;
  do {
    if (iVar10 < iVar6) {
      iVar7 = 0x19;
      puVar9 = &DAT_0208f850 + *pcVar11 * 0x65;
      puVar8 = puVar5;
      do {
        uVar1 = *puVar9;
        uVar2 = puVar9[1];
        uVar3 = puVar9[2];
        uVar4 = puVar9[3];
        puVar9 = puVar9 + 4;
        *puVar8 = uVar1;
        puVar8[1] = uVar2;
        puVar8[2] = uVar3;
        puVar8[3] = uVar4;
        puVar8 = puVar8 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *puVar8 = *puVar9;
    }
    iVar10 = iVar10 + 1;
    pcVar11 = pcVar11 + 1;
    puVar5 = puVar5 + 0x65;
  } while (iVar10 < 3);
  return;
}
