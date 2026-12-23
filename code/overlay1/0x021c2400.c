#pragma pseudocode raw

void FUN_021c2400(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 auStack_2e0 [72];
  undefined4 auStack_1c0 [110];
  
  puVar12 = auStack_2e0;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    FUN_021dfe9c(&s_0221b514);
    return;
  }
  if (DAT_0208b984 != 0) {
    iVar7 = 0x1b;
    puVar12 = auStack_1c0;
    puVar9 = &DAT_02219dec;
    do {
      puVar11 = puVar9;
      puVar10 = puVar12;
      uVar2 = puVar11[1];
      uVar3 = puVar11[2];
      uVar4 = puVar11[3];
      *puVar10 = *puVar11;
      puVar10[1] = uVar2;
      puVar10[2] = uVar3;
      puVar10[3] = uVar4;
      iVar7 = iVar7 + -1;
      puVar12 = puVar10 + 4;
      puVar9 = puVar11 + 4;
    } while (iVar7 != 0);
    uVar8 = (uint)DAT_0208bc66;
    uVar5 = (uint)DAT_0208bc64;
    uVar2 = puVar11[5];
    puVar10[4] = puVar11[4];
    puVar10[5] = uVar2;
    FUN_021dfe9c(auStack_1c0[uVar5 + uVar8 * 2]);
    DAT_0208b984 = 0;
    return;
  }
  iVar7 = FUN_021dfb54();
  bVar13 = iVar7 != 0;
  iVar7 = 0;
  if (bVar13) {
    iVar7 = DAT_0216f7f8;
  }
  iVar1 = iVar7;
  if (bVar13 && iVar7 != 0xb) {
    iVar1 = DAT_0216f7f4;
  }
  if ((bVar13 && iVar7 != 0xb) && iVar1 != 0xb) {
    iVar7 = FUN_02054368();
    FUN_021dfe9c(iVar7 + 8);
    return;
  }
  puVar9 = &DAT_02219fa4;
  iVar7 = 0x12;
  do {
    uVar2 = *puVar9;
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar6 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar12 = uVar2;
    puVar12[1] = uVar3;
    puVar12[2] = uVar4;
    puVar12[3] = uVar6;
    puVar12 = puVar12 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar5 = FUN_02035830();
  FUN_021dfe9c(auStack_2e0[uVar5 % 0x48]);
  return;
}
