#pragma pseudocode raw

void FUN_02045534(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int local_128;
  uint local_124 [16];
  uint local_e4 [48];
  
  iVar4 = FUN_02046fb8();
  uVar3 = *(ushort *)(iVar4 + 0x3e);
  uVar5 = (uint)uVar3;
  uVar7 = uVar5 & 7;
  iVar1 = (8 - uVar7 & 0xf) << 2;
  iVar2 = uVar7 << 2;
  uVar6 = *(uint *)(&DAT_0206e018 + (uint)*(byte *)(iVar4 + 0x31) * 4);
  iVar8 = 0;
  switch((uint)*(byte *)(iVar4 + 0x31)) {
  case 0:
    goto LAB_02045590;
  case 1:
LAB_02045590:
    local_128 = (uVar5 & 0xfffffff8) << 2;
    iVar10 = 0;
    puVar9 = (uint *)(*(int *)(iVar4 + 0xc) + (uVar5 & 0xfffffff8) * 4);
    do {
      local_e4[iVar10] = uVar6;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x30);
    iVar10 = 0;
    do {
      if ((uVar3 & 7) == 0) {
        local_124[iVar10] = uVar6;
      }
      else {
        local_124[iVar10] = *puVar9;
        puVar9 = puVar9 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 8);
    iVar10 = 0;
    puVar11 = (uint *)(*(int *)(iVar4 + 8) + param_1 * 0x20);
    puVar9 = puVar11;
    do {
      local_e4[iVar8] =
           local_124[iVar10] & 0xffffffffU >> iVar1 | *puVar9 << iVar2;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar10 < 8);
    if ((uVar3 & 7) != 0) {
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        local_e4[iVar8] = *puVar11 >> iVar1 | uVar6 << iVar2;
        iVar8 = iVar8 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar10 < 8);
    }
    break;
  case 2:
    local_128 = (uVar5 & 0xfffffff8) << 3;
    iVar10 = 0;
    puVar9 = (uint *)(*(int *)(iVar4 + 0xc) + (uVar5 & 0xfffffff8) * 8);
    do {
      local_e4[iVar10] = uVar6;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x30);
    iVar10 = 0;
    do {
      if ((uVar3 & 7) == 0) {
        local_124[iVar10] = uVar6;
      }
      else {
        local_124[iVar10] = *puVar9;
        puVar9 = puVar9 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x10);
    iVar10 = 0;
    puVar9 = (uint *)(*(int *)(iVar4 + 8) + param_1 * 0x40);
    puVar11 = puVar9;
    do {
      local_e4[iVar8] =
           local_124[iVar10] & 0xffffffffU >> iVar1 | *puVar11 << iVar2;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar10 < 0x10);
    if ((uVar3 & 7) != 0) {
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        local_e4[iVar8] = *puVar9 >> iVar1 | uVar6 << iVar2;
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar10 < 0x10);
    }
    break;
  case 3:
    local_128 = (uVar5 & 0xfffffff8) << 3;
    iVar10 = 0;
    puVar9 = (uint *)(*(int *)(iVar4 + 0xc) + (uVar5 & 0xfffffff8) * 8);
    do {
      local_e4[iVar10] = uVar6;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x30);
    iVar10 = 0;
    do {
      if ((uVar3 & 7) == 0) {
        local_124[iVar10] = uVar6;
      }
      else {
        local_124[iVar10] = *puVar9;
        puVar9 = puVar9 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x10);
    iVar10 = 0;
    puVar11 = (uint *)(*(int *)(iVar4 + 8) + param_1 * 0x80);
    puVar9 = puVar11;
    do {
      local_e4[iVar8] =
           local_124[iVar10] & 0xffffffffU >> iVar1 | *puVar9 << iVar2;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar10 < 0x10);
    if ((uVar3 & 7) != 0) {
      iVar10 = 0;
      puVar9 = puVar11;
      do {
        iVar10 = iVar10 + 1;
        local_e4[iVar8] = *puVar9 >> iVar1 | uVar6 << iVar2;
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar10 < 0x10);
    }
    if ((uVar3 & 7) != 0) {
      iVar8 = iVar8 + -0x10;
    }
    iVar10 = 0;
    puVar9 = puVar11 + 0x10;
    do {
      iVar10 = iVar10 + 1;
      local_e4[iVar8] =
           local_e4[iVar8] & 0xffffffffU >> iVar1 | *puVar9 << iVar2;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar10 < 0x10);
    if ((0x10 < uVar7 + 0xc) && ((uVar7 + 0xc & 0xf) != 0)) {
      iVar10 = 0;
      puVar9 = puVar11 + 0x10;
      do {
        iVar10 = iVar10 + 1;
        local_e4[iVar8] = *puVar9 >> iVar1 | uVar6 << iVar2;
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar10 < 0x10);
    }
  }
  FUN_02009550(local_e4,*(int *)(iVar4 + 0xc) + local_128,iVar8 << 2);
  *(short *)(iVar4 + 0x3e) = *(short *)(iVar4 + 0x3e) + 0xc;
  *(char *)(iVar4 + 0x3a) =
       ((*(ushort *)(iVar4 + 0x3e) & 7) != 0) +
       (char)((int)(uint)*(ushort *)(iVar4 + 0x3e) >> 3);
  return;
}
