#pragma pseudocode raw

void FUN_0218cf50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  FUN_020508d4(&DAT_021e2d74);
  uVar9 = (uint)DAT_02099f31;
  if (uVar9 != 0) {
    puVar8 = &DAT_0208f850 + uVar9 * 0x65;
    do {
      puVar10 = puVar8 + -0x65;
      iVar6 = 0x19;
      puVar11 = puVar8;
      do {
        uVar1 = *puVar10;
        uVar2 = puVar10[1];
        uVar3 = puVar10[2];
        uVar5 = puVar10[3];
        puVar10 = puVar10 + 4;
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar5;
        puVar11 = puVar11 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      uVar9 = uVar9 - 1;
      *puVar11 = *puVar10;
      puVar8 = puVar8 + -0x65;
    } while (0 < (int)uVar9);
  }
  puVar4 = &DAT_02099e04;
  iVar6 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar6 = iVar6 + 1;
      puVar4[0x12e] = puVar4[0x12e] + 0x01;
      puVar4 = puVar4 + 1;
    } while (iVar6 < (int)(uint)DAT_02099f30);
  }
  iVar6 = 0;
  if (0x00 < DAT_0209a298) {
    do {
      iVar7 = iVar6 + 1;
      (&DAT_0209a29a)[iVar6] = (&DAT_0209a29a)[iVar6] + 1;
      iVar6 = iVar7;
    } while (iVar7 < DAT_0209a298);
  }
  puVar8 = &DAT_021e2d74;
  puVar11 = &DAT_0208f850;
  iVar6 = 0x19;
  DAT_02099f31 = DAT_02099f31 + 1;
  do {
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar5 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    puVar11[3] = uVar5;
    puVar11 = puVar11 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *puVar11 = *puVar8;
  FUN_0203da88(&DAT_0208f850);
  FUN_0203b99c(0);
  FUN_0203d85c(&DAT_0208f850);
  return;
}
