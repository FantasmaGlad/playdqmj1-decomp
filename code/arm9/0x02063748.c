#pragma pseudocode raw

void FUN_02063748(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  for (uVar8 = (uint)DAT_02099f31; uVar8 != 0; uVar8 = uVar8 - 1 & 0xff) {
    puVar7 = &DAT_0208f850 + uVar8 * 0x65;
    puVar9 = (undefined4 *)(&DAT_0208f6bc + uVar8 * 0x194);
    iVar5 = 0x19;
    do {
      uVar1 = *puVar9;
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      puVar9 = puVar9 + 4;
      *puVar7 = uVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      puVar7 = puVar7 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *puVar7 = *puVar9;
  }
  DAT_02099f31 = DAT_02099f31 + 1;
  uVar8 = 0;
  if (DAT_02099f30 != 0) {
    do {
      uVar6 = uVar8 + 1 & 0xff;
      (&DAT_02099f32)[uVar8] = (&DAT_02099f32)[uVar8] + 0x01;
      uVar8 = uVar6;
    } while (uVar6 < DAT_02099f30);
  }
  uVar8 = 0;
  if (0x00 < DAT_0209a298) {
    do {
      uVar6 = uVar8 + 1 & 0xff;
      (&DAT_0209a29a)[uVar8] = (&DAT_0209a29a)[uVar8] + 1;
      uVar8 = uVar6;
    } while ((int)uVar6 < (int)DAT_0209a298);
  }
  puVar7 = &DAT_0208e880;
  puVar9 = &DAT_0208f850;
  iVar5 = 0x19;
  do {
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    puVar7 = puVar7 + 4;
    *puVar9 = uVar1;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar9 = puVar9 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar8 = (uint)DAT_02099f30;
  *puVar9 = *puVar7;
  if (uVar8 < 3) {
    (&DAT_02099f32)[uVar8] = 0;
    DAT_02099f30 = DAT_02099f30 + 1;
    return;
  }
  return;
}
