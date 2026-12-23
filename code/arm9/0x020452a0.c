#pragma pseudocode raw

void FUN_020452a0(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint local_130;
  int local_12c;
  uint local_124 [16];
  uint local_e4 [48];
  
  iVar6 = FUN_02046fb8();
  uVar8 = *(uint *)(&DAT_0206e018 + (uint)*(byte *)(iVar6 + 0x31) * 4);
  uVar9 = (uint)(byte)(&PTR_DAT_0206e008)[*(byte *)(iVar6 + 0x31)][param_1];
  iVar10 = 0;
  if (7 < uVar9) {
    uVar9 = 8;
  }
  if (*(char *)(iVar6 + 0x40) == 0x00) {
    local_130 = uVar9;
  }
  else {
    local_130 = 8;
  }
  if (*(char *)(iVar6 + 0x40) != 0x00) {
    *(short *)(iVar6 + 0x3e) =
         *(short *)(iVar6 + 0x3e) + (short)((int)(8 - uVar9) / 2);
  }
  uVar4 = *(ushort *)(iVar6 + 0x3e);
  uVar7 = (uint)uVar4;
  iVar1 = (uVar7 & 7) << 2;
  iVar2 = (8 - (uVar7 & 7) & 0xf) << 2;
  if (*(byte *)(iVar6 + 0x31) < 2) {
    local_12c = (uVar7 & 0xfffffff8) << 2;
    puVar11 = (uint *)(*(int *)(iVar6 + 0xc) + (uVar7 & 0xfffffff8) * 4);
    iVar12 = 0;
    do {
      local_e4[iVar12] = uVar8;
      iVar12 = iVar12 + 1;
    } while (iVar12 < 0x30);
    iVar12 = 0;
    do {
      if ((uVar4 & 7) == 0) {
        local_124[iVar12] = uVar8;
      }
      else {
        local_124[iVar12] = *puVar11;
        puVar11 = puVar11 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 8);
    iVar12 = 0;
    puVar13 = (uint *)(*(int *)(iVar6 + 4) + param_1 * 0x20);
    puVar11 = puVar13;
    do {
      puVar3 = local_124 + iVar12;
      iVar12 = iVar12 + 1;
      local_e4[iVar10] = *puVar3 & 0xffffffffU >> iVar2 | *puVar11 << iVar1;
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar12 < 8);
    if ((uVar4 & 7) != 0) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        local_e4[iVar10] = *puVar13 >> iVar2 | uVar8 << iVar1;
        iVar10 = iVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar12 < 8);
    }
  }
  else if (*(byte *)(iVar6 + 0x31) == 2) {
    local_12c = (uVar7 & 0xfffffff8) << 3;
    iVar12 = 0;
    puVar11 = (uint *)(*(int *)(iVar6 + 0xc) + (uVar7 & 0xfffffff8) * 8);
    do {
      local_e4[iVar12] = uVar8;
      iVar12 = iVar12 + 1;
    } while (iVar12 < 0x30);
    iVar12 = 0;
    do {
      if ((uVar4 & 7) == 0) {
        local_124[iVar12] = uVar8;
      }
      else {
        local_124[iVar12] = *puVar11;
        puVar11 = puVar11 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 0x10);
    iVar12 = 0;
    puVar11 = (uint *)(*(int *)(iVar6 + 4) + param_1 * 0x40);
    puVar13 = puVar11;
    do {
      puVar3 = local_124 + iVar12;
      iVar12 = iVar12 + 1;
      local_e4[iVar10] = *puVar3 & 0xffffffffU >> iVar2 | *puVar13 << iVar1;
      iVar10 = iVar10 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar12 < 0x10);
    if ((uVar4 & 7) != 0) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        local_e4[iVar10] = *puVar11 >> iVar2 | uVar8 << iVar1;
        iVar10 = iVar10 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar12 < 0x10);
    }
  }
  FUN_02009550(local_e4,*(int *)(iVar6 + 0xc) + local_12c,iVar10 << 2);
  if (*(char *)(iVar6 + 0x40) == 0x00) {
    sVar5 = *(short *)(iVar6 + 0x3e) + (short)local_130;
  }
  else {
    sVar5 = *(short *)(iVar6 + 0x3e) +
            ((short)local_130 - (short)((int)(8 - uVar9) / 2));
  }
  *(short *)(iVar6 + 0x3e) = sVar5;
  *(char *)(iVar6 + 0x3a) =
       ((*(ushort *)(iVar6 + 0x3e) & 7) != 0) +
       (char)((int)(uint)*(ushort *)(iVar6 + 0x3e) >> 3);
  return;
}
