#pragma pseudocode raw

uint FUN_021a9da8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  byte abStack_38 [16];
  undefined4 uStack_28;
  
  local_48 = 0xffffffff;
  uStack_28 = param_4;
  piVar3 = (int *)FUN_021bb248(0);
  iVar8 = piVar3[1] - *(int *)(param_1 + 0x74);
  iVar5 = *piVar3 - *(int *)(param_1 + 0x70);
  iVar9 = 0;
  iVar6 = piVar3[2] - *(int *)(param_1 + 0x78);
  lVar1 = (longlong)iVar6 * (longlong)iVar6 +
          (longlong)iVar5 * (longlong)iVar5 + (longlong)iVar8 * (longlong)iVar8;
  iVar6 = (int)((ulonglong)lVar1 >> 0x20);
  iVar5 = 0;
  pbVar10 = abStack_38;
  while (iVar5 = FUN_021b01cc(iVar5,&local_44), -1 < iVar5) {
    uVar14 = *(uint *)(param_1 + 0x268);
    iVar7 = *(int *)(param_1 + 0x25c) - local_40;
    iVar12 = *(int *)(param_1 + 600) - local_44;
    iVar8 = (int)uVar14 >> 0x1f;
    iVar13 = *(int *)(param_1 + 0x260) - local_3c;
    lVar2 = (longlong)iVar13 * (longlong)iVar13 +
            (longlong)iVar12 * (longlong)iVar12 +
            (longlong)iVar7 * (longlong)iVar7 >> 0xc;
    bVar15 = (uint)lVar2 < uVar14;
    iVar7 = (int)((ulonglong)lVar2 >> 0x20);
    pbVar11 = pbVar10;
    if ((int)(iVar7 - (iVar8 + (uint)bVar15)) < 0 !=
        (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar15))) {
      lVar2 = (longlong)(piVar3[2] - local_3c) *
              (longlong)(piVar3[2] - local_3c) +
              (longlong)(*piVar3 - local_44) * (longlong)(*piVar3 - local_44) +
              (longlong)(piVar3[1] - local_40) *
              (longlong)(piVar3[1] - local_40) >> 0xc;
      iVar8 = (int)((ulonglong)lVar2 >> 0x20);
      bVar15 = (uint)lVar2 < ((uint)lVar1 >> 0xc | iVar6 << 0x14);
      iVar7 = iVar6 >> 0xc;
      if ((int)(iVar8 - (iVar7 + (uint)bVar15)) < 0 !=
          (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar15))) {
        iVar9 = iVar9 + 1;
        pbVar11 = pbVar10 + 1;
        *pbVar10 = (byte)iVar5;
        if (0xf < iVar9) break;
      }
    }
    iVar5 = iVar5 + 1;
    pbVar10 = pbVar11;
  }
  if (0 < iVar9) {
    uVar4 = FUN_0203e650();
    FUN_020275f4(uVar4,iVar9);
    local_48 = (uint)abStack_38[extraout_r1];
  }
  return local_48;
}
