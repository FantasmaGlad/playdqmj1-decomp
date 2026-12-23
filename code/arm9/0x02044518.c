#pragma pseudocode raw

void FUN_02044518(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  
  bVar1 = *(byte *)(param_1 + 0x31);
  uVar5 = (uint)*(byte *)(param_1 + 0x4f);
  if (1 < bVar1) {
    uVar5 = uVar5 * 2 - 1;
  }
  iVar3 = *(byte *)(param_1 + 0x4d) + 1;
  if (bVar1 < 2) {
    iVar3 = 1;
  }
  uVar7 = *(ushort *)(param_1 + 0x38) | *(ushort *)(param_1 + 0x36) & 0xf000;
  uVar4 = uVar7;
  if (bVar1 == 0) {
    uVar4 = uVar7 + 1;
  }
  iVar6 = iVar3 + uVar5;
  if (bVar1 == 0) {
    uVar7 = uVar4;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x4e);
  if (iVar3 < iVar6) {
    iVar10 = *(byte *)(param_1 + 0x4c) + 1 + iVar3 * 0x20;
    do {
      iVar11 = 0;
      puVar9 = (undefined2 *)(*(int *)(param_1 + 0x14) + iVar10 * 2);
      puVar8 = puVar9 + 0x20;
      if (uVar5 != 0) {
        do {
          iVar11 = iVar11 + 1;
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar11 < (int)uVar5);
      }
      iVar3 = iVar3 + 1;
      iVar10 = iVar10 + 0x20;
    } while (iVar3 < iVar6);
  }
  iVar3 = 0;
  puVar2 = (ushort *)(*(int *)(param_1 + 0x14) + iVar6 * 0x40);
  if (uVar5 == 0) {
    return;
  }
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = uVar7;
    puVar2 = puVar2 + 1;
  } while (iVar3 < (int)uVar5);
  return;
}
