#pragma pseudocode raw

int FUN_021b1428(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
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
  uint uVar34;
  uint uVar35;
  bool bVar36;
  char *pcStack_e8;
  uint uStack_e4;
  int iStack_e0;
  int local_dc;
  int iStack_cc;
  int iStack_c8;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  iVar9 = DAT_02201730;
  local_dc = 0;
  if (DAT_02201730 == 0) {
    return 0;
  }
  iVar10 = (int)*(short *)(DAT_02201730 + 8);
  FUN_021b1318(&DAT_02201758,(int)*(char *)(param_2 + 1),iVar10);
  iVar11 = *param_1;
  iVar14 = param_1[1];
  iVar16 = param_1[2];
  iStack_c8 = 0;
  lVar8 = 0x1900000;
  if (0 < iVar10) {
    pcStack_e8 = &DAT_02201758;
    do {
      cVar4 = *pcStack_e8;
      iStack_cc = 0;
      iVar12 = cVar4 * 0xc + iVar9;
      iVar13 = *(int *)(iVar12 + 0x10);
      puVar22 = (uint *)(iVar9 + *(int *)(iVar12 + 0xc));
      if (0 < iVar13) {
        do {
          iStack_e0 = (int)((ulonglong)lVar8 >> 0x20);
          uStack_e4 = (uint)lVar8;
          uVar26 = *puVar22;
          uVar30 = puVar22[1];
          uVar15 = (uint)((ulonglong)uVar30 * 0xfffff000);
          uVar23 = puVar22[2];
          if (uVar15 + 0x800 >> 0xc != 0 ||
              (((int)((ulonglong)uVar30 * 0xfffff000 >> 0x20) - uVar30) +
               (uint)(0xfffff7ff < uVar15) & 0xfff) != 0) {
            uVar17 = puVar22[4] - (iVar14 + 0x28000);
            uVar15 = puVar22[5] - iVar16;
            uVar31 = puVar22[3] - iVar11;
            uVar33 = (uint)((ulonglong)uVar15 * (ulonglong)uVar23);
            uVar19 = (uint)((ulonglong)uVar31 * (ulonglong)uVar26);
            uVar27 = (uint)((ulonglong)uVar17 * (ulonglong)uVar30);
            uVar18 = uVar19 + uVar27;
            uVar20 = uVar33 + uVar18;
            uVar15 = FUN_02001ec0(uVar20 + 0x800 >> 0xc |
                                  (((int)uVar23 >> 0x1f) * uVar15 +
                                   uVar23 * ((int)uVar15 >> 0x1f) +
                                   (int)((ulonglong)uVar15 * (ulonglong)uVar23
                                        >> 0x20) +
                                   ((int)uVar26 >> 0x1f) * uVar31 +
                                   uVar26 * ((int)uVar31 >> 0x1f) +
                                   (int)((ulonglong)uVar31 * (ulonglong)uVar26
                                        >> 0x20) +
                                   ((int)uVar30 >> 0x1f) * uVar17 +
                                   uVar30 * ((int)uVar17 >> 0x1f) +
                                   (int)((ulonglong)uVar17 * (ulonglong)uVar30
                                        >> 0x20) + (uint)CARRY4(uVar19,uVar27) +
                                   (uint)CARRY4(uVar33,uVar18) +
                                  (uint)(0xfffff7ff < uVar20)) * 0x100000);
            uVar23 = (uint)((ulonglong)uVar15 * 0xfffff000);
            uVar15 = uVar23 + 0x800 >> 0xc |
                     (((int)((ulonglong)uVar15 * 0xfffff000 >> 0x20) - uVar15) +
                     (uint)(0xfffff7ff < uVar23)) * 0x100000;
            uVar23 = (uint)((ulonglong)uVar15 * 0xfffff000);
            if (-1 < (int)(uVar23 + 0x800 >> 0xc |
                          (((int)((ulonglong)uVar15 * 0xfffff000 >> 0x20) -
                           uVar15) + (uint)(0xfffff7ff < uVar23)) * 0x100000)) {
              iVar12 = iVar14 + 0x28000 + uVar15;
              uVar29 = puVar22[3] - iVar11;
              uVar28 = puVar22[4] - iVar12;
              uVar25 = puVar22[5] - iVar16;
              uVar24 = puVar22[6] - iVar11;
              uVar35 = puVar22[7] - iVar12;
              uVar34 = puVar22[8] - iVar16;
              uVar15 = puVar22[1];
              uVar23 = *puVar22;
              uVar26 = puVar22[2];
              uVar20 = (uint)((longlong)(int)uVar29 * (longlong)(int)uVar35);
              uVar31 = (uint)((longlong)(int)uVar28 * (longlong)(int)uVar24);
              uVar33 = uVar20 - uVar31;
              uVar21 = (uint)((longlong)(int)uVar28 * (longlong)(int)uVar34);
              uVar30 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar35);
              uVar17 = uVar21 - uVar30;
              uVar27 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar24);
              uVar18 = (uint)((longlong)(int)uVar29 * (longlong)(int)uVar34);
              uVar19 = uVar27 - uVar18;
              lVar5 = (longlong)
                      (int)(uVar33 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar29 *
                                   (longlong)(int)uVar35) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar28 *
                                   (longlong)(int)uVar24) >> 0x20) +
                            (uint)(uVar20 < uVar31))) +
                           (uint)(0xfffff7ff < uVar33)) * 0x100000) *
                      (longlong)(int)uVar26 +
                      (longlong)
                      (int)(uVar17 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar28 *
                                   (longlong)(int)uVar34) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar25 *
                                   (longlong)(int)uVar35) >> 0x20) +
                            (uint)(uVar21 < uVar30))) +
                           (uint)(0xfffff7ff < uVar17)) * 0x100000) *
                      (longlong)(int)uVar23 +
                      (longlong)(int)uVar15 *
                      (longlong)
                      (int)(uVar19 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar25 *
                                   (longlong)(int)uVar24) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar29 *
                                   (longlong)(int)uVar34) >> 0x20) +
                            (uint)(uVar27 < uVar18))) +
                           (uint)(0xfffff7ff < uVar19)) * 0x100000) + 0x800;
              if ((int)((uint)lVar5 >> 0xc |
                       (int)((ulonglong)lVar5 >> 0x20) * 0x100000) < 0) {
                bVar36 = false;
              }
              else {
                uVar19 = puVar22[9] - iVar11;
                uVar18 = puVar22[10] - iVar12;
                iVar1 = (int)uVar18 >> 0x1f;
                uVar17 = puVar22[0xb] - iVar16;
                iVar2 = (int)uVar17 >> 0x1f;
                iVar3 = (int)uVar19 >> 0x1f;
                uVar30 = (uint)((ulonglong)uVar18 * (ulonglong)uVar24);
                uVar20 = (uint)((ulonglong)uVar19 * (ulonglong)uVar35);
                uVar27 = uVar30 - uVar20;
                uVar32 = uVar27 + 0x800 >> 0xc |
                         (((((int)uVar24 >> 0x1f) * uVar18 +
                           uVar24 * iVar1 +
                           (int)((ulonglong)uVar18 * (ulonglong)uVar24 >> 0x20))
                          - (((int)uVar35 >> 0x1f) * uVar19 +
                             uVar35 * iVar3 +
                             (int)((ulonglong)uVar19 * (ulonglong)uVar35 >> 0x20
                                  ) + (uint)(uVar30 < uVar20))) +
                         (uint)(0xfffff7ff < uVar27)) * 0x100000;
                uVar31 = (uint)((ulonglong)uVar32 * (ulonglong)uVar26);
                uVar30 = (uint)((ulonglong)uVar17 * (ulonglong)uVar35);
                uVar27 = (uint)((ulonglong)uVar18 * (ulonglong)uVar34);
                uVar20 = uVar30 - uVar27;
                uVar33 = uVar20 + 0x800 >> 0xc |
                         (((((int)uVar35 >> 0x1f) * uVar17 +
                           uVar35 * iVar2 +
                           (int)((ulonglong)uVar17 * (ulonglong)uVar35 >> 0x20))
                          - (((int)uVar34 >> 0x1f) * uVar18 +
                             uVar34 * iVar1 +
                             (int)((ulonglong)uVar18 * (ulonglong)uVar34 >> 0x20
                                  ) + (uint)(uVar30 < uVar27))) +
                         (uint)(0xfffff7ff < uVar20)) * 0x100000;
                uVar20 = (uint)((ulonglong)uVar33 * (ulonglong)uVar23);
                uVar30 = (uint)((ulonglong)uVar19 * (ulonglong)uVar34);
                uVar21 = (uint)((ulonglong)uVar17 * (ulonglong)uVar24);
                uVar27 = uVar30 - uVar21;
                uVar30 = uVar27 + 0x800 >> 0xc |
                         (((((int)uVar34 >> 0x1f) * uVar19 +
                           uVar34 * iVar3 +
                           (int)((ulonglong)uVar19 * (ulonglong)uVar34 >> 0x20))
                          - (((int)uVar24 >> 0x1f) * uVar17 +
                             uVar24 * iVar2 +
                             (int)((ulonglong)uVar17 * (ulonglong)uVar24 >> 0x20
                                  ) + (uint)(uVar30 < uVar21))) +
                         (uint)(0xfffff7ff < uVar27)) * 0x100000;
                uVar21 = (uint)((ulonglong)uVar30 * (ulonglong)uVar15);
                uVar24 = uVar20 + uVar21;
                uVar27 = uVar31 + uVar24;
                if ((int)(uVar27 + 0x800 >> 0xc |
                         (((int)uVar26 >> 0x1f) * uVar32 +
                          uVar26 * ((int)uVar32 >> 0x1f) +
                          (int)((ulonglong)uVar32 * (ulonglong)uVar26 >> 0x20) +
                          ((int)uVar23 >> 0x1f) * uVar33 +
                          uVar23 * ((int)uVar33 >> 0x1f) +
                          (int)((ulonglong)uVar33 * (ulonglong)uVar23 >> 0x20) +
                          ((int)uVar15 >> 0x1f) * uVar30 +
                          uVar15 * ((int)uVar30 >> 0x1f) +
                          (int)((ulonglong)uVar30 * (ulonglong)uVar15 >> 0x20) +
                          (uint)CARRY4(uVar20,uVar21) +
                          (uint)CARRY4(uVar31,uVar24) +
                         (uint)(0xfffff7ff < uVar27)) * 0x100000) < 0) {
                  bVar36 = false;
                }
                else {
                  uVar27 = (uint)((ulonglong)uVar28 * (ulonglong)uVar19);
                  uVar30 = (uint)((ulonglong)uVar29 * (ulonglong)uVar18);
                  uVar20 = uVar27 - uVar30;
                  uVar31 = uVar20 + 0x800 >> 0xc |
                           (((iVar3 * uVar28 +
                             uVar19 * ((int)uVar28 >> 0x1f) +
                             (int)((ulonglong)uVar28 * (ulonglong)uVar19 >> 0x20
                                  )) -
                            (iVar1 * uVar29 +
                             uVar18 * ((int)uVar29 >> 0x1f) +
                             (int)((ulonglong)uVar29 * (ulonglong)uVar18 >> 0x20
                                  ) + (uint)(uVar27 < uVar30))) +
                           (uint)(0xfffff7ff < uVar20)) * 0x100000;
                  uVar20 = (uint)((ulonglong)uVar31 * (ulonglong)uVar26);
                  uVar30 = (uint)((ulonglong)uVar25 * (ulonglong)uVar18);
                  uVar33 = (uint)((ulonglong)uVar28 * (ulonglong)uVar17);
                  uVar27 = uVar30 - uVar33;
                  uVar30 = uVar27 + 0x800 >> 0xc |
                           (((iVar1 * uVar25 +
                             uVar18 * ((int)uVar25 >> 0x1f) +
                             (int)((ulonglong)uVar25 * (ulonglong)uVar18 >> 0x20
                                  )) -
                            (iVar2 * uVar28 +
                             uVar17 * ((int)uVar28 >> 0x1f) +
                             (int)((ulonglong)uVar28 * (ulonglong)uVar17 >> 0x20
                                  ) + (uint)(uVar30 < uVar33))) +
                           (uint)(0xfffff7ff < uVar27)) * 0x100000;
                  uVar33 = (uint)((ulonglong)uVar30 * (ulonglong)uVar23);
                  uVar27 = (uint)((ulonglong)uVar29 * (ulonglong)uVar17);
                  uVar21 = (uint)((ulonglong)uVar25 * (ulonglong)uVar19);
                  uVar18 = uVar27 - uVar21;
                  uVar19 = uVar18 + 0x800 >> 0xc |
                           (((iVar2 * uVar29 +
                             uVar17 * ((int)uVar29 >> 0x1f) +
                             (int)((ulonglong)uVar29 * (ulonglong)uVar17 >> 0x20
                                  )) -
                            (iVar3 * uVar25 +
                             uVar19 * ((int)uVar25 >> 0x1f) +
                             (int)((ulonglong)uVar25 * (ulonglong)uVar19 >> 0x20
                                  ) + (uint)(uVar27 < uVar21))) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000;
                  uVar27 = (uint)((ulonglong)uVar19 * (ulonglong)uVar15);
                  uVar17 = uVar33 + uVar27;
                  uVar18 = uVar20 + uVar17;
                  if ((int)(uVar18 + 0x800 >> 0xc |
                           (((int)uVar26 >> 0x1f) * uVar31 +
                            uVar26 * ((int)uVar31 >> 0x1f) +
                            (int)((ulonglong)uVar31 * (ulonglong)uVar26 >> 0x20)
                            + ((int)uVar23 >> 0x1f) * uVar30 +
                              uVar23 * ((int)uVar30 >> 0x1f) +
                              (int)((ulonglong)uVar30 * (ulonglong)uVar23 >>
                                   0x20) +
                              ((int)uVar15 >> 0x1f) * uVar19 +
                              uVar15 * ((int)uVar19 >> 0x1f) +
                              (int)((ulonglong)uVar19 * (ulonglong)uVar15 >>
                                   0x20) + (uint)CARRY4(uVar33,uVar27) +
                            (uint)CARRY4(uVar20,uVar17) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000) < 0) {
                    bVar36 = false;
                  }
                  else {
                    bVar36 = true;
                  }
                }
              }
              if (bVar36) {
                lVar6 = (longlong)(param_1[2] - iVar16) *
                        (longlong)(param_1[2] - iVar16) +
                        (longlong)(*param_1 - iVar11) *
                        (longlong)(*param_1 - iVar11) +
                        (longlong)(param_1[1] - iVar12) *
                        (longlong)(param_1[1] - iVar12) >> 0xc;
                bVar36 = (uint)lVar6 < uStack_e4;
                iVar1 = (int)((ulonglong)lVar6 >> 0x20);
                if ((int)(iVar1 - (iStack_e0 + (uint)bVar36)) < 0 !=
                    (SBORROW4(iVar1,iStack_e0) !=
                    SBORROW4(iVar1 - iStack_e0,(uint)bVar36))) {
                  FUN_021b1364(param_2,(int)cVar4,iStack_cc,puVar22);
                  local_dc = 1;
                  iStack_40 = iVar11;
                  iStack_3c = iVar12;
                  iStack_38 = iVar16;
                  lVar8 = lVar6;
                }
              }
            }
          }
          puVar22 = puVar22 + 0x11;
          iStack_cc = iStack_cc + 1;
        } while (iStack_cc < iVar13);
      }
      iStack_c8 = iStack_c8 + 1;
      pcStack_e8 = pcStack_e8 + 1;
    } while (iStack_c8 < iVar10);
  }
  piVar7 = (int *)0x0;
  if (local_dc != 0) {
    piVar7 = param_3;
  }
  if (local_dc != 0 && piVar7 != (int *)0x0) {
    *param_3 = iStack_40;
    param_3[1] = iStack_3c;
    param_3[2] = iStack_38;
  }
  return local_dc;
}
