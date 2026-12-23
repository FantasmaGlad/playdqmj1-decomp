#pragma pseudocode raw

int FUN_021b5c20(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int local_50;
  byte local_3c [4];
  ushort local_38 [8];
  int iStack_28;
  
  local_50 = 0;
  iStack_28 = param_4;
  if (param_3 == param_2) {
    if (DAT_02201755 != 0x00) {
      FUN_021b1128(param_4);
      DAT_02201755 = 0x00;
    }
    if (param_4 == 0) {
      if (DAT_02201748 != 0) {
        *(undefined1 *)(DAT_02201748 + 0x16e) = 0x1f;
      }
      if (DAT_0220174c != 0) {
        *(undefined1 *)(DAT_0220174c + 0x16e) = 0;
      }
      if (DAT_02201750 != 0) {
        *(undefined1 *)(DAT_02201750 + 0x16e) = 0;
      }
    }
    else if (param_4 == 1) {
      if (DAT_02201748 != 0) {
        *(undefined1 *)(DAT_02201748 + 0x16e) = 0;
      }
      if (DAT_0220174c != 0) {
        *(undefined1 *)(DAT_0220174c + 0x16e) = 0x1f;
      }
      if (DAT_02201750 != 0) {
        *(undefined1 *)(DAT_02201750 + 0x16e) = 0;
      }
    }
    else {
      if (DAT_02201748 != 0) {
        *(undefined1 *)(DAT_02201748 + 0x16e) = 0;
      }
      if (DAT_0220174c != 0) {
        *(undefined1 *)(DAT_0220174c + 0x16e) = 0;
      }
      if (DAT_02201750 != 0) {
        *(undefined1 *)(DAT_02201750 + 0x16e) = 0x1f;
      }
    }
  }
  else {
    if (param_3 - param_2 == 0) {
      uVar5 = FUN_02026d14(0);
      uVar5 = FUN_02026f48(uVar5,0x3f000000);
    }
    else {
      uVar5 = FUN_02026d14((param_3 - param_2) * 0x1000);
      uVar5 = FUN_020260b0(0x3f000000,uVar5);
    }
    if (param_1 - param_2 == 0) {
      uVar6 = FUN_02026d14(0);
      FUN_02026f48(uVar6,0x3f000000);
    }
    else {
      uVar6 = FUN_02026d14((param_1 - param_2) * 0x1000);
      FUN_020260b0(0x3f000000,uVar6);
    }
    uVar6 = FUN_02026c58();
    uVar5 = FUN_02026c58(uVar5);
    uVar7 = FUN_02001ec0(uVar6,uVar5);
    iVar13 = (int)uVar7 >> 0x1f;
    iVar14 = (&DAT_0220173c)[param_4];
    iVar11 = (&DAT_0220173c)[param_5];
    iVar17 = 0;
    do {
      iVar8 = FUN_021b05b8(iVar17);
      if (iVar8 != 0) {
        piVar16 = (int *)(iVar14 + 4 + iVar17 * 0x10);
        iVar24 = piVar16[1];
        iVar25 = iVar11 + 4 + iVar17 * 0x10;
        iVar8 = *(int *)(iVar14 + 4 + iVar17 * 0x10);
        uVar15 = *piVar16 - iVar8;
        uVar18 = *(int *)(iVar25 + 4) - iVar24;
        iVar19 = piVar16[2];
        iVar12 = 0;
        uVar20 = *(int *)(iVar25 + 8) - iVar19;
        uVar21 = (uint)((ulonglong)uVar15 * (ulonglong)uVar7);
        uVar22 = (uint)((ulonglong)uVar18 * (ulonglong)uVar7);
        uVar23 = (uint)((ulonglong)uVar20 * (ulonglong)uVar7);
        pbVar9 = local_3c;
        do {
          pbVar2 = (byte *)(piVar16 + 3);
          pbVar1 = (byte *)(iVar25 + 0xc);
          piVar16 = (int *)((int)piVar16 + 1);
          iVar25 = iVar25 + 1;
          *pbVar9 = *pbVar2 + (char)((int)(uVar7 * ((uint)*pbVar1 -
                                                   (uint)*pbVar2)) >> 0xc);
          iVar12 = iVar12 + 1;
          pbVar9 = pbVar9 + 1;
        } while (iVar12 < 3);
        FUN_021b052c(iVar17,iVar8 + (uVar21 + 0x800 >> 0xc |
                                    (iVar13 * uVar15 +
                                     uVar7 * ((int)uVar15 >> 0x1f) +
                                     (int)((ulonglong)uVar15 * (ulonglong)uVar7
                                          >> 0x20) + (uint)(0xfffff7ff < uVar21)
                                    ) * 0x100000),
                     iVar24 + (uVar22 + 0x800 >> 0xc |
                              (iVar13 * uVar18 +
                               uVar7 * ((int)uVar18 >> 0x1f) +
                               (int)((ulonglong)uVar18 * (ulonglong)uVar7 >>
                                    0x20) + (uint)(0xfffff7ff < uVar22)) *
                              0x100000),
                     iVar19 + (uVar23 + 0x800 >> 0xc |
                              (iVar13 * uVar20 +
                               uVar7 * ((int)uVar20 >> 0x1f) +
                               (int)((ulonglong)uVar20 * (ulonglong)uVar7 >>
                                    0x20) + (uint)(0xfffff7ff < uVar23)) *
                              0x100000));
        FUN_021b0550(iVar17,local_3c[0],local_3c[1],local_3c[2]);
        local_50 = local_50 + 1;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < 4);
    iVar11 = (&DAT_0220173c)[param_4];
    iVar14 = 0;
    iVar13 = (&DAT_0220173c)[param_5];
    pbVar9 = local_3c;
    do {
      bVar3 = *(byte *)(iVar11 + 0x44 + iVar14);
      pbVar2 = (byte *)(iVar13 + 0x44 + iVar14);
      iVar14 = iVar14 + 1;
      *pbVar9 = bVar3 + (char)((int)(uVar7 * ((uint)*pbVar2 - (uint)bVar3)) >>
                              0xc);
      pbVar9 = pbVar9 + 1;
    } while (iVar14 < 3);
    uVar15 = (uint)*(byte *)(iVar11 + 0x47);
    _DAT_04000358 =
         (uVar15 + ((int)(uVar7 * (*(byte *)(iVar13 + 0x47) - uVar15)) >> 0xc) &
         0xff) << 0x10 |
         (uint)local_3c[0] | (uint)local_3c[1] << 5 | (local_3c[2] & 0x3f) << 10
    ;
    if (param_5 - 1U < 2) {
      *(char *)((&DAT_02201748)[param_4] + 0x16e) =
           (char)((int)((0x1000 - uVar7) * 0x1f) >> 0xc);
      iVar13 = (&DAT_02201748)[param_5];
      uVar10 = 0x1f;
    }
    else {
      *(undefined1 *)((&DAT_02201748)[param_4] + 0x16e) = 0x1f;
      uVar10 = (undefined1)((int)(uVar7 * 0x1f) >> 0xc);
      iVar13 = (&DAT_02201748)[param_5];
    }
    *(undefined1 *)(iVar13 + 0x16e) = uVar10;
    iVar11 = (&DAT_0220173c)[param_4];
    iVar13 = (&DAT_0220173c)[param_5];
    bVar26 = *(char *)(iVar11 + 0x84) != 0x00;
    cVar4 = 0x00;
    if (bVar26) {
      cVar4 = *(char *)(iVar13 + 0x84);
    }
    if (bVar26 && cVar4 != 0x00) {
      iVar14 = 0;
      do {
        uVar15 = (uint)*(ushort *)(iVar13 + 0x74 + iVar14 * 2);
        uVar7 = (uint)*(ushort *)(iVar11 + 0x74 + iVar14 * 2);
        iVar17 = iVar14 + 1;
        local_38[iVar14] =
             ((ushort)((int)uVar7 >> 1) & 0xf) +
             ((ushort)((int)uVar15 >> 1) & 0xf) |
             (((ushort)((int)uVar7 >> 6) & 0xf) +
             ((ushort)((int)uVar15 >> 6) & 0xf)) * 0x20 |
             (((ushort)((int)uVar7 >> 0xb) & 0xf) +
             ((ushort)((int)uVar15 >> 0xb) & 0xf)) * 0x400;
        iVar14 = iVar17;
      } while (iVar17 < 8);
      FUN_020042b8();
    }
    DAT_02201755 = 0x01;
  }
  return local_50;
}
