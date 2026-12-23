#pragma pseudocode raw

int FUN_021b2e5c(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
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
  uint uVar32;
  bool bVar33;
  int local_cc;
  int iStack_c0;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  local_cc = 0;
  if (DAT_02201730 == 0) {
    return 0;
  }
  if (param_4 != 0) {
    FUN_021b2dfc(param_2,param_1);
  }
  iVar7 = DAT_02201730;
  iVar8 = *param_1;
  iVar10 = param_1[1];
  iVar12 = param_1[2];
  cVar3 = *(char *)(param_2 + 0x11);
  iVar9 = DAT_02201730 + *(int *)(DAT_02201730 + 0xc);
  iStack_c0 = 0;
  if (0 < cVar3) {
    do {
      sVar4 = *(short *)(param_2 + 0x12 + iStack_c0 * 2);
      puVar18 = (uint *)(iVar9 + sVar4 * 0x44);
      uVar22 = *puVar18;
      uVar26 = puVar18[1];
      uVar19 = puVar18[2];
      uVar11 = (uint)((ulonglong)uVar26 * 0xfffff000);
      if (uVar11 + 0x800 >> 0xc != 0 ||
          (((int)((ulonglong)uVar26 * 0xfffff000 >> 0x20) - uVar26) +
           (uint)(0xfffff7ff < uVar11) & 0xfff) != 0) {
        uVar13 = puVar18[4] - (iVar10 + 0x1000);
        uVar11 = puVar18[5] - iVar12;
        uVar27 = puVar18[3] - iVar8;
        uVar30 = (uint)((ulonglong)uVar11 * (ulonglong)uVar19);
        uVar16 = (uint)((ulonglong)uVar27 * (ulonglong)uVar22);
        uVar23 = (uint)((ulonglong)uVar13 * (ulonglong)uVar26);
        uVar14 = uVar16 + uVar23;
        uVar17 = uVar30 + uVar14;
        uVar11 = FUN_02001ec0(uVar17 + 0x800 >> 0xc |
                              (((int)uVar19 >> 0x1f) * uVar11 +
                               uVar19 * ((int)uVar11 >> 0x1f) +
                               (int)((ulonglong)uVar11 * (ulonglong)uVar19 >>
                                    0x20) +
                               ((int)uVar22 >> 0x1f) * uVar27 +
                               uVar22 * ((int)uVar27 >> 0x1f) +
                               (int)((ulonglong)uVar27 * (ulonglong)uVar22 >>
                                    0x20) +
                               ((int)uVar26 >> 0x1f) * uVar13 +
                               uVar26 * ((int)uVar13 >> 0x1f) +
                               (int)((ulonglong)uVar13 * (ulonglong)uVar26 >>
                                    0x20) + (uint)CARRY4(uVar16,uVar23) +
                               (uint)CARRY4(uVar30,uVar14) +
                              (uint)(0xfffff7ff < uVar17)) * 0x100000);
        uVar19 = (uint)((ulonglong)uVar11 * 0xfffff000);
        uVar11 = uVar19 + 0x800 >> 0xc |
                 (((int)((ulonglong)uVar11 * 0xfffff000 >> 0x20) - uVar11) +
                 (uint)(0xfffff7ff < uVar19)) * 0x100000;
        uVar19 = (uint)((ulonglong)uVar11 * 0xfffff000);
        if (-1 < (int)(uVar19 + 0x800 >> 0xc |
                      (((int)((ulonglong)uVar11 * 0xfffff000 >> 0x20) - uVar11)
                      + (uint)(0xfffff7ff < uVar19)) * 0x100000)) {
          iStack_38 = iVar10 + 0x1000 + uVar11;
          iVar15 = ((int)uVar11 >> 0x1f) * uVar11 +
                   uVar11 * ((int)uVar11 >> 0x1f) +
                   (int)((ulonglong)uVar11 * (ulonglong)uVar11 >> 0x20);
          bVar33 = 0x4000 < ((uint)((ulonglong)uVar11 * (ulonglong)uVar11) >>
                             0xc | iVar15 * 0x100000);
          iVar15 = iVar15 >> 0xc;
          iStack_3c = iVar8;
          iStack_34 = iVar12;
          if ((int)-(iVar15 + (uint)bVar33) < 0 ==
              (SBORROW4(0,iVar15) != SBORROW4(-iVar15,(uint)bVar33))) {
            uVar24 = puVar18[4] - iStack_38;
            uVar25 = puVar18[3] - iVar8;
            uVar21 = puVar18[5] - iVar12;
            uVar20 = puVar18[6] - iVar8;
            uVar32 = puVar18[7] - iStack_38;
            uVar31 = puVar18[8] - iVar12;
            uVar11 = puVar18[1];
            uVar19 = *puVar18;
            uVar22 = puVar18[2];
            uVar14 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar32);
            uVar27 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar20);
            uVar16 = uVar14 - uVar27;
            uVar30 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar31);
            uVar26 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar32);
            uVar13 = uVar30 - uVar26;
            uVar28 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar31);
            uVar17 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar20);
            uVar23 = uVar17 - uVar28;
            lVar5 = (longlong)
                    (int)(uVar16 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar25 * (longlong)(int)uVar32)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar24 * (longlong)(int)uVar20)
                                >> 0x20) + (uint)(uVar14 < uVar27))) +
                         (uint)(0xfffff7ff < uVar16)) * 0x100000) *
                    (longlong)(int)uVar22 +
                    (longlong)
                    (int)(uVar13 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar24 * (longlong)(int)uVar31)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar21 * (longlong)(int)uVar32)
                                >> 0x20) + (uint)(uVar30 < uVar26))) +
                         (uint)(0xfffff7ff < uVar13)) * 0x100000) *
                    (longlong)(int)uVar19 +
                    (longlong)(int)uVar11 *
                    (longlong)
                    (int)(uVar23 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar21 * (longlong)(int)uVar20)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar25 * (longlong)(int)uVar31)
                                >> 0x20) + (uint)(uVar17 < uVar28))) +
                         (uint)(0xfffff7ff < uVar23)) * 0x100000) + 0x800;
            if ((int)((uint)lVar5 >> 0xc |
                     (int)((ulonglong)lVar5 >> 0x20) * 0x100000) < 0) {
              bVar33 = false;
            }
            else {
              uVar14 = puVar18[10] - iStack_38;
              iVar15 = (int)uVar14 >> 0x1f;
              uVar16 = puVar18[9] - iVar8;
              uVar13 = puVar18[0xb] - iVar12;
              iVar1 = (int)uVar13 >> 0x1f;
              iVar2 = (int)uVar16 >> 0x1f;
              uVar26 = (uint)((ulonglong)uVar14 * (ulonglong)uVar20);
              uVar17 = (uint)((ulonglong)uVar16 * (ulonglong)uVar32);
              uVar23 = uVar26 - uVar17;
              uVar29 = uVar23 + 0x800 >> 0xc |
                       (((((int)uVar20 >> 0x1f) * uVar14 +
                         uVar20 * iVar15 +
                         (int)((ulonglong)uVar14 * (ulonglong)uVar20 >> 0x20)) -
                        (((int)uVar32 >> 0x1f) * uVar16 +
                         uVar32 * iVar2 +
                         (int)((ulonglong)uVar16 * (ulonglong)uVar32 >> 0x20) +
                        (uint)(uVar26 < uVar17))) + (uint)(0xfffff7ff < uVar23))
                       * 0x100000;
              uVar27 = (uint)((ulonglong)uVar29 * (ulonglong)uVar22);
              uVar26 = (uint)((ulonglong)uVar13 * (ulonglong)uVar32);
              uVar23 = (uint)((ulonglong)uVar14 * (ulonglong)uVar31);
              uVar17 = uVar26 - uVar23;
              uVar30 = uVar17 + 0x800 >> 0xc |
                       (((((int)uVar32 >> 0x1f) * uVar13 +
                         uVar32 * iVar1 +
                         (int)((ulonglong)uVar13 * (ulonglong)uVar32 >> 0x20)) -
                        (((int)uVar31 >> 0x1f) * uVar14 +
                         uVar31 * iVar15 +
                         (int)((ulonglong)uVar14 * (ulonglong)uVar31 >> 0x20) +
                        (uint)(uVar26 < uVar23))) + (uint)(0xfffff7ff < uVar17))
                       * 0x100000;
              uVar17 = (uint)((ulonglong)uVar30 * (ulonglong)uVar19);
              uVar26 = (uint)((ulonglong)uVar16 * (ulonglong)uVar31);
              uVar28 = (uint)((ulonglong)uVar13 * (ulonglong)uVar20);
              uVar23 = uVar26 - uVar28;
              uVar26 = uVar23 + 0x800 >> 0xc |
                       (((((int)uVar31 >> 0x1f) * uVar16 +
                         uVar31 * iVar2 +
                         (int)((ulonglong)uVar16 * (ulonglong)uVar31 >> 0x20)) -
                        (((int)uVar20 >> 0x1f) * uVar13 +
                         uVar20 * iVar1 +
                         (int)((ulonglong)uVar13 * (ulonglong)uVar20 >> 0x20) +
                        (uint)(uVar26 < uVar28))) + (uint)(0xfffff7ff < uVar23))
                       * 0x100000;
              uVar20 = (uint)((ulonglong)uVar26 * (ulonglong)uVar11);
              uVar28 = uVar17 + uVar20;
              uVar23 = uVar27 + uVar28;
              if ((int)(uVar23 + 0x800 >> 0xc |
                       (((int)uVar22 >> 0x1f) * uVar29 +
                        uVar22 * ((int)uVar29 >> 0x1f) +
                        (int)((ulonglong)uVar29 * (ulonglong)uVar22 >> 0x20) +
                        ((int)uVar19 >> 0x1f) * uVar30 +
                        uVar19 * ((int)uVar30 >> 0x1f) +
                        (int)((ulonglong)uVar30 * (ulonglong)uVar19 >> 0x20) +
                        ((int)uVar11 >> 0x1f) * uVar26 +
                        uVar11 * ((int)uVar26 >> 0x1f) +
                        (int)((ulonglong)uVar26 * (ulonglong)uVar11 >> 0x20) +
                        (uint)CARRY4(uVar17,uVar20) +
                        (uint)CARRY4(uVar27,uVar28) +
                       (uint)(0xfffff7ff < uVar23)) * 0x100000) < 0) {
                bVar33 = false;
              }
              else {
                uVar23 = (uint)((ulonglong)uVar24 * (ulonglong)uVar16);
                uVar26 = (uint)((ulonglong)uVar25 * (ulonglong)uVar14);
                uVar17 = uVar23 - uVar26;
                uVar27 = uVar17 + 0x800 >> 0xc |
                         (((iVar2 * uVar24 +
                           uVar16 * ((int)uVar24 >> 0x1f) +
                           (int)((ulonglong)uVar24 * (ulonglong)uVar16 >> 0x20))
                          - (iVar15 * uVar25 +
                             uVar14 * ((int)uVar25 >> 0x1f) +
                             (int)((ulonglong)uVar25 * (ulonglong)uVar14 >> 0x20
                                  ) + (uint)(uVar23 < uVar26))) +
                         (uint)(0xfffff7ff < uVar17)) * 0x100000;
                uVar17 = (uint)((ulonglong)uVar27 * (ulonglong)uVar22);
                uVar26 = (uint)((ulonglong)uVar21 * (ulonglong)uVar14);
                uVar30 = (uint)((ulonglong)uVar24 * (ulonglong)uVar13);
                uVar23 = uVar26 - uVar30;
                uVar26 = uVar23 + 0x800 >> 0xc |
                         (((iVar15 * uVar21 +
                           uVar14 * ((int)uVar21 >> 0x1f) +
                           (int)((ulonglong)uVar21 * (ulonglong)uVar14 >> 0x20))
                          - (iVar1 * uVar24 +
                             uVar13 * ((int)uVar24 >> 0x1f) +
                             (int)((ulonglong)uVar24 * (ulonglong)uVar13 >> 0x20
                                  ) + (uint)(uVar26 < uVar30))) +
                         (uint)(0xfffff7ff < uVar23)) * 0x100000;
                uVar30 = (uint)((ulonglong)uVar26 * (ulonglong)uVar19);
                uVar23 = (uint)((ulonglong)uVar25 * (ulonglong)uVar13);
                uVar20 = (uint)((ulonglong)uVar21 * (ulonglong)uVar16);
                uVar14 = uVar23 - uVar20;
                uVar16 = uVar14 + 0x800 >> 0xc |
                         (((iVar1 * uVar25 +
                           uVar13 * ((int)uVar25 >> 0x1f) +
                           (int)((ulonglong)uVar25 * (ulonglong)uVar13 >> 0x20))
                          - (iVar2 * uVar21 +
                             uVar16 * ((int)uVar21 >> 0x1f) +
                             (int)((ulonglong)uVar21 * (ulonglong)uVar16 >> 0x20
                                  ) + (uint)(uVar23 < uVar20))) +
                         (uint)(0xfffff7ff < uVar14)) * 0x100000;
                uVar23 = (uint)((ulonglong)uVar16 * (ulonglong)uVar11);
                uVar13 = uVar30 + uVar23;
                uVar14 = uVar17 + uVar13;
                if ((int)(uVar14 + 0x800 >> 0xc |
                         (((int)uVar22 >> 0x1f) * uVar27 +
                          uVar22 * ((int)uVar27 >> 0x1f) +
                          (int)((ulonglong)uVar27 * (ulonglong)uVar22 >> 0x20) +
                          ((int)uVar19 >> 0x1f) * uVar26 +
                          uVar19 * ((int)uVar26 >> 0x1f) +
                          (int)((ulonglong)uVar26 * (ulonglong)uVar19 >> 0x20) +
                          ((int)uVar11 >> 0x1f) * uVar16 +
                          uVar11 * ((int)uVar16 >> 0x1f) +
                          (int)((ulonglong)uVar16 * (ulonglong)uVar11 >> 0x20) +
                          (uint)CARRY4(uVar30,uVar23) +
                          (uint)CARRY4(uVar17,uVar13) +
                         (uint)(0xfffff7ff < uVar14)) * 0x100000) < 0) {
                  bVar33 = false;
                }
                else {
                  bVar33 = true;
                }
              }
            }
            if (bVar33) {
              FUN_021b13c0(param_2,(int)sVar4,puVar18,iVar7);
              local_cc = 1;
              break;
            }
          }
        }
      }
      iStack_c0 = iStack_c0 + 1;
    } while (iStack_c0 < cVar3);
  }
  piVar6 = (int *)0x0;
  if (local_cc != 0) {
    piVar6 = param_3;
  }
  if (local_cc != 0 && piVar6 != (int *)0x0) {
    *param_3 = iStack_3c;
    param_3[1] = iStack_38;
    param_3[2] = iStack_34;
  }
  return local_cc;
}
