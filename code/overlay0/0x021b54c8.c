#pragma pseudocode raw

uint FUN_021b54c8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  short sVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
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
  uint uVar32;
  uint uVar33;
  bool bVar34;
  int iStack_d0;
  uint uStack_c8;
  undefined8 uStack_c4;
  int iStack_b4;
  uint uStack_b0;
  
  iVar8 = DAT_02201738;
  if (DAT_02201738 == 0) {
    return 0;
  }
  sVar5 = *(short *)(DAT_02201738 + 8);
  uStack_c8 = 0;
  iVar9 = *param_1;
  iVar12 = param_1[1];
  iVar14 = param_1[2];
  uStack_b0 = 0;
  uStack_c4 = 0x1900000;
  if (0 < sVar5) {
    iStack_d0 = DAT_02201738;
    do {
      iVar10 = *(int *)(iStack_d0 + 0x10);
      puVar20 = (uint *)(iVar8 + *(int *)(iStack_d0 + 0xc));
      iStack_b4 = 0;
      if (0 < iVar10) {
        do {
          uVar24 = *puVar20;
          uVar28 = puVar20[1];
          uVar13 = (uint)((ulonglong)uVar28 * 0xfffff000);
          uVar21 = puVar20[2];
          if (uVar13 + 0x800 >> 0xc != 0 ||
              (((int)((ulonglong)uVar28 * 0xfffff000 >> 0x20) - uVar28) +
               (uint)(0xfffff7ff < uVar13) & 0xfff) != 0) {
            uVar15 = puVar20[4] - (iVar12 + 0x28000);
            uVar13 = puVar20[5] - iVar14;
            uVar29 = puVar20[3] - iVar9;
            uVar31 = (uint)((ulonglong)uVar13 * (ulonglong)uVar21);
            uVar17 = (uint)((ulonglong)uVar29 * (ulonglong)uVar24);
            uVar25 = (uint)((ulonglong)uVar15 * (ulonglong)uVar28);
            uVar16 = uVar17 + uVar25;
            uVar18 = uVar31 + uVar16;
            uVar13 = FUN_02001ec0(uVar18 + 0x800 >> 0xc |
                                  (((int)uVar21 >> 0x1f) * uVar13 +
                                   uVar21 * ((int)uVar13 >> 0x1f) +
                                   (int)((ulonglong)uVar13 * (ulonglong)uVar21
                                        >> 0x20) +
                                   ((int)uVar24 >> 0x1f) * uVar29 +
                                   uVar24 * ((int)uVar29 >> 0x1f) +
                                   (int)((ulonglong)uVar29 * (ulonglong)uVar24
                                        >> 0x20) +
                                   ((int)uVar28 >> 0x1f) * uVar15 +
                                   uVar28 * ((int)uVar15 >> 0x1f) +
                                   (int)((ulonglong)uVar15 * (ulonglong)uVar28
                                        >> 0x20) + (uint)CARRY4(uVar17,uVar25) +
                                   (uint)CARRY4(uVar31,uVar16) +
                                  (uint)(0xfffff7ff < uVar18)) * 0x100000);
            uVar21 = (uint)((ulonglong)uVar13 * 0xfffff000);
            uVar13 = uVar21 + 0x800 >> 0xc |
                     (((int)((ulonglong)uVar13 * 0xfffff000 >> 0x20) - uVar13) +
                     (uint)(0xfffff7ff < uVar21)) * 0x100000;
            uVar21 = (uint)((ulonglong)uVar13 * 0xfffff000);
            if (-1 < (int)(uVar21 + 0x800 >> 0xc |
                          (((int)((ulonglong)uVar13 * 0xfffff000 >> 0x20) -
                           uVar13) + (uint)(0xfffff7ff < uVar21)) * 0x100000)) {
              iVar11 = iVar12 + 0x28000 + uVar13;
              uVar27 = puVar20[3] - iVar9;
              uVar26 = puVar20[4] - iVar11;
              uVar23 = puVar20[5] - iVar14;
              uVar22 = puVar20[6] - iVar9;
              uVar33 = puVar20[7] - iVar11;
              uVar32 = puVar20[8] - iVar14;
              uVar13 = puVar20[1];
              uVar21 = *puVar20;
              uVar24 = puVar20[2];
              uVar18 = (uint)((longlong)(int)uVar27 * (longlong)(int)uVar33);
              uVar29 = (uint)((longlong)(int)uVar26 * (longlong)(int)uVar22);
              uVar31 = uVar18 - uVar29;
              uVar19 = (uint)((longlong)(int)uVar26 * (longlong)(int)uVar32);
              uVar28 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar33);
              uVar15 = uVar19 - uVar28;
              uVar25 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar22);
              uVar16 = (uint)((longlong)(int)uVar27 * (longlong)(int)uVar32);
              uVar17 = uVar25 - uVar16;
              lVar6 = (longlong)
                      (int)(uVar31 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar27 *
                                   (longlong)(int)uVar33) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar26 *
                                   (longlong)(int)uVar22) >> 0x20) +
                            (uint)(uVar18 < uVar29))) +
                           (uint)(0xfffff7ff < uVar31)) * 0x100000) *
                      (longlong)(int)uVar24 +
                      (longlong)
                      (int)(uVar15 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar26 *
                                   (longlong)(int)uVar32) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar23 *
                                   (longlong)(int)uVar33) >> 0x20) +
                            (uint)(uVar19 < uVar28))) +
                           (uint)(0xfffff7ff < uVar15)) * 0x100000) *
                      (longlong)(int)uVar21 +
                      (longlong)(int)uVar13 *
                      (longlong)
                      (int)(uVar17 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar23 *
                                   (longlong)(int)uVar22) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar27 *
                                   (longlong)(int)uVar32) >> 0x20) +
                            (uint)(uVar25 < uVar16))) +
                           (uint)(0xfffff7ff < uVar17)) * 0x100000) + 0x800;
              if ((int)((uint)lVar6 >> 0xc |
                       (int)((ulonglong)lVar6 >> 0x20) * 0x100000) < 0) {
                bVar4 = false;
              }
              else {
                uVar17 = puVar20[9] - iVar9;
                uVar16 = puVar20[10] - iVar11;
                iVar1 = (int)uVar16 >> 0x1f;
                uVar15 = puVar20[0xb] - iVar14;
                iVar2 = (int)uVar15 >> 0x1f;
                iVar3 = (int)uVar17 >> 0x1f;
                uVar28 = (uint)((ulonglong)uVar16 * (ulonglong)uVar22);
                uVar18 = (uint)((ulonglong)uVar17 * (ulonglong)uVar33);
                uVar25 = uVar28 - uVar18;
                uVar30 = uVar25 + 0x800 >> 0xc |
                         (((((int)uVar22 >> 0x1f) * uVar16 +
                           uVar22 * iVar1 +
                           (int)((ulonglong)uVar16 * (ulonglong)uVar22 >> 0x20))
                          - (((int)uVar33 >> 0x1f) * uVar17 +
                             uVar33 * iVar3 +
                             (int)((ulonglong)uVar17 * (ulonglong)uVar33 >> 0x20
                                  ) + (uint)(uVar28 < uVar18))) +
                         (uint)(0xfffff7ff < uVar25)) * 0x100000;
                uVar29 = (uint)((ulonglong)uVar30 * (ulonglong)uVar24);
                uVar28 = (uint)((ulonglong)uVar15 * (ulonglong)uVar33);
                uVar25 = (uint)((ulonglong)uVar16 * (ulonglong)uVar32);
                uVar18 = uVar28 - uVar25;
                uVar31 = uVar18 + 0x800 >> 0xc |
                         (((((int)uVar33 >> 0x1f) * uVar15 +
                           uVar33 * iVar2 +
                           (int)((ulonglong)uVar15 * (ulonglong)uVar33 >> 0x20))
                          - (((int)uVar32 >> 0x1f) * uVar16 +
                             uVar32 * iVar1 +
                             (int)((ulonglong)uVar16 * (ulonglong)uVar32 >> 0x20
                                  ) + (uint)(uVar28 < uVar25))) +
                         (uint)(0xfffff7ff < uVar18)) * 0x100000;
                uVar18 = (uint)((ulonglong)uVar31 * (ulonglong)uVar21);
                uVar28 = (uint)((ulonglong)uVar17 * (ulonglong)uVar32);
                uVar19 = (uint)((ulonglong)uVar15 * (ulonglong)uVar22);
                uVar25 = uVar28 - uVar19;
                uVar28 = uVar25 + 0x800 >> 0xc |
                         (((((int)uVar32 >> 0x1f) * uVar17 +
                           uVar32 * iVar3 +
                           (int)((ulonglong)uVar17 * (ulonglong)uVar32 >> 0x20))
                          - (((int)uVar22 >> 0x1f) * uVar15 +
                             uVar22 * iVar2 +
                             (int)((ulonglong)uVar15 * (ulonglong)uVar22 >> 0x20
                                  ) + (uint)(uVar28 < uVar19))) +
                         (uint)(0xfffff7ff < uVar25)) * 0x100000;
                uVar19 = (uint)((ulonglong)uVar28 * (ulonglong)uVar13);
                uVar22 = uVar18 + uVar19;
                uVar25 = uVar29 + uVar22;
                if ((int)(uVar25 + 0x800 >> 0xc |
                         (((int)uVar24 >> 0x1f) * uVar30 +
                          uVar24 * ((int)uVar30 >> 0x1f) +
                          (int)((ulonglong)uVar30 * (ulonglong)uVar24 >> 0x20) +
                          ((int)uVar21 >> 0x1f) * uVar31 +
                          uVar21 * ((int)uVar31 >> 0x1f) +
                          (int)((ulonglong)uVar31 * (ulonglong)uVar21 >> 0x20) +
                          ((int)uVar13 >> 0x1f) * uVar28 +
                          uVar13 * ((int)uVar28 >> 0x1f) +
                          (int)((ulonglong)uVar28 * (ulonglong)uVar13 >> 0x20) +
                          (uint)CARRY4(uVar18,uVar19) +
                          (uint)CARRY4(uVar29,uVar22) +
                         (uint)(0xfffff7ff < uVar25)) * 0x100000) < 0) {
                  bVar4 = false;
                }
                else {
                  uVar25 = (uint)((ulonglong)uVar26 * (ulonglong)uVar17);
                  uVar28 = (uint)((ulonglong)uVar27 * (ulonglong)uVar16);
                  uVar18 = uVar25 - uVar28;
                  uVar29 = uVar18 + 0x800 >> 0xc |
                           (((iVar3 * uVar26 +
                             uVar17 * ((int)uVar26 >> 0x1f) +
                             (int)((ulonglong)uVar26 * (ulonglong)uVar17 >> 0x20
                                  )) -
                            (iVar1 * uVar27 +
                             uVar16 * ((int)uVar27 >> 0x1f) +
                             (int)((ulonglong)uVar27 * (ulonglong)uVar16 >> 0x20
                                  ) + (uint)(uVar25 < uVar28))) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000;
                  uVar18 = (uint)((ulonglong)uVar29 * (ulonglong)uVar24);
                  uVar28 = (uint)((ulonglong)uVar23 * (ulonglong)uVar16);
                  uVar31 = (uint)((ulonglong)uVar26 * (ulonglong)uVar15);
                  uVar25 = uVar28 - uVar31;
                  uVar28 = uVar25 + 0x800 >> 0xc |
                           (((iVar1 * uVar23 +
                             uVar16 * ((int)uVar23 >> 0x1f) +
                             (int)((ulonglong)uVar23 * (ulonglong)uVar16 >> 0x20
                                  )) -
                            (iVar2 * uVar26 +
                             uVar15 * ((int)uVar26 >> 0x1f) +
                             (int)((ulonglong)uVar26 * (ulonglong)uVar15 >> 0x20
                                  ) + (uint)(uVar28 < uVar31))) +
                           (uint)(0xfffff7ff < uVar25)) * 0x100000;
                  uVar31 = (uint)((ulonglong)uVar28 * (ulonglong)uVar21);
                  uVar25 = (uint)((ulonglong)uVar27 * (ulonglong)uVar15);
                  uVar19 = (uint)((ulonglong)uVar23 * (ulonglong)uVar17);
                  uVar16 = uVar25 - uVar19;
                  uVar17 = uVar16 + 0x800 >> 0xc |
                           (((iVar2 * uVar27 +
                             uVar15 * ((int)uVar27 >> 0x1f) +
                             (int)((ulonglong)uVar27 * (ulonglong)uVar15 >> 0x20
                                  )) -
                            (iVar3 * uVar23 +
                             uVar17 * ((int)uVar23 >> 0x1f) +
                             (int)((ulonglong)uVar23 * (ulonglong)uVar17 >> 0x20
                                  ) + (uint)(uVar25 < uVar19))) +
                           (uint)(0xfffff7ff < uVar16)) * 0x100000;
                  uVar25 = (uint)((ulonglong)uVar17 * (ulonglong)uVar13);
                  uVar15 = uVar31 + uVar25;
                  uVar16 = uVar18 + uVar15;
                  if ((int)(uVar16 + 0x800 >> 0xc |
                           (((int)uVar24 >> 0x1f) * uVar29 +
                            uVar24 * ((int)uVar29 >> 0x1f) +
                            (int)((ulonglong)uVar29 * (ulonglong)uVar24 >> 0x20)
                            + ((int)uVar21 >> 0x1f) * uVar28 +
                              uVar21 * ((int)uVar28 >> 0x1f) +
                              (int)((ulonglong)uVar28 * (ulonglong)uVar21 >>
                                   0x20) +
                              ((int)uVar13 >> 0x1f) * uVar17 +
                              uVar13 * ((int)uVar17 >> 0x1f) +
                              (int)((ulonglong)uVar17 * (ulonglong)uVar13 >>
                                   0x20) + (uint)CARRY4(uVar31,uVar25) +
                            (uint)CARRY4(uVar18,uVar15) +
                           (uint)(0xfffff7ff < uVar16)) * 0x100000) < 0) {
                    bVar4 = false;
                  }
                  else {
                    bVar4 = true;
                  }
                }
              }
              if (bVar4) {
                lVar7 = (longlong)(iVar14 - param_1[2]) *
                        (longlong)(iVar14 - param_1[2]) +
                        (longlong)(iVar9 - *param_1) *
                        (longlong)(iVar9 - *param_1) +
                        (longlong)(iVar11 - param_1[1]) *
                        (longlong)(iVar11 - param_1[1]) >> 0xc;
                bVar34 = (uint)uStack_c4 < (uint)lVar7;
                iVar11 = (int)((ulonglong)lVar7 >> 0x20);
                iVar1 = uStack_c4._4_4_ - iVar11;
                bVar4 = SBORROW4(uStack_c4._4_4_,iVar11);
                iVar11 = uStack_c4._4_4_ - (iVar11 + (uint)bVar34);
                if (iVar11 < 0 == (bVar4 != SBORROW4(iVar1,(uint)bVar34))) {
                  uStack_c8 = uStack_b0 & 0xff;
                  uStack_c4 = lVar7;
                }
              }
            }
          }
          puVar20 = puVar20 + 0x11;
          iStack_b4 = iStack_b4 + 1;
        } while (iStack_b4 < iVar10);
      }
      uStack_b0 = uStack_b0 + 1;
      iStack_d0 = iStack_d0 + 0xc;
    } while ((int)uStack_b0 < (int)sVar5);
  }
  return uStack_c8;
}
