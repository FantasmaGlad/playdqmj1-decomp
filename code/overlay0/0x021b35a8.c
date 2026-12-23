#pragma pseudocode raw

int FUN_021b35a8(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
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
  uint uVar31;
  bool bVar32;
  int local_c4;
  int iStack_bc;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  local_c4 = 0;
  if (DAT_02201730 == 0) {
    return 0;
  }
  iVar6 = *param_1;
  iVar8 = param_1[1];
  iVar10 = param_1[2];
  iStack_bc = 0;
  cVar3 = *(char *)(param_2 + 0x11);
  iVar7 = DAT_02201730 + *(int *)(DAT_02201730 + 0xc);
  if (0 < cVar3) {
    do {
      puVar16 = (uint *)(iVar7 + *(short *)(param_2 + 0x12 + iStack_bc * 2) *
                                 0x44);
      uVar20 = *puVar16;
      uVar24 = puVar16[1];
      uVar17 = puVar16[2];
      uVar9 = (uint)((ulonglong)uVar24 * 0xfffff000);
      if (uVar9 + 0x800 >> 0xc != 0 ||
          (((int)((ulonglong)uVar24 * 0xfffff000 >> 0x20) - uVar24) +
           (uint)(0xfffff7ff < uVar9) & 0xfff) != 0) {
        uVar11 = puVar16[4] - (iVar8 + 0x6000);
        uVar9 = puVar16[5] - iVar10;
        uVar26 = puVar16[3] - iVar6;
        uVar28 = (uint)((ulonglong)uVar9 * (ulonglong)uVar17);
        uVar14 = (uint)((ulonglong)uVar26 * (ulonglong)uVar20);
        uVar21 = (uint)((ulonglong)uVar11 * (ulonglong)uVar24);
        uVar12 = uVar14 + uVar21;
        uVar15 = uVar28 + uVar12;
        uVar9 = FUN_02001ec0(uVar15 + 0x800 >> 0xc |
                             (((int)uVar17 >> 0x1f) * uVar9 +
                              uVar17 * ((int)uVar9 >> 0x1f) +
                              (int)((ulonglong)uVar9 * (ulonglong)uVar17 >> 0x20
                                   ) + ((int)uVar20 >> 0x1f) * uVar26 +
                                       uVar20 * ((int)uVar26 >> 0x1f) +
                                       (int)((ulonglong)uVar26 *
                                             (ulonglong)uVar20 >> 0x20) +
                                       ((int)uVar24 >> 0x1f) * uVar11 +
                                       uVar24 * ((int)uVar11 >> 0x1f) +
                                       (int)((ulonglong)uVar11 *
                                             (ulonglong)uVar24 >> 0x20) +
                                       (uint)CARRY4(uVar14,uVar21) +
                              (uint)CARRY4(uVar28,uVar12) +
                             (uint)(0xfffff7ff < uVar15)) * 0x100000);
        uVar17 = (uint)((ulonglong)uVar9 * 0xfffff000);
        uVar9 = uVar17 + 0x800 >> 0xc |
                (((int)((ulonglong)uVar9 * 0xfffff000 >> 0x20) - uVar9) +
                (uint)(0xfffff7ff < uVar17)) * 0x100000;
        uVar17 = (uint)((ulonglong)uVar9 * 0xfffff000);
        if (-1 < (int)(uVar17 + 0x800 >> 0xc |
                      (((int)((ulonglong)uVar9 * 0xfffff000 >> 0x20) - uVar9) +
                      (uint)(0xfffff7ff < uVar17)) * 0x100000)) {
          iStack_38 = iVar8 + 0x6000 + uVar9;
          iVar13 = ((int)uVar9 >> 0x1f) * uVar9 +
                   uVar9 * ((int)uVar9 >> 0x1f) +
                   (int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20);
          bVar32 = 0x40000 < ((uint)((ulonglong)uVar9 * (ulonglong)uVar9) >> 0xc
                             | iVar13 * 0x100000);
          iVar13 = iVar13 >> 0xc;
          iStack_3c = iVar6;
          iStack_34 = iVar10;
          if ((int)-(iVar13 + (uint)bVar32) < 0 ==
              (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)bVar32))) {
            uVar23 = puVar16[4] - iStack_38;
            uVar25 = puVar16[3] - iVar6;
            uVar22 = puVar16[5] - iVar10;
            uVar19 = puVar16[6] - iVar6;
            uVar18 = puVar16[7] - iStack_38;
            uVar31 = puVar16[8] - iVar10;
            uVar9 = puVar16[1];
            uVar17 = *puVar16;
            uVar20 = puVar16[2];
            uVar12 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar18);
            uVar26 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar19);
            uVar14 = uVar12 - uVar26;
            uVar28 = (uint)((longlong)(int)uVar23 * (longlong)(int)uVar31);
            uVar24 = (uint)((longlong)(int)uVar22 * (longlong)(int)uVar18);
            uVar11 = uVar28 - uVar24;
            uVar29 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar31);
            uVar15 = (uint)((longlong)(int)uVar22 * (longlong)(int)uVar19);
            uVar21 = uVar15 - uVar29;
            lVar4 = (longlong)
                    (int)(uVar14 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar25 * (longlong)(int)uVar18)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar23 * (longlong)(int)uVar19)
                                >> 0x20) + (uint)(uVar12 < uVar26))) +
                         (uint)(0xfffff7ff < uVar14)) * 0x100000) *
                    (longlong)(int)uVar20 +
                    (longlong)
                    (int)(uVar11 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar23 * (longlong)(int)uVar31)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar22 * (longlong)(int)uVar18)
                                >> 0x20) + (uint)(uVar28 < uVar24))) +
                         (uint)(0xfffff7ff < uVar11)) * 0x100000) *
                    (longlong)(int)uVar17 +
                    (longlong)(int)uVar9 *
                    (longlong)
                    (int)(uVar21 + 0x800 >> 0xc |
                         (((int)((ulonglong)
                                 ((longlong)(int)uVar22 * (longlong)(int)uVar19)
                                >> 0x20) -
                          ((int)((ulonglong)
                                 ((longlong)(int)uVar25 * (longlong)(int)uVar31)
                                >> 0x20) + (uint)(uVar15 < uVar29))) +
                         (uint)(0xfffff7ff < uVar21)) * 0x100000) + 0x800;
            if ((int)((uint)lVar4 >> 0xc |
                     (int)((ulonglong)lVar4 >> 0x20) * 0x100000) < 0) {
              bVar32 = false;
            }
            else {
              uVar12 = puVar16[10] - iStack_38;
              uVar30 = puVar16[9] - iVar6;
              uVar11 = puVar16[0xb] - iVar10;
              iVar13 = (int)uVar11 >> 0x1f;
              iVar1 = (int)uVar30 >> 0x1f;
              uVar24 = (uint)((ulonglong)uVar12 * (ulonglong)uVar19);
              iVar2 = (int)uVar12 >> 0x1f;
              uVar14 = (uint)((ulonglong)uVar30 * (ulonglong)uVar18);
              uVar15 = uVar24 - uVar14;
              uVar27 = uVar15 + 0x800 >> 0xc |
                       (((((int)uVar19 >> 0x1f) * uVar12 +
                         uVar19 * iVar2 +
                         (int)((ulonglong)uVar12 * (ulonglong)uVar19 >> 0x20)) -
                        (((int)uVar18 >> 0x1f) * uVar30 +
                         uVar18 * iVar1 +
                         (int)((ulonglong)uVar30 * (ulonglong)uVar18 >> 0x20) +
                        (uint)(uVar24 < uVar14))) + (uint)(0xfffff7ff < uVar15))
                       * 0x100000;
              uVar29 = (uint)((ulonglong)uVar27 * (ulonglong)uVar20);
              uVar24 = (uint)((ulonglong)uVar11 * (ulonglong)uVar18);
              uVar15 = (uint)((ulonglong)uVar12 * (ulonglong)uVar31);
              uVar14 = uVar24 - uVar15;
              uVar15 = uVar14 + 0x800 >> 0xc |
                       (((((int)uVar18 >> 0x1f) * uVar11 +
                         uVar18 * iVar13 +
                         (int)((ulonglong)uVar11 * (ulonglong)uVar18 >> 0x20)) -
                        (((int)uVar31 >> 0x1f) * uVar12 +
                         uVar31 * iVar2 +
                         (int)((ulonglong)uVar12 * (ulonglong)uVar31 >> 0x20) +
                        (uint)(uVar24 < uVar15))) + (uint)(0xfffff7ff < uVar14))
                       * 0x100000;
              uVar14 = (uint)((ulonglong)uVar15 * (ulonglong)uVar17);
              uVar24 = (uint)((ulonglong)uVar30 * (ulonglong)uVar31);
              uVar26 = (uint)((ulonglong)uVar11 * (ulonglong)uVar19);
              uVar21 = uVar24 - uVar26;
              uVar24 = uVar21 + 0x800 >> 0xc |
                       (((((int)uVar31 >> 0x1f) * uVar30 +
                         uVar31 * iVar1 +
                         (int)((ulonglong)uVar30 * (ulonglong)uVar31 >> 0x20)) -
                        (((int)uVar19 >> 0x1f) * uVar11 +
                         uVar19 * iVar13 +
                         (int)((ulonglong)uVar11 * (ulonglong)uVar19 >> 0x20) +
                        (uint)(uVar24 < uVar26))) + (uint)(0xfffff7ff < uVar21))
                       * 0x100000;
              uVar26 = (uint)((ulonglong)uVar24 * (ulonglong)uVar9);
              uVar28 = uVar14 + uVar26;
              uVar21 = uVar29 + uVar28;
              if ((int)(uVar21 + 0x800 >> 0xc |
                       (((int)uVar20 >> 0x1f) * uVar27 +
                        uVar20 * ((int)uVar27 >> 0x1f) +
                        (int)((ulonglong)uVar27 * (ulonglong)uVar20 >> 0x20) +
                        ((int)uVar17 >> 0x1f) * uVar15 +
                        uVar17 * ((int)uVar15 >> 0x1f) +
                        (int)((ulonglong)uVar15 * (ulonglong)uVar17 >> 0x20) +
                        ((int)uVar9 >> 0x1f) * uVar24 +
                        uVar9 * ((int)uVar24 >> 0x1f) +
                        (int)((ulonglong)uVar24 * (ulonglong)uVar9 >> 0x20) +
                        (uint)CARRY4(uVar14,uVar26) +
                        (uint)CARRY4(uVar29,uVar28) +
                       (uint)(0xfffff7ff < uVar21)) * 0x100000) < 0) {
                bVar32 = false;
              }
              else {
                uVar14 = (uint)((ulonglong)uVar23 * (ulonglong)uVar30);
                uVar24 = (uint)((ulonglong)uVar25 * (ulonglong)uVar12);
                uVar15 = uVar14 - uVar24;
                uVar21 = uVar15 + 0x800 >> 0xc |
                         (((iVar1 * uVar23 +
                           uVar30 * ((int)uVar23 >> 0x1f) +
                           (int)((ulonglong)uVar23 * (ulonglong)uVar30 >> 0x20))
                          - (iVar2 * uVar25 +
                             uVar12 * ((int)uVar25 >> 0x1f) +
                             (int)((ulonglong)uVar25 * (ulonglong)uVar12 >> 0x20
                                  ) + (uint)(uVar14 < uVar24))) +
                         (uint)(0xfffff7ff < uVar15)) * 0x100000;
                uVar15 = (uint)((ulonglong)uVar21 * (ulonglong)uVar20);
                uVar26 = (uint)((ulonglong)uVar22 * (ulonglong)uVar12);
                uVar24 = (uint)((ulonglong)uVar23 * (ulonglong)uVar11);
                uVar14 = uVar26 - uVar24;
                uVar24 = uVar14 + 0x800 >> 0xc |
                         (((iVar2 * uVar22 +
                           uVar12 * ((int)uVar22 >> 0x1f) +
                           (int)((ulonglong)uVar22 * (ulonglong)uVar12 >> 0x20))
                          - (iVar13 * uVar23 +
                             uVar11 * ((int)uVar23 >> 0x1f) +
                             (int)((ulonglong)uVar23 * (ulonglong)uVar11 >> 0x20
                                  ) + (uint)(uVar26 < uVar24))) +
                         (uint)(0xfffff7ff < uVar14)) * 0x100000;
                uVar26 = (uint)((ulonglong)uVar24 * (ulonglong)uVar17);
                uVar12 = (uint)((ulonglong)uVar25 * (ulonglong)uVar11);
                uVar28 = (uint)((ulonglong)uVar22 * (ulonglong)uVar30);
                uVar14 = uVar12 - uVar28;
                uVar14 = uVar14 + 0x800 >> 0xc |
                         (((iVar13 * uVar25 +
                           uVar11 * ((int)uVar25 >> 0x1f) +
                           (int)((ulonglong)uVar25 * (ulonglong)uVar11 >> 0x20))
                          - (iVar1 * uVar22 +
                             uVar30 * ((int)uVar22 >> 0x1f) +
                             (int)((ulonglong)uVar22 * (ulonglong)uVar30 >> 0x20
                                  ) + (uint)(uVar12 < uVar28))) +
                         (uint)(0xfffff7ff < uVar14)) * 0x100000;
                uVar28 = (uint)((ulonglong)uVar14 * (ulonglong)uVar9);
                uVar11 = uVar26 + uVar28;
                uVar12 = uVar15 + uVar11;
                if ((int)(uVar12 + 0x800 >> 0xc |
                         (((int)uVar20 >> 0x1f) * uVar21 +
                          uVar20 * ((int)uVar21 >> 0x1f) +
                          (int)((ulonglong)uVar21 * (ulonglong)uVar20 >> 0x20) +
                          ((int)uVar17 >> 0x1f) * uVar24 +
                          uVar17 * ((int)uVar24 >> 0x1f) +
                          (int)((ulonglong)uVar24 * (ulonglong)uVar17 >> 0x20) +
                          ((int)uVar9 >> 0x1f) * uVar14 +
                          uVar9 * ((int)uVar14 >> 0x1f) +
                          (int)((ulonglong)uVar14 * (ulonglong)uVar9 >> 0x20) +
                          (uint)CARRY4(uVar26,uVar28) +
                          (uint)CARRY4(uVar15,uVar11) +
                         (uint)(0xfffff7ff < uVar12)) * 0x100000) < 0) {
                  bVar32 = false;
                }
                else {
                  bVar32 = true;
                }
              }
            }
            if (bVar32) {
              local_c4 = 1;
              iStack_38 = iStack_38 + 0x2000;
              break;
            }
          }
        }
      }
      iStack_bc = iStack_bc + 1;
    } while (iStack_bc < cVar3);
  }
  piVar5 = (int *)0x0;
  if (local_c4 != 0) {
    piVar5 = param_3;
  }
  if (local_c4 != 0 && piVar5 != (int *)0x0) {
    *param_3 = iStack_3c;
    param_3[1] = iStack_38;
    param_3[2] = iStack_34;
  }
  return local_c4;
}
