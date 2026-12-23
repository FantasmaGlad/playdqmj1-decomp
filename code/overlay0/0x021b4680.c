#pragma pseudocode raw

int FUN_021b4680(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  int local_cc;
  int local_c4;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  
  iVar8 = DAT_02201734;
  local_cc = 0;
  if (DAT_02201734 != 0) {
    local_34 = *param_2;
    local_30 = param_2[1];
    local_2c = param_2[2];
    local_40 = *param_1 - *param_2;
    local_3c = param_1[1] - param_2[1];
    local_38 = param_1[2] - param_2[2];
    lVar2 = (longlong)local_38 * (longlong)local_38 +
            (longlong)local_40 * (longlong)local_40 +
            (longlong)local_3c * (longlong)local_3c;
    uVar9 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) << 0x14;
    uStack_28 = param_4;
    FUN_0200217c(&local_40,&local_40);
    iVar7 = FUN_021b4640(iVar8,0x313063);
    iVar6 = local_2c;
    iVar5 = local_30;
    if (-1 < iVar7) {
      iVar10 = iVar7 * 0xc + iVar8;
      iVar7 = *(int *)(iVar10 + 0x10);
      puVar13 = (uint *)(iVar8 + *(int *)(iVar10 + 0xc));
      local_c4 = 0;
      if (0 < iVar7) {
        do {
          uVar25 = *puVar13;
          uVar28 = puVar13[1];
          uVar22 = puVar13[2];
          lVar2 = (longlong)local_38 * (longlong)(int)uVar22 +
                  (longlong)local_40 * (longlong)(int)uVar25 +
                  (longlong)(int)uVar28 * (longlong)local_3c + 0x800;
          if (0 < (int)((uint)lVar2 >> 0xc |
                       (int)((ulonglong)lVar2 >> 0x20) * 0x100000)) {
            uVar18 = puVar13[3] - local_34;
            uVar14 = puVar13[4] - iVar5;
            uVar12 = puVar13[5] - iVar6;
            uVar11 = (uint)((ulonglong)uVar12 * (ulonglong)uVar22);
            uVar20 = (uint)((ulonglong)uVar18 * (ulonglong)uVar25);
            uVar24 = (uint)((ulonglong)uVar14 * (ulonglong)uVar28);
            uVar15 = uVar20 + uVar24;
            uVar16 = uVar11 + uVar15;
            iVar8 = FUN_02001ec0(uVar16 + 0x800 >> 0xc |
                                 (((int)uVar22 >> 0x1f) * uVar12 +
                                  uVar22 * ((int)uVar12 >> 0x1f) +
                                  (int)((ulonglong)uVar12 * (ulonglong)uVar22 >>
                                       0x20) +
                                  ((int)uVar25 >> 0x1f) * uVar18 +
                                  uVar25 * ((int)uVar18 >> 0x1f) +
                                  (int)((ulonglong)uVar18 * (ulonglong)uVar25 >>
                                       0x20) +
                                  ((int)uVar28 >> 0x1f) * uVar14 +
                                  uVar28 * ((int)uVar14 >> 0x1f) +
                                  (int)((ulonglong)uVar14 * (ulonglong)uVar28 >>
                                       0x20) + (uint)CARRY4(uVar20,uVar24) +
                                  (uint)CARRY4(uVar11,uVar15) +
                                 (uint)(0xfffff7ff < uVar16)) * 0x100000);
            lVar2 = (longlong)iVar8 * (longlong)local_40 + 0x800;
            lVar3 = (longlong)iVar8 * (longlong)local_3c + 0x800;
            uVar25 = (uint)lVar2 >> 0xc |
                     (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
            uVar22 = (uint)lVar3 >> 0xc |
                     (int)((ulonglong)lVar3 >> 0x20) * 0x100000;
            lVar2 = (longlong)iVar8 * (longlong)local_38 + 0x800;
            uVar28 = (uint)lVar2 >> 0xc |
                     (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
            lVar2 = (longlong)(int)uVar28 * (longlong)local_38 +
                    (longlong)(int)uVar25 * (longlong)local_40 +
                    (longlong)local_3c * (longlong)(int)uVar22 + 0x800;
            if (-1 < (int)((uint)lVar2 >> 0xc |
                          (int)((ulonglong)lVar2 >> 0x20) * 0x100000)) {
              local_48 = iVar5 + uVar22;
              local_4c = local_34 + uVar25;
              local_44 = iVar6 + uVar28;
              uVar14 = (uint)((ulonglong)uVar28 * (ulonglong)uVar28);
              uVar11 = (uint)((ulonglong)uVar25 * (ulonglong)uVar25);
              uVar15 = (uint)((ulonglong)uVar22 * (ulonglong)uVar22);
              uVar12 = uVar11 + uVar15;
              iVar10 = ((int)uVar28 >> 0x1f) * uVar28 +
                       uVar28 * ((int)uVar28 >> 0x1f) +
                       (int)((ulonglong)uVar28 * (ulonglong)uVar28 >> 0x20) +
                       ((int)uVar25 >> 0x1f) * uVar25 +
                       uVar25 * ((int)uVar25 >> 0x1f) +
                       (int)((ulonglong)uVar25 * (ulonglong)uVar25 >> 0x20) +
                       ((int)uVar22 >> 0x1f) * uVar22 +
                       uVar22 * ((int)uVar22 >> 0x1f) +
                       (int)((ulonglong)uVar22 * (ulonglong)uVar22 >> 0x20) +
                       (uint)CARRY4(uVar11,uVar15) + (uint)CARRY4(uVar14,uVar12)
              ;
              iVar8 = iVar10 >> 0xc;
              bVar31 = uVar9 < (uVar14 + uVar12 >> 0xc | iVar10 * 0x100000);
              iVar10 = (int)uVar9 >> 0x1f;
              if ((int)(iVar10 - (iVar8 + (uint)bVar31)) < 0 ==
                  (SBORROW4(iVar10,iVar8) !=
                  SBORROW4(iVar10 - iVar8,(uint)bVar31))) {
                uVar23 = puVar13[3] - local_4c;
                uVar21 = puVar13[4] - local_48;
                uVar19 = puVar13[5] - local_44;
                uVar17 = puVar13[6] - local_4c;
                uVar30 = puVar13[7] - local_48;
                uVar29 = puVar13[8] - local_44;
                uVar22 = puVar13[1];
                uVar16 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar30);
                uVar25 = *puVar13;
                uVar28 = puVar13[2];
                uVar11 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar17);
                uVar12 = uVar16 - uVar11;
                uVar18 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar29);
                uVar14 = (uint)((longlong)(int)uVar19 * (longlong)(int)uVar30);
                uVar15 = uVar18 - uVar14;
                uVar26 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar29);
                uVar20 = (uint)((longlong)(int)uVar19 * (longlong)(int)uVar17);
                uVar24 = uVar20 - uVar26;
                lVar2 = (longlong)
                        (int)(uVar12 + 0x800 >> 0xc |
                             (((int)((ulonglong)
                                     ((longlong)(int)uVar23 *
                                     (longlong)(int)uVar30) >> 0x20) -
                              ((int)((ulonglong)
                                     ((longlong)(int)uVar21 *
                                     (longlong)(int)uVar17) >> 0x20) +
                              (uint)(uVar16 < uVar11))) +
                             (uint)(0xfffff7ff < uVar12)) * 0x100000) *
                        (longlong)(int)uVar28 +
                        (longlong)
                        (int)(uVar15 + 0x800 >> 0xc |
                             (((int)((ulonglong)
                                     ((longlong)(int)uVar21 *
                                     (longlong)(int)uVar29) >> 0x20) -
                              ((int)((ulonglong)
                                     ((longlong)(int)uVar19 *
                                     (longlong)(int)uVar30) >> 0x20) +
                              (uint)(uVar18 < uVar14))) +
                             (uint)(0xfffff7ff < uVar15)) * 0x100000) *
                        (longlong)(int)uVar25 +
                        (longlong)(int)uVar22 *
                        (longlong)
                        (int)(uVar24 + 0x800 >> 0xc |
                             (((int)((ulonglong)
                                     ((longlong)(int)uVar19 *
                                     (longlong)(int)uVar17) >> 0x20) -
                              ((int)((ulonglong)
                                     ((longlong)(int)uVar23 *
                                     (longlong)(int)uVar29) >> 0x20) +
                              (uint)(uVar20 < uVar26))) +
                             (uint)(0xfffff7ff < uVar24)) * 0x100000) + 0x800;
                if ((int)((uint)lVar2 >> 0xc |
                         (int)((ulonglong)lVar2 >> 0x20) * 0x100000) < 0) {
                  bVar31 = false;
                }
                else {
                  uVar15 = puVar13[9] - local_4c;
                  uVar14 = puVar13[10] - local_48;
                  iVar8 = (int)uVar14 >> 0x1f;
                  uVar12 = puVar13[0xb] - local_44;
                  iVar10 = (int)uVar12 >> 0x1f;
                  iVar1 = (int)uVar15 >> 0x1f;
                  uVar11 = (uint)((ulonglong)uVar14 * (ulonglong)uVar17);
                  uVar16 = (uint)((ulonglong)uVar15 * (ulonglong)uVar30);
                  uVar18 = uVar11 - uVar16;
                  uVar27 = uVar18 + 0x800 >> 0xc |
                           (((((int)uVar17 >> 0x1f) * uVar14 +
                             uVar17 * iVar8 +
                             (int)((ulonglong)uVar14 * (ulonglong)uVar17 >> 0x20
                                  )) -
                            (((int)uVar30 >> 0x1f) * uVar15 +
                             uVar30 * iVar1 +
                             (int)((ulonglong)uVar15 * (ulonglong)uVar30 >> 0x20
                                  ) + (uint)(uVar11 < uVar16))) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000;
                  uVar20 = (uint)((ulonglong)uVar27 * (ulonglong)uVar28);
                  uVar11 = (uint)((ulonglong)uVar12 * (ulonglong)uVar30);
                  uVar18 = (uint)((ulonglong)uVar14 * (ulonglong)uVar29);
                  uVar16 = uVar11 - uVar18;
                  uVar24 = uVar16 + 0x800 >> 0xc |
                           (((((int)uVar30 >> 0x1f) * uVar12 +
                             uVar30 * iVar10 +
                             (int)((ulonglong)uVar12 * (ulonglong)uVar30 >> 0x20
                                  )) -
                            (((int)uVar29 >> 0x1f) * uVar14 +
                             uVar29 * iVar8 +
                             (int)((ulonglong)uVar14 * (ulonglong)uVar29 >> 0x20
                                  ) + (uint)(uVar11 < uVar18))) +
                           (uint)(0xfffff7ff < uVar16)) * 0x100000;
                  uVar16 = (uint)((ulonglong)uVar24 * (ulonglong)uVar25);
                  uVar11 = (uint)((ulonglong)uVar15 * (ulonglong)uVar29);
                  uVar26 = (uint)((ulonglong)uVar12 * (ulonglong)uVar17);
                  uVar18 = uVar11 - uVar26;
                  uVar11 = uVar18 + 0x800 >> 0xc |
                           (((((int)uVar29 >> 0x1f) * uVar15 +
                             uVar29 * iVar1 +
                             (int)((ulonglong)uVar15 * (ulonglong)uVar29 >> 0x20
                                  )) -
                            (((int)uVar17 >> 0x1f) * uVar12 +
                             uVar17 * iVar10 +
                             (int)((ulonglong)uVar12 * (ulonglong)uVar17 >> 0x20
                                  ) + (uint)(uVar11 < uVar26))) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000;
                  uVar17 = (uint)((ulonglong)uVar11 * (ulonglong)uVar22);
                  uVar26 = uVar16 + uVar17;
                  uVar18 = uVar20 + uVar26;
                  if ((int)(uVar18 + 0x800 >> 0xc |
                           (((int)uVar28 >> 0x1f) * uVar27 +
                            uVar28 * ((int)uVar27 >> 0x1f) +
                            (int)((ulonglong)uVar27 * (ulonglong)uVar28 >> 0x20)
                            + ((int)uVar25 >> 0x1f) * uVar24 +
                              uVar25 * ((int)uVar24 >> 0x1f) +
                              (int)((ulonglong)uVar24 * (ulonglong)uVar25 >>
                                   0x20) +
                              ((int)uVar22 >> 0x1f) * uVar11 +
                              uVar22 * ((int)uVar11 >> 0x1f) +
                              (int)((ulonglong)uVar11 * (ulonglong)uVar22 >>
                                   0x20) + (uint)CARRY4(uVar16,uVar17) +
                            (uint)CARRY4(uVar20,uVar26) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000) < 0) {
                    bVar31 = false;
                  }
                  else {
                    uVar18 = (uint)((ulonglong)uVar21 * (ulonglong)uVar15);
                    uVar11 = (uint)((ulonglong)uVar23 * (ulonglong)uVar14);
                    uVar16 = uVar18 - uVar11;
                    uVar20 = uVar16 + 0x800 >> 0xc |
                             (((iVar1 * uVar21 +
                               uVar15 * ((int)uVar21 >> 0x1f) +
                               (int)((ulonglong)uVar21 * (ulonglong)uVar15 >>
                                    0x20)) -
                              (iVar8 * uVar23 +
                               uVar14 * ((int)uVar23 >> 0x1f) +
                               (int)((ulonglong)uVar23 * (ulonglong)uVar14 >>
                                    0x20) + (uint)(uVar18 < uVar11))) +
                             (uint)(0xfffff7ff < uVar16)) * 0x100000;
                    uVar16 = (uint)((ulonglong)uVar20 * (ulonglong)uVar28);
                    uVar11 = (uint)((ulonglong)uVar19 * (ulonglong)uVar14);
                    uVar24 = (uint)((ulonglong)uVar21 * (ulonglong)uVar12);
                    uVar18 = uVar11 - uVar24;
                    uVar11 = uVar18 + 0x800 >> 0xc |
                             (((iVar8 * uVar19 +
                               uVar14 * ((int)uVar19 >> 0x1f) +
                               (int)((ulonglong)uVar19 * (ulonglong)uVar14 >>
                                    0x20)) -
                              (iVar10 * uVar21 +
                               uVar12 * ((int)uVar21 >> 0x1f) +
                               (int)((ulonglong)uVar21 * (ulonglong)uVar12 >>
                                    0x20) + (uint)(uVar11 < uVar24))) +
                             (uint)(0xfffff7ff < uVar18)) * 0x100000;
                    uVar24 = (uint)((ulonglong)uVar11 * (ulonglong)uVar25);
                    uVar18 = (uint)((ulonglong)uVar23 * (ulonglong)uVar12);
                    uVar17 = (uint)((ulonglong)uVar19 * (ulonglong)uVar15);
                    uVar14 = uVar18 - uVar17;
                    uVar15 = uVar14 + 0x800 >> 0xc |
                             (((iVar10 * uVar23 +
                               uVar12 * ((int)uVar23 >> 0x1f) +
                               (int)((ulonglong)uVar23 * (ulonglong)uVar12 >>
                                    0x20)) -
                              (iVar1 * uVar19 +
                               uVar15 * ((int)uVar19 >> 0x1f) +
                               (int)((ulonglong)uVar19 * (ulonglong)uVar15 >>
                                    0x20) + (uint)(uVar18 < uVar17))) +
                             (uint)(0xfffff7ff < uVar14)) * 0x100000;
                    uVar18 = (uint)((ulonglong)uVar15 * (ulonglong)uVar22);
                    uVar12 = uVar24 + uVar18;
                    uVar14 = uVar16 + uVar12;
                    if ((int)(uVar14 + 0x800 >> 0xc |
                             (((int)uVar28 >> 0x1f) * uVar20 +
                              uVar28 * ((int)uVar20 >> 0x1f) +
                              (int)((ulonglong)uVar20 * (ulonglong)uVar28 >>
                                   0x20) +
                              ((int)uVar25 >> 0x1f) * uVar11 +
                              uVar25 * ((int)uVar11 >> 0x1f) +
                              (int)((ulonglong)uVar11 * (ulonglong)uVar25 >>
                                   0x20) +
                              ((int)uVar22 >> 0x1f) * uVar15 +
                              uVar22 * ((int)uVar15 >> 0x1f) +
                              (int)((ulonglong)uVar15 * (ulonglong)uVar22 >>
                                   0x20) + (uint)CARRY4(uVar24,uVar18) +
                              (uint)CARRY4(uVar16,uVar12) +
                             (uint)(0xfffff7ff < uVar14)) * 0x100000) < 0) {
                      bVar31 = false;
                    }
                    else {
                      bVar31 = true;
                    }
                  }
                }
                if (bVar31) {
                  local_cc = 1;
                  break;
                }
              }
            }
          }
          puVar13 = puVar13 + 0x11;
          local_c4 = local_c4 + 1;
        } while (local_c4 < iVar7);
      }
      piVar4 = (int *)0x0;
      if (local_cc != 0) {
        piVar4 = param_3;
      }
      if (local_cc != 0 && piVar4 != (int *)0x0) {
        *param_3 = local_4c;
        param_3[1] = local_48;
        param_3[2] = local_44;
      }
    }
  }
  return local_cc;
}
