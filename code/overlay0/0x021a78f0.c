#pragma pseudocode raw

void FUN_021a78f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar7 = &DAT_02099e04;
  iVar5 = 0;
  uVar8 = (uint)DAT_02099f30;
  puVar6 = &DAT_021f2938;
  do {
    *(undefined2 *)(puVar6 + 3) = 0;
    if (iVar5 < (int)uVar8) {
      iVar9 = 0x19;
      puVar11 = &DAT_0208f850 + (uint)(byte)puVar7[0x12e] * 0x65;
      puVar10 = puVar6;
      do {
        uVar1 = *puVar11;
        uVar2 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        puVar11 = puVar11 + 4;
        *puVar10 = uVar1;
        puVar10[1] = uVar2;
        puVar10[2] = uVar3;
        puVar10[3] = uVar4;
        puVar10 = puVar10 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      *puVar10 = *puVar11;
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x65;
    puVar7 = puVar7 + 1;
  } while (iVar5 < 3);
  puVar6 = &DAT_021f2938;
  iVar5 = 0;
  puVar7 = &DAT_02099e04;
  do {
    iVar5 = iVar5 + 1;
    *(undefined1 *)(puVar6 + 0x12f) = *puVar7;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
  } while (iVar5 < 0xb);
  return;
}
