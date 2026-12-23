#pragma pseudocode raw

int FUN_021b1c08(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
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
  uint uVar34;
  bool bVar35;
  int iStack_e0;
  uint uStack_dc;
  int iStack_d8;
  int local_d4;
  int iStack_c8;
  int iStack_c4;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar9 = DAT_02201730;
  local_d4 = 0;
  if (DAT_02201730 == 0) {
    return 0;
  }
  sVar4 = *(short *)(DAT_02201730 + 8);
  iVar10 = *param_1;
  iVar13 = param_1[1];
  iVar15 = param_1[2];
  iStack_c4 = 0;
  lVar8 = 0x1900000;
  if (0 < sVar4) {
    iStack_e0 = DAT_02201730;
    do {
      iVar11 = *(int *)(iStack_e0 + 0x10);
      puVar21 = (uint *)(iVar9 + *(int *)(iStack_e0 + 0xc));
      iStack_c8 = 0;
      if (0 < iVar11) {
        do {
          iStack_d8 = (int)((ulonglong)lVar8 >> 0x20);
          uStack_dc = (uint)lVar8;
          uVar25 = *puVar21;
          uVar29 = puVar21[1];
          uVar14 = (uint)((ulonglong)uVar29 * 0xfffff000);
          uVar22 = puVar21[2];
          if (uVar14 + 0x800 >> 0xc != 0 ||
              (((int)((ulonglong)uVar29 * 0xfffff000 >> 0x20) - uVar29) +
               (uint)(0xfffff7ff < uVar14) & 0xfff) != 0) {
            uVar16 = puVar21[4] - (iVar13 + 0x28000);
            uVar14 = puVar21[5] - iVar15;
            uVar30 = puVar21[3] - iVar10;
            uVar32 = (uint)((ulonglong)uVar14 * (ulonglong)uVar22);
            uVar18 = (uint)((ulonglong)uVar30 * (ulonglong)uVar25);
            uVar26 = (uint)((ulonglong)uVar16 * (ulonglong)uVar29);
            uVar17 = uVar18 + uVar26;
            uVar19 = uVar32 + uVar17;
            uVar14 = FUN_02001ec0(uVar19 + 0x800 >> 0xc |
                                  (((int)uVar22 >> 0x1f) * uVar14 +
                                   uVar22 * ((int)uVar14 >> 0x1f) +
                                   (int)((ulonglong)uVar14 * (ulonglong)uVar22
                                        >> 0x20) +
                                   ((int)uVar25 >> 0x1f) * uVar30 +
                                   uVar25 * ((int)uVar30 >> 0x1f) +
                                   (int)((ulonglong)uVar30 * (ulonglong)uVar25
                                        >> 0x20) +
                                   ((int)uVar29 >> 0x1f) * uVar16 +
                                   uVar29 * ((int)uVar16 >> 0x1f) +
                                   (int)((ulonglong)uVar16 * (ulonglong)uVar29
                                        >> 0x20) + (uint)CARRY4(uVar18,uVar26) +
                                   (uint)CARRY4(uVar32,uVar17) +
                                  (uint)(0xfffff7ff < uVar19)) * 0x100000);
            uVar22 = (uint)((ulonglong)uVar14 * 0xfffff000);
            uVar14 = uVar22 + 0x800 >> 0xc |
                     (((int)((ulonglong)uVar14 * 0xfffff000 >> 0x20) - uVar14) +
                     (uint)(0xfffff7ff < uVar22)) * 0x100000;
            uVar22 = (uint)((ulonglong)uVar14 * 0xfffff000);
            if (-1 < (int)(uVar22 + 0x800 >> 0xc |
                          (((int)((ulonglong)uVar14 * 0xfffff000 >> 0x20) -
                           uVar14) + (uint)(0xfffff7ff < uVar22)) * 0x100000)) {
              iVar12 = iVar13 + 0x28000 + uVar14;
              uVar28 = puVar21[3] - iVar10;
              uVar27 = puVar21[4] - iVar12;
              uVar24 = puVar21[5] - iVar15;
              uVar23 = puVar21[6] - iVar10;
              uVar34 = puVar21[7] - iVar12;
              uVar33 = puVar21[8] - iVar15;
              uVar14 = puVar21[1];
              uVar22 = *puVar21;
              uVar25 = puVar21[2];
              uVar19 = (uint)((longlong)(int)uVar28 * (longlong)(int)uVar34);
              uVar30 = (uint)((longlong)(int)uVar27 * (longlong)(int)uVar23);
              uVar32 = uVar19 - uVar30;
              uVar20 = (uint)((longlong)(int)uVar27 * (longlong)(int)uVar33);
              uVar29 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar34);
              uVar16 = uVar20 - uVar29;
              uVar26 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar23);
              uVar17 = (uint)((longlong)(int)uVar28 * (longlong)(int)uVar33);
              uVar18 = uVar26 - uVar17;
              lVar5 = (longlong)
                      (int)(uVar32 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar28 *
                                   (longlong)(int)uVar34) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar27 *
                                   (longlong)(int)uVar23) >> 0x20) +
                            (uint)(uVar19 < uVar30))) +
                           (uint)(0xfffff7ff < uVar32)) * 0x100000) *
                      (longlong)(int)uVar25 +
                      (longlong)
                      (int)(uVar16 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar27 *
                                   (longlong)(int)uVar33) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar24 *
                                   (longlong)(int)uVar34) >> 0x20) +
                            (uint)(uVar20 < uVar29))) +
                           (uint)(0xfffff7ff < uVar16)) * 0x100000) *
                      (longlong)(int)uVar22 +
                      (longlong)(int)uVar14 *
                      (longlong)
                      (int)(uVar18 + 0x800 >> 0xc |
                           (((int)((ulonglong)
                                   ((longlong)(int)uVar24 *
                                   (longlong)(int)uVar23) >> 0x20) -
                            ((int)((ulonglong)
                                   ((longlong)(int)uVar28 *
                                   (longlong)(int)uVar33) >> 0x20) +
                            (uint)(uVar26 < uVar17))) +
                           (uint)(0xfffff7ff < uVar18)) * 0x100000) + 0x800;
              if ((int)((uint)lVar5 >> 0xc |
                       (int)((ulonglong)lVar5 >> 0x20) * 0x100000) < 0) {
                bVar35 = false;
              }
              else {
                uVar18 = puVar21[9] - iVar10;
                uVar17 = puVar21[10] - iVar12;
                iVar1 = (int)uVar17 >> 0x1f;
                uVar16 = puVar21[0xb] - iVar15;
                iVar2 = (int)uVar16 >> 0x1f;
                iVar3 = (int)uVar18 >> 0x1f;
                uVar29 = (uint)((ulonglong)uVar17 * (ulonglong)uVar23);
                uVar19 = (uint)((ulonglong)uVar18 * (ulonglong)uVar34);
                uVar26 = uVar29 - uVar19;
                uVar31 = uVar26 + 0x800 >> 0xc |
                         (((((int)uVar23 >> 0x1f) * uVar17 +
                           uVar23 * iVar1 +
                           (int)((ulonglong)uVar17 * (ulonglong)uVar23 >> 0x20))
                          - (((int)uVar34 >> 0x1f) * uVar18 +
                             uVar34 * iVar3 +
                             (int)((ulonglong)uVar18 * (ulonglong)uVar34 >> 0x20
                                  ) + (uint)(uVar29 < uVar19))) +
                         (uint)(0xfffff7ff < uVar26)) * 0x100000;
                uVar30 = (uint)((ulonglong)uVar31 * (ulonglong)uVar25);
                uVar29 = (uint)((ulonglong)uVar16 * (ulonglong)uVar34);
                uVar26 = (uint)((ulonglong)uVar17 * (ulonglong)uVar33);
                uVar19 = uVar29 - uVar26;
                uVar32 = uVar19 + 0x800 >> 0xc |
                         (((((int)uVar34 >> 0x1f) * uVar16 +
                           uVar34 * iVar2 +
                           (int)((ulonglong)uVar16 * (ulonglong)uVar34 >> 0x20))
                          - (((int)uVar33 >> 0x1f) * uVar17 +
                             uVar33 * iVar1 +
                             (int)((ulonglong)uVar17 * (ulonglong)uVar33 >> 0x20
                                  ) + (uint)(uVar29 < uVar26))) +
                         (uint)(0xfffff7ff < uVar19)) * 0x100000;
                uVar19 = (uint)((ulonglong)uVar32 * (ulonglong)uVar22);
                uVar29 = (uint)((ulonglong)uVar18 * (ulonglong)uVar33);
                uVar20 = (uint)((ulonglong)uVar16 * (ulonglong)uVar23);
                uVar26 = uVar29 - uVar20;
                uVar29 = uVar26 + 0x800 >> 0xc |
                         (((((int)uVar33 >> 0x1f) * uVar18 +
                           uVar33 * iVar3 +
                           (int)((ulonglong)uVar18 * (ulonglong)uVar33 >> 0x20))
                          - (((int)uVar23 >> 0x1f) * uVar16 +
                             uVar23 * iVar2 +
                             (int)((ulonglong)uVar16 * (ulonglong)uVar23 >> 0x20
                                  ) + (uint)(uVar29 < uVar20))) +
                         (uint)(0xfffff7ff < uVar26)) * 0x100000;
                uVar20 = (uint)((ulonglong)uVar29 * (ulonglong)uVar14);
                uVar23 = uVar19 + uVar20;
                uVar26 = uVar30 + uVar23;
                if ((int)(uVar26 + 0x800 >> 0xc |
                         (((int)uVar25 >> 0x1f) * uVar31 +
                          uVar25 * ((int)uVar31 >> 0x1f) +
                          (int)((ulonglong)uVar31 * (ulonglong)uVar25 >> 0x20) +
                          ((int)uVar22 >> 0x1f) * uVar32 +
                          uVar22 * ((int)uVar32 >> 0x1f) +
                          (int)((ulonglong)uVar32 * (ulonglong)uVar22 >> 0x20) +
                          ((int)uVar14 >> 0x1f) * uVar29 +
                          uVar14 * ((int)uVar29 >> 0x1f) +
                          (int)((ulonglong)uVar29 * (ulonglong)uVar14 >> 0x20) +
                          (uint)CARRY4(uVar19,uVar20) +
                          (uint)CARRY4(uVar30,uVar23) +
                         (uint)(0xfffff7ff < uVar26)) * 0x100000) < 0) {
                  bVar35 = false;
                }
                else {
                  uVar26 = (uint)((ulonglong)uVar27 * (ulonglong)uVar18);
                  uVar29 = (uint)((ulonglong)uVar28 * (ulonglong)uVar17);
                  uVar19 = uVar26 - uVar29;
                  uVar30 = uVar19 + 0x800 >> 0xc |
                           (((iVar3 * uVar27 +
                             uVar18 * ((int)uVar27 >> 0x1f) +
                             (int)((ulonglong)uVar27 * (ulonglong)uVar18 >> 0x20
                                  )) -
                            (iVar1 * uVar28 +
                             uVar17 * ((int)uVar28 >> 0x1f) +
                             (int)((ulonglong)uVar28 * (ulonglong)uVar17 >> 0x20
                                  ) + (uint)(uVar26 < uVar29))) +
                           (uint)(0xfffff7ff < uVar19)) * 0x100000;
                  uVar19 = (uint)((ulonglong)uVar30 * (ulonglong)uVar25);
                  uVar29 = (uint)((ulonglong)uVar24 * (ulonglong)uVar17);
                  uVar32 = (uint)((ulonglong)uVar27 * (ulonglong)uVar16);
                  uVar26 = uVar29 - uVar32;
                  uVar29 = uVar26 + 0x800 >> 0xc |
                           (((iVar1 * uVar24 +
                             uVar17 * ((int)uVar24 >> 0x1f) +
                             (int)((ulonglong)uVar24 * (ulonglong)uVar17 >> 0x20
                                  )) -
                            (iVar2 * uVar27 +
                             uVar16 * ((int)uVar27 >> 0x1f) +
                             (int)((ulonglong)uVar27 * (ulonglong)uVar16 >> 0x20
                                  ) + (uint)(uVar29 < uVar32))) +
                           (uint)(0xfffff7ff < uVar26)) * 0x100000;
                  uVar32 = (uint)((ulonglong)uVar29 * (ulonglong)uVar22);
                  uVar26 = (uint)((ulonglong)uVar28 * (ulonglong)uVar16);
                  uVar20 = (uint)((ulonglong)uVar24 * (ulonglong)uVar18);
                  uVar17 = uVar26 - uVar20;
                  uVar18 = uVar17 + 0x800 >> 0xc |
                           (((iVar2 * uVar28 +
                             uVar16 * ((int)uVar28 >> 0x1f) +
                             (int)((ulonglong)uVar28 * (ulonglong)uVar16 >> 0x20
                                  )) -
                            (iVar3 * uVar24 +
                             uVar18 * ((int)uVar24 >> 0x1f) +
                             (int)((ulonglong)uVar24 * (ulonglong)uVar18 >> 0x20
                                  ) + (uint)(uVar26 < uVar20))) +
                           (uint)(0xfffff7ff < uVar17)) * 0x100000;
                  uVar26 = (uint)((ulonglong)uVar18 * (ulonglong)uVar14);
                  uVar16 = uVar32 + uVar26;
                  uVar17 = uVar19 + uVar16;
                  if ((int)(uVar17 + 0x800 >> 0xc |
                           (((int)uVar25 >> 0x1f) * uVar30 +
                            uVar25 * ((int)uVar30 >> 0x1f) +
                            (int)((ulonglong)uVar30 * (ulonglong)uVar25 >> 0x20)
                            + ((int)uVar22 >> 0x1f) * uVar29 +
                              uVar22 * ((int)uVar29 >> 0x1f) +
                              (int)((ulonglong)uVar29 * (ulonglong)uVar22 >>
                                   0x20) +
                              ((int)uVar14 >> 0x1f) * uVar18 +
                              uVar14 * ((int)uVar18 >> 0x1f) +
                              (int)((ulonglong)uVar18 * (ulonglong)uVar14 >>
                                   0x20) + (uint)CARRY4(uVar32,uVar26) +
                            (uint)CARRY4(uVar19,uVar16) +
                           (uint)(0xfffff7ff < uVar17)) * 0x100000) < 0) {
                    bVar35 = false;
                  }
                  else {
                    bVar35 = true;
                  }
                }
              }
              if (bVar35) {
                lVar6 = (longlong)(param_1[2] - iVar15) *
                        (longlong)(param_1[2] - iVar15) +
                        (longlong)(*param_1 - iVar10) *
                        (longlong)(*param_1 - iVar10) +
                        (longlong)(param_1[1] - iVar12) *
                        (longlong)(param_1[1] - iVar12) >> 0xc;
                bVar35 = (uint)lVar6 < uStack_dc;
                iVar1 = (int)((ulonglong)lVar6 >> 0x20);
                if ((int)(iVar1 - (iStack_d8 + (uint)bVar35)) < 0 !=
                    (SBORROW4(iVar1,iStack_d8) !=
                    SBORROW4(iVar1 - iStack_d8,(uint)bVar35))) {
                  local_d4 = 1;
                  iStack_3c = iVar10;
                  iStack_38 = iVar12;
                  iStack_34 = iVar15;
                  lVar8 = lVar6;
                }
              }
            }
          }
          puVar21 = puVar21 + 0x11;
          iStack_c8 = iStack_c8 + 1;
        } while (iStack_c8 < iVar11);
      }
      iStack_c4 = iStack_c4 + 1;
      iStack_e0 = iStack_e0 + 0xc;
    } while (iStack_c4 < sVar4);
  }
  piVar7 = (int *)0x0;
  if (local_d4 != 0) {
    piVar7 = param_2;
  }
  if (local_d4 != 0 && piVar7 != (int *)0x0) {
    *param_2 = iStack_3c;
    param_2[1] = iStack_38;
    param_2[2] = iStack_34;
  }
  return local_d4;
}
