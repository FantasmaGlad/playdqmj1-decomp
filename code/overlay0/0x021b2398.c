#pragma pseudocode raw

int FUN_021b2398(int *param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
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
  int local_f4;
  int iStack_e4;
  int iStack_e0;
  char acStack_5c [32];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar7 = DAT_02201730;
  local_f4 = 0;
  if (DAT_02201730 == 0) {
    return 0;
  }
  iVar8 = (int)*(short *)(DAT_02201730 + 8);
  FUN_021b1318(acStack_5c,(int)param_2[1],iVar8);
  iVar13 = param_1[2];
  iStack_30 = *param_1;
  iStack_28 = iVar13;
  iVar9 = param_1[1] + 0x1000;
  iStack_2c = iVar9;
  iStack_e0 = 0;
  if (0 < iVar8) {
    do {
      cVar3 = acStack_5c[iStack_e0];
      iStack_e4 = 0;
      iVar10 = cVar3 * 0xc + iVar7;
      iVar11 = *(int *)(iVar10 + 0x10);
      puVar18 = (uint *)(iVar7 + *(int *)(iVar10 + 0xc));
      if (0 < iVar11) {
        do {
          lVar4 = (longlong)(int)(param_1[2] - puVar18[0xe]) *
                  (longlong)(int)(param_1[2] - puVar18[0xe]) +
                  (longlong)(int)(*param_1 - puVar18[0xc]) *
                  (longlong)(int)(*param_1 - puVar18[0xc]) +
                  (longlong)(int)(param_1[1] - puVar18[0xd]) *
                  (longlong)(int)(param_1[1] - puVar18[0xd]);
          iVar10 = (int)((ulonglong)lVar4 >> 0x20);
          if ((*param_2 == 0x00) ||
             (iVar10 >> 0xc <
              (int)(uint)(((uint)lVar4 >> 0xc | iVar10 << 0x14) < 0x90000))) {
            uVar22 = *puVar18;
            uVar26 = puVar18[1];
            uVar12 = (uint)((ulonglong)uVar26 * 0xfffff000);
            uVar19 = puVar18[2];
            if (uVar12 + 0x800 >> 0xc != 0 ||
                (((int)((ulonglong)uVar26 * 0xfffff000 >> 0x20) - uVar26) +
                 (uint)(0xfffff7ff < uVar12) & 0xfff) != 0) {
              uVar14 = puVar18[4] - iVar9;
              uVar12 = puVar18[5] - iVar13;
              uVar27 = puVar18[3] - iStack_30;
              uVar30 = (uint)((ulonglong)uVar12 * (ulonglong)uVar19);
              uVar16 = (uint)((ulonglong)uVar27 * (ulonglong)uVar22);
              uVar23 = (uint)((ulonglong)uVar14 * (ulonglong)uVar26);
              uVar15 = uVar16 + uVar23;
              uVar17 = uVar30 + uVar15;
              uVar12 = FUN_02001ec0(uVar17 + 0x800 >> 0xc |
                                    (((int)uVar19 >> 0x1f) * uVar12 +
                                     uVar19 * ((int)uVar12 >> 0x1f) +
                                     (int)((ulonglong)uVar12 * (ulonglong)uVar19
                                          >> 0x20) +
                                     ((int)uVar22 >> 0x1f) * uVar27 +
                                     uVar22 * ((int)uVar27 >> 0x1f) +
                                     (int)((ulonglong)uVar27 * (ulonglong)uVar22
                                          >> 0x20) +
                                     ((int)uVar26 >> 0x1f) * uVar14 +
                                     uVar26 * ((int)uVar14 >> 0x1f) +
                                     (int)((ulonglong)uVar14 * (ulonglong)uVar26
                                          >> 0x20) + (uint)CARRY4(uVar16,uVar23)
                                     + (uint)CARRY4(uVar30,uVar15) +
                                    (uint)(0xfffff7ff < uVar17)) * 0x100000);
              uVar19 = (uint)((ulonglong)uVar12 * 0xfffff000);
              uVar12 = uVar19 + 0x800 >> 0xc |
                       (((int)((ulonglong)uVar12 * 0xfffff000 >> 0x20) - uVar12)
                       + (uint)(0xfffff7ff < uVar19)) * 0x100000;
              uVar19 = (uint)((ulonglong)uVar12 * 0xfffff000);
              if (-1 < (int)(uVar19 + 0x800 >> 0xc |
                            (((int)((ulonglong)uVar12 * 0xfffff000 >> 0x20) -
                             uVar12) + (uint)(0xfffff7ff < uVar19)) * 0x100000))
              {
                iStack_34 = iVar13;
                iStack_3c = iStack_30;
                iStack_38 = iVar9 + uVar12;
                iVar10 = ((int)uVar12 >> 0x1f) * uVar12 +
                         uVar12 * ((int)uVar12 >> 0x1f) +
                         (int)((ulonglong)uVar12 * (ulonglong)uVar12 >> 0x20);
                bVar33 = 0x4000 < ((uint)((ulonglong)uVar12 * (ulonglong)uVar12)
                                   >> 0xc | iVar10 * 0x100000);
                iVar10 = iVar10 >> 0xc;
                if ((int)-(iVar10 + (uint)bVar33) < 0 ==
                    (SBORROW4(0,iVar10) != SBORROW4(-iVar10,(uint)bVar33))) {
                  uVar24 = puVar18[4] - iStack_38;
                  uVar25 = puVar18[3] - iStack_30;
                  uVar21 = puVar18[5] - iVar13;
                  uVar20 = puVar18[6] - iStack_30;
                  uVar32 = puVar18[7] - iStack_38;
                  uVar31 = puVar18[8] - iVar13;
                  uVar12 = puVar18[1];
                  uVar19 = *puVar18;
                  uVar22 = puVar18[2];
                  uVar15 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar32)
                  ;
                  uVar27 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar20)
                  ;
                  uVar16 = uVar15 - uVar27;
                  uVar30 = (uint)((longlong)(int)uVar24 * (longlong)(int)uVar31)
                  ;
                  uVar26 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar32)
                  ;
                  uVar14 = uVar30 - uVar26;
                  uVar28 = (uint)((longlong)(int)uVar25 * (longlong)(int)uVar31)
                  ;
                  uVar17 = (uint)((longlong)(int)uVar21 * (longlong)(int)uVar20)
                  ;
                  uVar23 = uVar17 - uVar28;
                  lVar5 = (longlong)
                          (int)(uVar16 + 0x800 >> 0xc |
                               (((int)((ulonglong)
                                       ((longlong)(int)uVar25 *
                                       (longlong)(int)uVar32) >> 0x20) -
                                ((int)((ulonglong)
                                       ((longlong)(int)uVar24 *
                                       (longlong)(int)uVar20) >> 0x20) +
                                (uint)(uVar15 < uVar27))) +
                               (uint)(0xfffff7ff < uVar16)) * 0x100000) *
                          (longlong)(int)uVar22 +
                          (longlong)
                          (int)(uVar14 + 0x800 >> 0xc |
                               (((int)((ulonglong)
                                       ((longlong)(int)uVar24 *
                                       (longlong)(int)uVar31) >> 0x20) -
                                ((int)((ulonglong)
                                       ((longlong)(int)uVar21 *
                                       (longlong)(int)uVar32) >> 0x20) +
                                (uint)(uVar30 < uVar26))) +
                               (uint)(0xfffff7ff < uVar14)) * 0x100000) *
                          (longlong)(int)uVar19 +
                          (longlong)(int)uVar12 *
                          (longlong)
                          (int)(uVar23 + 0x800 >> 0xc |
                               (((int)((ulonglong)
                                       ((longlong)(int)uVar21 *
                                       (longlong)(int)uVar20) >> 0x20) -
                                ((int)((ulonglong)
                                       ((longlong)(int)uVar25 *
                                       (longlong)(int)uVar31) >> 0x20) +
                                (uint)(uVar17 < uVar28))) +
                               (uint)(0xfffff7ff < uVar23)) * 0x100000) + 0x800;
                  if ((int)((uint)lVar5 >> 0xc |
                           (int)((ulonglong)lVar5 >> 0x20) * 0x100000) < 0) {
                    bVar33 = false;
                  }
                  else {
                    uVar15 = puVar18[10] - iStack_38;
                    iVar10 = (int)uVar15 >> 0x1f;
                    uVar16 = puVar18[9] - iStack_30;
                    uVar14 = puVar18[0xb] - iVar13;
                    iVar1 = (int)uVar14 >> 0x1f;
                    iVar2 = (int)uVar16 >> 0x1f;
                    uVar26 = (uint)((ulonglong)uVar15 * (ulonglong)uVar20);
                    uVar17 = (uint)((ulonglong)uVar16 * (ulonglong)uVar32);
                    uVar23 = uVar26 - uVar17;
                    uVar29 = uVar23 + 0x800 >> 0xc |
                             (((((int)uVar20 >> 0x1f) * uVar15 +
                               uVar20 * iVar10 +
                               (int)((ulonglong)uVar15 * (ulonglong)uVar20 >>
                                    0x20)) -
                              (((int)uVar32 >> 0x1f) * uVar16 +
                               uVar32 * iVar2 +
                               (int)((ulonglong)uVar16 * (ulonglong)uVar32 >>
                                    0x20) + (uint)(uVar26 < uVar17))) +
                             (uint)(0xfffff7ff < uVar23)) * 0x100000;
                    uVar27 = (uint)((ulonglong)uVar29 * (ulonglong)uVar22);
                    uVar26 = (uint)((ulonglong)uVar14 * (ulonglong)uVar32);
                    uVar23 = (uint)((ulonglong)uVar15 * (ulonglong)uVar31);
                    uVar17 = uVar26 - uVar23;
                    uVar30 = uVar17 + 0x800 >> 0xc |
                             (((((int)uVar32 >> 0x1f) * uVar14 +
                               uVar32 * iVar1 +
                               (int)((ulonglong)uVar14 * (ulonglong)uVar32 >>
                                    0x20)) -
                              (((int)uVar31 >> 0x1f) * uVar15 +
                               uVar31 * iVar10 +
                               (int)((ulonglong)uVar15 * (ulonglong)uVar31 >>
                                    0x20) + (uint)(uVar26 < uVar23))) +
                             (uint)(0xfffff7ff < uVar17)) * 0x100000;
                    uVar17 = (uint)((ulonglong)uVar30 * (ulonglong)uVar19);
                    uVar26 = (uint)((ulonglong)uVar16 * (ulonglong)uVar31);
                    uVar28 = (uint)((ulonglong)uVar14 * (ulonglong)uVar20);
                    uVar23 = uVar26 - uVar28;
                    uVar26 = uVar23 + 0x800 >> 0xc |
                             (((((int)uVar31 >> 0x1f) * uVar16 +
                               uVar31 * iVar2 +
                               (int)((ulonglong)uVar16 * (ulonglong)uVar31 >>
                                    0x20)) -
                              (((int)uVar20 >> 0x1f) * uVar14 +
                               uVar20 * iVar1 +
                               (int)((ulonglong)uVar14 * (ulonglong)uVar20 >>
                                    0x20) + (uint)(uVar26 < uVar28))) +
                             (uint)(0xfffff7ff < uVar23)) * 0x100000;
                    uVar20 = (uint)((ulonglong)uVar26 * (ulonglong)uVar12);
                    uVar28 = uVar17 + uVar20;
                    uVar23 = uVar27 + uVar28;
                    if ((int)(uVar23 + 0x800 >> 0xc |
                             (((int)uVar22 >> 0x1f) * uVar29 +
                              uVar22 * ((int)uVar29 >> 0x1f) +
                              (int)((ulonglong)uVar29 * (ulonglong)uVar22 >>
                                   0x20) +
                              ((int)uVar19 >> 0x1f) * uVar30 +
                              uVar19 * ((int)uVar30 >> 0x1f) +
                              (int)((ulonglong)uVar30 * (ulonglong)uVar19 >>
                                   0x20) +
                              ((int)uVar12 >> 0x1f) * uVar26 +
                              uVar12 * ((int)uVar26 >> 0x1f) +
                              (int)((ulonglong)uVar26 * (ulonglong)uVar12 >>
                                   0x20) + (uint)CARRY4(uVar17,uVar20) +
                              (uint)CARRY4(uVar27,uVar28) +
                             (uint)(0xfffff7ff < uVar23)) * 0x100000) < 0) {
                      bVar33 = false;
                    }
                    else {
                      uVar23 = (uint)((ulonglong)uVar24 * (ulonglong)uVar16);
                      uVar26 = (uint)((ulonglong)uVar25 * (ulonglong)uVar15);
                      uVar17 = uVar23 - uVar26;
                      uVar27 = uVar17 + 0x800 >> 0xc |
                               (((iVar2 * uVar24 +
                                 uVar16 * ((int)uVar24 >> 0x1f) +
                                 (int)((ulonglong)uVar24 * (ulonglong)uVar16 >>
                                      0x20)) -
                                (iVar10 * uVar25 +
                                 uVar15 * ((int)uVar25 >> 0x1f) +
                                 (int)((ulonglong)uVar25 * (ulonglong)uVar15 >>
                                      0x20) + (uint)(uVar23 < uVar26))) +
                               (uint)(0xfffff7ff < uVar17)) * 0x100000;
                      uVar17 = (uint)((ulonglong)uVar27 * (ulonglong)uVar22);
                      uVar26 = (uint)((ulonglong)uVar21 * (ulonglong)uVar15);
                      uVar30 = (uint)((ulonglong)uVar24 * (ulonglong)uVar14);
                      uVar23 = uVar26 - uVar30;
                      uVar26 = uVar23 + 0x800 >> 0xc |
                               (((iVar10 * uVar21 +
                                 uVar15 * ((int)uVar21 >> 0x1f) +
                                 (int)((ulonglong)uVar21 * (ulonglong)uVar15 >>
                                      0x20)) -
                                (iVar1 * uVar24 +
                                 uVar14 * ((int)uVar24 >> 0x1f) +
                                 (int)((ulonglong)uVar24 * (ulonglong)uVar14 >>
                                      0x20) + (uint)(uVar26 < uVar30))) +
                               (uint)(0xfffff7ff < uVar23)) * 0x100000;
                      uVar30 = (uint)((ulonglong)uVar26 * (ulonglong)uVar19);
                      uVar23 = (uint)((ulonglong)uVar25 * (ulonglong)uVar14);
                      uVar20 = (uint)((ulonglong)uVar21 * (ulonglong)uVar16);
                      uVar15 = uVar23 - uVar20;
                      uVar16 = uVar15 + 0x800 >> 0xc |
                               (((iVar1 * uVar25 +
                                 uVar14 * ((int)uVar25 >> 0x1f) +
                                 (int)((ulonglong)uVar25 * (ulonglong)uVar14 >>
                                      0x20)) -
                                (iVar2 * uVar21 +
                                 uVar16 * ((int)uVar21 >> 0x1f) +
                                 (int)((ulonglong)uVar21 * (ulonglong)uVar16 >>
                                      0x20) + (uint)(uVar23 < uVar20))) +
                               (uint)(0xfffff7ff < uVar15)) * 0x100000;
                      uVar23 = (uint)((ulonglong)uVar16 * (ulonglong)uVar12);
                      uVar14 = uVar30 + uVar23;
                      uVar15 = uVar17 + uVar14;
                      if ((int)(uVar15 + 0x800 >> 0xc |
                               (((int)uVar22 >> 0x1f) * uVar27 +
                                uVar22 * ((int)uVar27 >> 0x1f) +
                                (int)((ulonglong)uVar27 * (ulonglong)uVar22 >>
                                     0x20) +
                                ((int)uVar19 >> 0x1f) * uVar26 +
                                uVar19 * ((int)uVar26 >> 0x1f) +
                                (int)((ulonglong)uVar26 * (ulonglong)uVar19 >>
                                     0x20) +
                                ((int)uVar12 >> 0x1f) * uVar16 +
                                uVar12 * ((int)uVar16 >> 0x1f) +
                                (int)((ulonglong)uVar16 * (ulonglong)uVar12 >>
                                     0x20) + (uint)CARRY4(uVar30,uVar23) +
                                (uint)CARRY4(uVar17,uVar14) +
                               (uint)(0xfffff7ff < uVar15)) * 0x100000) < 0) {
                        bVar33 = false;
                      }
                      else {
                        bVar33 = true;
                      }
                    }
                  }
                  if (bVar33) {
                    FUN_021b1364(param_2,(int)cVar3,iStack_e4,puVar18);
                    local_f4 = 1;
                    iStack_e0 = iVar8;
                    break;
                  }
                }
              }
            }
          }
          puVar18 = puVar18 + 0x11;
          iStack_e4 = iStack_e4 + 1;
        } while (iStack_e4 < iVar11);
      }
      iStack_e0 = iStack_e0 + 1;
    } while (iStack_e0 < iVar8);
  }
  piVar6 = (int *)0x0;
  if (local_f4 != 0) {
    piVar6 = param_3;
  }
  if (local_f4 != 0 && piVar6 != (int *)0x0) {
    *param_3 = iStack_3c;
    param_3[1] = iStack_38;
    param_3[2] = iStack_34;
  }
  return local_f4;
}
