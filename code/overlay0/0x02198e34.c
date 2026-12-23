#pragma pseudocode raw

void FUN_02198e34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  
  iVar4 = 0;
  puVar9 = &DAT_02099e04;
  do {
    iVar1 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar1 + 6) = *puVar9;
    puVar9 = puVar9 + 1;
  } while (iVar4 < 0xb);
  FUN_02008b7c(param_1);
  puVar9 = &DAT_02099e04;
  iVar1 = 0;
  iVar4 = param_1;
  do {
    *(undefined2 *)(iVar4 + 0x20) = 0;
    if (iVar1 < (int)(uint)DAT_02099f30) {
      puVar7 = (undefined4 *)(iVar4 + 0x14);
      puVar8 = &DAT_0208f850 + (uint)(byte)puVar9[0x12e] * 0x65;
      iVar10 = 0x19;
      do {
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        puVar8 = puVar8 + 4;
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        puVar7 = puVar7 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      *puVar7 = *puVar8;
    }
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + 0x194;
    puVar9 = puVar9 + 1;
  } while (iVar1 < 3);
  iVar4 = 0;
  puVar9 = &DAT_02099e04;
  do {
    iVar1 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar1 + 0x4d0) = *puVar9;
    puVar9 = puVar9 + 1;
  } while (iVar4 < 0xb);
  uVar2 = FUN_02198e08(param_1);
  *(undefined4 *)(param_1 + 0x664) = uVar2;
  return;
}
