#pragma pseudocode raw

uint FUN_0203b77c(uint param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  
  if (99 < param_1) {
    return 0;
  }
  FUN_02063ee4(param_1);
  if ((int)param_1 < 99) {
    puVar12 = &DAT_0208f850 + param_1 * 0x65;
    uVar11 = param_1;
    do {
      puVar10 = &DAT_0208f850 + (uVar11 + 1) * 0x65;
      iVar13 = 0x19;
      puVar9 = puVar12;
      do {
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        uVar6 = puVar10[2];
        uVar7 = puVar10[3];
        puVar10 = puVar10 + 4;
        *puVar9 = uVar4;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar7;
        puVar9 = puVar9 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      uVar11 = uVar11 + 1;
      *puVar9 = *puVar10;
      puVar12 = puVar12 + 0x65;
    } while ((int)uVar11 < 99);
  }
  iVar13 = 0;
  DAT_02099f31 = DAT_02099f31 + -1;
  if (DAT_02099f30 != 0) {
    do {
      puVar8 = &DAT_02099e04 + iVar13;
      bVar1 = (&DAT_02099f32)[iVar13];
      iVar3 = iVar13;
      if (param_1 == bVar1) {
        for (; iVar3 < 2; iVar3 = iVar3 + 1) {
          puVar8[0x12e] = puVar8[0x12f];
          puVar8 = puVar8 + 1;
        }
        iVar13 = iVar13 + -1;
        DAT_02099f30 = DAT_02099f30 - 1;
      }
      else if (param_1 < bVar1) {
        (&DAT_02099f32)[iVar13] = bVar1 - 1;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(uint)DAT_02099f30);
  }
  iVar13 = 0;
  if (0x00 < DAT_0209a298) {
    do {
      sVar2 = (&DAT_0209a29a)[iVar13];
      iVar3 = iVar13;
      if (param_1 == (int)sVar2) {
        for (; iVar3 < 2; iVar3 = iVar3 + 1) {
          (&DAT_0209a29a)[iVar3] = (&DAT_0209a29c)[iVar3];
        }
        iVar13 = iVar13 + -1;
        DAT_0209a298 = DAT_0209a298 + -1;
      }
      else if ((int)param_1 < (int)sVar2) {
        (&DAT_0209a29a)[iVar13] = sVar2 + -1;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_0209a298);
  }
  return param_1;
}
