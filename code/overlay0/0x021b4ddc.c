#pragma pseudocode raw

int FUN_021b4ddc(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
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
  uint uVar31;
  bool bVar32;
  int local_bc;
  int local_b4;
  int local_40;
  int local_3c;
  int local_38;
  
  iVar13 = DAT_02201734;
  local_bc = 0;
  if ((DAT_02201734 != 0) &&
     (iVar6 = FUN_021b4640(DAT_02201734,0x323063), -1 < iVar6)) {
    iVar14 = iVar6 * 0xc + iVar13;
    iVar6 = *param_1;
    iVar9 = param_1[1];
    iVar10 = param_1[2];
    iVar7 = *(int *)(iVar14 + 0x10);
    puVar17 = (uint *)(iVar13 + *(int *)(iVar14 + 0xc));
    local_b4 = 0;
    if (0 < iVar7) {
      do {
        uVar21 = *puVar17;
        uVar25 = puVar17[1];
        uVar4 = (ulonglong)uVar25 * 0x5000 + 0x800;
        uVar18 = puVar17[2];
        if ((uint)uVar4 >> 0xc != 0 || (uVar4 & 0xfff00000000) != 0) {
          uVar11 = puVar17[4] - iVar9;
          uVar8 = puVar17[5] - iVar10;
          uVar26 = puVar17[3] - iVar6;
          uVar29 = (uint)((ulonglong)uVar8 * (ulonglong)uVar18);
          uVar15 = (uint)((ulonglong)uVar26 * (ulonglong)uVar21);
          uVar22 = (uint)((ulonglong)uVar11 * (ulonglong)uVar25);
          uVar12 = uVar15 + uVar22;
          uVar16 = uVar29 + uVar12;
          uVar18 = FUN_02001ec0(uVar16 + 0x800 >> 0xc |
                                (((int)uVar18 >> 0x1f) * uVar8 +
                                 uVar18 * ((int)uVar8 >> 0x1f) +
                                 (int)((ulonglong)uVar8 * (ulonglong)uVar18 >>
                                      0x20) +
                                 ((int)uVar21 >> 0x1f) * uVar26 +
                                 uVar21 * ((int)uVar26 >> 0x1f) +
                                 (int)((ulonglong)uVar26 * (ulonglong)uVar21 >>
                                      0x20) +
                                 ((int)uVar25 >> 0x1f) * uVar11 +
                                 uVar25 * ((int)uVar11 >> 0x1f) +
                                 (int)((ulonglong)uVar11 * (ulonglong)uVar25 >>
                                      0x20) + (uint)CARRY4(uVar15,uVar22) +
                                 (uint)CARRY4(uVar29,uVar12) +
                                (uint)(0xfffff7ff < uVar16)) * 0x100000);
          lVar5 = (ulonglong)uVar18 * 0x5000 + 0x800;
          uVar18 = (uint)lVar5 >> 0xc |
                   (int)((ulonglong)lVar5 >> 0x20) * 0x100000;
          lVar5 = (ulonglong)uVar18 * 0x5000 + 0x800;
          if (-1 < (int)((uint)lVar5 >> 0xc |
                        (int)((ulonglong)lVar5 >> 0x20) * 0x100000)) {
            local_3c = iVar9 + uVar18;
            iVar13 = ((int)uVar18 >> 0x1f) * uVar18 +
                     uVar18 * ((int)uVar18 >> 0x1f) +
                     (int)((ulonglong)uVar18 * (ulonglong)uVar18 >> 0x20);
            bVar32 = 0x19000 < ((uint)((ulonglong)uVar18 * (ulonglong)uVar18) >>
                                0xc | iVar13 * 0x100000);
            iVar13 = iVar13 >> 0xc;
            local_40 = iVar6;
            local_38 = iVar10;
            if ((int)-(iVar13 + (uint)bVar32) < 0 ==
                (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)bVar32))) {
              uVar23 = puVar17[4] - local_3c;
              uVar24 = puVar17[3] - iVar6;
              uVar20 = puVar17[5] - iVar10;
              uVar19 = puVar17[6] - iVar6;
              uVar31 = puVar17[7] - local_3c;
              uVar30 = puVar17[8] - iVar10;
              uVar18 = puVar17[1];
              uVar21 = *puVar17;
              uVar25 = puVar17[2];
              uVar12 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar31);
              uVar26 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar19);
              uVar15 = uVar12 - uVar26;
              uVar29 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar30);
              uVar8 = (uint)((longlong)(int)uVar20 * (longlong)(int)uVar31);
              uVar11 = uVar29 - uVar8;
              uVar27 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar30);
              uVar16 = (uint)((longlong)(int)uVar20 * (longlong)(int)uVar19);
              uVar22 = uVar16 - uVar27;
              lVar2 = (longlong)
                      (int)(uVar15 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar24 *
                                   (longlong)(int)uVar31) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar23 *
                                   (longlong)(int)uVar19) >> 0x20) +
                            (uint)(uVar12 < uVar26))) +
                           (uint)(0xfffff7ff < uVar15)) * 0x100000) *
                      (longlong)(int)uVar25 +
                      (longlong)
                      (int)(uVar11 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar23 *
                                   (longlong)(int)uVar30) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar20 *
                                   (longlong)(int)uVar31) >> 0x20) +
                            (uint)(uVar29 < uVar8))) +
                           (uint)(0xfffff7ff < uVar11)) * 0x100000) *
                      (longlong)(int)uVar21 +
                      (longlong)(int)uVar18 *
                      (longlong)
                      (int)(uVar22 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar20 *
                                   (longlong)(int)uVar19) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar24 *
                                   (longlong)(int)uVar30) >> 0x20) +
                            (uint)(uVar16 < uVar27))) +
                           (uint)(0xfffff7ff < uVar22)) * 0x100000) + 0x800;
              if ((int)((uint)lVar2 >> 0xc |
                       (int)((ulonglong)lVar2 >> 0x20) * 0x100000) < 0) {
                bVar32 = false;
              }
              else {
                uVar12 = puVar17[10] - local_3c;
                iVar13 = (int)uVar12 >> 0x1f;
                uVar15 = puVar17[9] - iVar6;
                uVar11 = puVar17[0xb] - iVar10;
                iVar14 = (int)uVar11 >> 0x1f;
                iVar1 = (int)uVar15 >> 0x1f;
                uVar8 = (uint)((ulonglong)uVar12 * (ulonglong)uVar19);
                uVar16 = (uint)((ulonglong)uVar15 * (ulonglong)uVar31);
                uVar22 = uVar8 - uVar16;
                uVar28 = uVar22 + 0x800 >> 0xc |
                         (((((int)uVar19 >> 0x1f) * uVar12 +
                           uVar19 * iVar13 +
                           (int)((ulonglong)uVar12 * (ulonglong)uVar19 >> 0x20))
                          - (((int)uVar31 >> 0x1f) * uVar15 +
                             uVar31 * iVar1 +
                             (int)((ulonglong)uVar15 * (ulonglong)uVar31 >> 0x20
                                  ) + (uint)(uVar8 < uVar16))) +
                         (uint)(0xfffff7ff < uVar22)) * 0x100000;
                uVar26 = (uint)((ulonglong)uVar28 * (ulonglong)uVar25);
                uVar8 = (uint)((ulonglong)uVar11 * (ulonglong)uVar31);
                uVar22 = (uint)((ulonglong)uVar12 * (ulonglong)uVar30);
                uVar16 = uVar8 - uVar22;
                uVar29 = uVar16 + 0x800 >> 0xc |
                         (((((int)uVar31 >> 0x1f) * uVar11 +
                           uVar31 * iVar14 +
                           (int)((ulonglong)uVar11 * (ulonglong)uVar31 >> 0x20))
                          - (((int)uVar30 >> 0x1f) * uVar12 +
                             uVar30 * iVar13 +
                             (int)((ulonglong)uVar12 * (ulonglong)uVar30 >> 0x20
                                  ) + (uint)(uVar8 < uVar22))) +
                         (uint)(0xfffff7ff < uVar16)) * 0x100000;
                uVar16 = (uint)((ulonglong)uVar29 * (ulonglong)uVar21);
                uVar8 = (uint)((ulonglong)uVar15 * (ulonglong)uVar30);
                uVar27 = (uint)((ulonglong)uVar11 * (ulonglong)uVar19);
                uVar22 = uVar8 - uVar27;
                uVar8 = uVar22 + 0x800 >> 0xc |
                        (((((int)uVar30 >> 0x1f) * uVar15 +
                          uVar30 * iVar1 +
                          (int)((ulonglong)uVar15 * (ulonglong)uVar30 >> 0x20))
                         - (((int)uVar19 >> 0x1f) * uVar11 +
                            uVar19 * iVar14 +
                            (int)((ulonglong)uVar11 * (ulonglong)uVar19 >> 0x20)
                           + (uint)(uVar8 < uVar27))) +
                        (uint)(0xfffff7ff < uVar22)) * 0x100000;
                uVar19 = (uint)((ulonglong)uVar8 * (ulonglong)uVar18);
                uVar27 = uVar16 + uVar19;
                uVar22 = uVar26 + uVar27;
                if ((int)(uVar22 + 0x800 >> 0xc |
                         (((int)uVar25 >> 0x1f) * uVar28 +
                          uVar25 * ((int)uVar28 >> 0x1f) +
                          (int)((ulonglong)uVar28 * (ulonglong)uVar25 >> 0x20) +
                          ((int)uVar21 >> 0x1f) * uVar29 +
                          uVar21 * ((int)uVar29 >> 0x1f) +
                          (int)((ulonglong)uVar29 * (ulonglong)uVar21 >> 0x20) +
                          ((int)uVar18 >> 0x1f) * uVar8 +
                          uVar18 * ((int)uVar8 >> 0x1f) +
                          (int)((ulonglong)uVar8 * (ulonglong)uVar18 >> 0x20) +
                          (uint)CARRY4(uVar16,uVar19) +
                          (uint)CARRY4(uVar26,uVar27) +
                         (uint)(0xfffff7ff < uVar22)) * 0x100000) < 0) {
                  bVar32 = false;
                }
                else {
                  uVar22 = (uint)((ulonglong)uVar23 * (ulonglong)uVar15);
                  uVar8 = (uint)((ulonglong)uVar24 * (ulonglong)uVar12);
                  uVar16 = uVar22 - uVar8;
                  uVar26 = uVar16 + 0x800 >> 0xc |
                           (((iVar1 * uVar23 +
                             uVar15 * ((int)uVar23 >> 0x1f) +
                             (int)((ulonglong)uVar23 * (ulonglong)uVar15 >> 0x20
                                  )) -
                            (iVar13 * uVar24 +
                             uVar12 * ((int)uVar24 >> 0x1f) +
                             (int)((ulonglong)uVar24 * (ulonglong)uVar12 >> 0x20
                                  ) + (uint)(uVar22 < uVar8))) +
                           (uint)(0xfffff7ff < uVar16)) * 0x100000;
                  uVar16 = (uint)((ulonglong)uVar26 * (ulonglong)uVar25);
                  uVar8 = (uint)((ulonglong)uVar20 * (ulonglong)uVar12);
                  uVar29 = (uint)((ulonglong)uVar23 * (ulonglong)uVar11);
                  uVar22 = uVar8 - uVar29;
                  uVar8 = uVar22 + 0x800 >> 0xc |
                          (((iVar13 * uVar20 +
                            uVar12 * ((int)uVar20 >> 0x1f) +
                            (int)((ulonglong)uVar20 * (ulonglong)uVar12 >> 0x20)
                            ) - (iVar14 * uVar23 +
                                 uVar11 * ((int)uVar23 >> 0x1f) +
                                 (int)((ulonglong)uVar23 * (ulonglong)uVar11 >>
                                      0x20) + (uint)(uVar8 < uVar29))) +
                          (uint)(0xfffff7ff < uVar22)) * 0x100000;
                  uVar29 = (uint)((ulonglong)uVar8 * (ulonglong)uVar21);
                  uVar22 = (uint)((ulonglong)uVar24 * (ulonglong)uVar11);
                  uVar19 = (uint)((ulonglong)uVar20 * (ulonglong)uVar15);
                  uVar12 = uVar22 - uVar19;
                  uVar15 = uVar12 + 0x800 >> 0xc |
                           (((iVar14 * uVar24 +
                             uVar11 * ((int)uVar24 >> 0x1f) +
                             (int)((ulonglong)uVar24 * (ulonglong)uVar11 >> 0x20
                                  )) -
                            (iVar1 * uVar20 +
                             uVar15 * ((int)uVar20 >> 0x1f) +
                             (int)((ulonglong)uVar20 * (ulonglong)uVar15 >> 0x20
                                  ) + (uint)(uVar22 < uVar19))) +
                           (uint)(0xfffff7ff < uVar12)) * 0x100000;
                  uVar22 = (uint)((ulonglong)uVar15 * (ulonglong)uVar18);
                  uVar11 = uVar29 + uVar22;
                  uVar12 = uVar16 + uVar11;
                  if ((int)(uVar12 + 0x800 >> 0xc |
                           (((int)uVar25 >> 0x1f) * uVar26 +
                            uVar25 * ((int)uVar26 >> 0x1f) +
                            (int)((ulonglong)uVar26 * (ulonglong)uVar25 >> 0x20)
                            + ((int)uVar21 >> 0x1f) * uVar8 +
                              uVar21 * ((int)uVar8 >> 0x1f) +
                              (int)((ulonglong)uVar8 * (ulonglong)uVar21 >> 0x20
                                   ) + ((int)uVar18 >> 0x1f) * uVar15 +
                                       uVar18 * ((int)uVar15 >> 0x1f) +
                                       (int)((ulonglong)uVar15 *
                                             (ulonglong)uVar18 >> 0x20) +
                              (uint)CARRY4(uVar29,uVar22) +
                            (uint)CARRY4(uVar16,uVar11) +
                           (uint)(0xfffff7ff < uVar12)) * 0x100000) < 0) {
                    bVar32 = false;
                  }
                  else {
                    bVar32 = true;
                  }
                }
              }
              if (bVar32) {
                local_bc = 1;
                break;
              }
            }
          }
        }
        puVar17 = puVar17 + 0x11;
        local_b4 = local_b4 + 1;
      } while (local_b4 < iVar7);
    }
    piVar3 = (int *)0x0;
    if (local_bc != 0) {
      piVar3 = param_2;
    }
    if (local_bc != 0 && piVar3 != (int *)0x0) {
      *param_2 = local_40;
      param_2[1] = local_3c;
      param_2[2] = local_38;
    }
  }
  return local_bc;
}
