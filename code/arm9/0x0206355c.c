#pragma pseudocode raw

void FUN_0206355c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  FUN_0203af20(*(undefined2 *)(param_1 + 3));
  if (*(char *)((int)param_1 + 0x9f) != 0x00) {
    *(undefined1 *)((int)param_1 + 0x9f) = 0;
    FUN_0203da88(param_1);
  }
  uVar8 = (uint)DAT_02099f31;
  if (uVar8 != 0) {
    puVar11 = &DAT_0208f850 + uVar8 * 0x65;
    do {
      puVar6 = puVar11 + -0x65;
      iVar9 = 0x19;
      puVar10 = puVar11;
      do {
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        puVar6 = puVar6 + 4;
        *puVar10 = uVar1;
        puVar10[1] = uVar2;
        puVar10[2] = uVar3;
        puVar10[3] = uVar5;
        puVar10 = puVar10 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      uVar8 = uVar8 - 1;
      *puVar10 = *puVar6;
      puVar11 = puVar11 + -0x65;
    } while (0 < (int)uVar8);
  }
  puVar4 = &DAT_02099e04;
  iVar9 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar9 = iVar9 + 1;
      puVar4[0x12e] = puVar4[0x12e] + 0x01;
      puVar4 = puVar4 + 1;
    } while (iVar9 < (int)(uint)DAT_02099f30);
  }
  iVar9 = 0;
  if (0x00 < DAT_0209a298) {
    do {
      iVar7 = iVar9 + 1;
      (&DAT_0209a29a)[iVar9] = (&DAT_0209a29a)[iVar9] + 1;
      iVar9 = iVar7;
    } while (iVar7 < DAT_0209a298);
  }
  iVar9 = 0;
  DAT_02099f31 = DAT_02099f31 + 1;
  do {
    if (*(char *)((int)param_1 + iVar9 + 0xa0) != 0x00) {
      FUN_0203b060();
      FUN_0203b0a0(*(undefined1 *)((int)param_1 + iVar9 + 0xa0),
                   *(undefined1 *)((int)param_1 + iVar9 + 0xa6));
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  FUN_0203ba04(param_1);
  FUN_0203da88(param_1);
  puVar11 = &DAT_0208f850;
  iVar9 = 0x19;
  do {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar5 = param_1[3];
    param_1 = param_1 + 4;
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    puVar11[3] = uVar5;
    puVar11 = puVar11 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *puVar11 = *param_1;
  return;
}
