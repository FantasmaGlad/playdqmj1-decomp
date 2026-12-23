#pragma pseudocode raw

int * FUN_021bee94(int *param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int extraout_r1;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  bool bVar29;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar17 = DAT_021db2e4;
  iVar16 = DAT_021db2e0;
  iVar12 = DAT_021db2dc;
  iVar15 = DAT_021db2d8;
  iVar14 = DAT_021db2d4;
  iVar13 = DAT_021db2d0;
  piVar18 = (int *)FUN_0203f5f8(0,0);
  piVar19 = (int *)FUN_0203f624(0,0);
  local_30 = *piVar19 - *piVar18;
  local_2c = piVar19[1] - piVar18[1];
  local_28 = piVar19[2] - piVar18[2];
  FUN_0200217c(&local_30,&local_30);
  bVar28 = local_30 == iVar13;
  iVar10 = iVar13;
  iVar11 = extraout_r1;
  if (bVar28) {
    iVar10 = iVar14;
    iVar11 = local_2c;
  }
  bVar29 = bVar28 && iVar11 == iVar10;
  if (bVar28 && iVar11 == iVar10) {
    bVar29 = local_28 == iVar15;
    iVar11 = local_28;
  }
  if (bVar29) {
    uVar22 = 0;
    uVar26 = 0;
    uVar20 = 0;
    uVar25 = 0;
    uVar24 = 0xfffff000;
    uVar21 = 0x1000;
  }
  else {
    bVar28 = local_30 == iVar12;
    if (bVar28) {
      iVar12 = iVar16;
      iVar11 = local_2c;
    }
    bVar29 = bVar28 && iVar11 == iVar12;
    if (bVar28 && iVar11 == iVar12) {
      bVar29 = local_28 == iVar17;
    }
    if (bVar29) {
      uVar22 = 0;
      uVar21 = 0x1000;
      uVar26 = 0;
      uVar20 = 0;
      uVar25 = 0;
      uVar24 = 0x1000;
    }
    else {
      uVar21 = (uint)((longlong)iVar14 * (longlong)local_28);
      uVar24 = (uint)((longlong)iVar15 * (longlong)local_2c);
      uVar20 = uVar21 - uVar24;
      uVar27 = (uint)((longlong)iVar15 * (longlong)local_30);
      uVar22 = (uint)((longlong)iVar13 * (longlong)local_28);
      uVar23 = uVar27 - uVar22;
      uVar21 = uVar20 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)iVar14 * (longlong)local_28) >>
                      0x20) -
                ((int)((ulonglong)((longlong)iVar15 * (longlong)local_2c) >>
                      0x20) + (uint)(uVar21 < uVar24))) +
               (uint)(0xfffff7ff < uVar20)) * 0x100000;
      uVar25 = (uint)((longlong)iVar13 * (longlong)local_2c);
      uVar22 = uVar23 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)iVar15 * (longlong)local_30) >>
                      0x20) -
                ((int)((ulonglong)((longlong)iVar13 * (longlong)local_28) >>
                      0x20) + (uint)(uVar27 < uVar22))) +
               (uint)(0xfffff7ff < uVar23)) * 0x100000;
      uVar24 = (uint)((longlong)iVar14 * (longlong)local_30);
      uVar20 = uVar25 - uVar24;
      uVar26 = uVar20 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)iVar13 * (longlong)local_2c) >>
                      0x20) -
                ((int)((ulonglong)((longlong)iVar14 * (longlong)local_30) >>
                      0x20) + (uint)(uVar25 < uVar24))) +
               (uint)(0xfffff7ff < uVar20)) * 0x100000;
      uVar20 = (uint)((longlong)local_2c * (longlong)(int)uVar26);
      uVar24 = (uint)((longlong)local_2c * (longlong)(int)uVar21);
      uVar25 = (uint)((longlong)local_28 * (longlong)(int)uVar22);
      uVar23 = uVar20 - uVar25;
      uVar20 = uVar23 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)local_2c * (longlong)(int)uVar26)
                      >> 0x20) -
                ((int)((ulonglong)((longlong)local_28 * (longlong)(int)uVar22)
                      >> 0x20) + (uint)(uVar20 < uVar25))) +
               (uint)(0xfffff7ff < uVar23)) * 0x100000;
      uVar23 = (uint)((longlong)local_28 * (longlong)(int)uVar21);
      uVar27 = (uint)((longlong)local_30 * (longlong)(int)uVar26);
      uVar25 = uVar23 - uVar27;
      uVar25 = uVar25 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)local_28 * (longlong)(int)uVar21)
                      >> 0x20) -
                ((int)((ulonglong)((longlong)local_30 * (longlong)(int)uVar26)
                      >> 0x20) + (uint)(uVar23 < uVar27))) +
               (uint)(0xfffff7ff < uVar25)) * 0x100000;
      uVar27 = (uint)((longlong)local_30 * (longlong)(int)uVar22);
      uVar23 = uVar27 - uVar24;
      uVar24 = uVar23 + 0x800 >> 0xc |
               (((int)((ulonglong)((longlong)local_30 * (longlong)(int)uVar22)
                      >> 0x20) -
                ((int)((ulonglong)((longlong)local_2c * (longlong)(int)uVar21)
                      >> 0x20) + (uint)(uVar27 < uVar24))) +
               (uint)(0xfffff7ff < uVar23)) * 0x100000;
    }
  }
  lVar1 = (longlong)param_4 * (longlong)local_30 + 0x800;
  lVar2 = (longlong)param_4 * (longlong)local_2c + 0x800;
  lVar3 = (longlong)param_4 * (longlong)local_28 + 0x800;
  lVar4 = (longlong)param_3 * (longlong)(int)uVar20 + 0x800;
  lVar5 = (longlong)param_3 * (longlong)(int)uVar25 + 0x800;
  lVar6 = (longlong)param_3 * (longlong)(int)uVar24 + 0x800;
  lVar7 = (longlong)param_2 * (longlong)(int)uVar21 + 0x800;
  lVar8 = (longlong)param_2 * (longlong)(int)uVar22 + 0x800;
  lVar9 = (longlong)param_2 * (longlong)(int)uVar26 + 0x800;
  *param_1 = ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) +
             ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000) +
             ((uint)lVar7 >> 0xc | (int)((ulonglong)lVar7 >> 0x20) * 0x100000);
  param_1[1] = ((uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000)
               + ((uint)lVar5 >> 0xc |
                 (int)((ulonglong)lVar5 >> 0x20) * 0x100000) +
               ((uint)lVar8 >> 0xc | (int)((ulonglong)lVar8 >> 0x20) * 0x100000)
  ;
  param_1[2] = ((uint)lVar3 >> 0xc | (int)((ulonglong)lVar3 >> 0x20) * 0x100000)
               + ((uint)lVar6 >> 0xc |
                 (int)((ulonglong)lVar6 >> 0x20) * 0x100000) +
               ((uint)lVar9 >> 0xc | (int)((ulonglong)lVar9 >> 0x20) * 0x100000)
  ;
  return param_1;
}
