#pragma pseudocode raw

void FUN_0218c764(void)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  byte bVar10;
  short extraout_r1;
  short extraout_r1_00;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  
  uVar13 = 0;
  DAT_021e2f08 = 0;
  bVar4 = 0;
  do {
    iVar12 = uVar13 * 6;
    (&DAT_021e2f0a)[uVar13 * 3] = 0xffff;
    uVar13 = uVar13 + 1 & 0xff;
    (&DAT_021e2f0e)[iVar12] = 0;
  } while (uVar13 < 3);
  do {
    uVar5 = FUN_0203e650();
    FUN_020275f4(uVar5,DAT_02099f31);
    iVar12 = (int)extraout_r1;
    uVar5 = FUN_0203e650();
    FUN_020275f4(uVar5,DAT_02099f31);
    iVar14 = (int)extraout_r1;
    iVar7 = (int)extraout_r1_00;
    if ((((9 < (byte)(&DAT_0208f8c2)[iVar14 * 0x194]) &&
         (iVar2 = (int)extraout_r1_00, 9 < (byte)(&DAT_0208f8c2)[iVar2 * 0x194])
         ) && (iVar12 != iVar7)) &&
       (iVar6 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar14 * 0x65)),
       (*(ushort *)(iVar6 + 4) & 0xff) >> 4 != 8)) {
      uVar18 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar2 * 0x65));
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar13 = (*(ushort *)((int)uVar18 + 4) & 0xff) >> 4;
      bVar15 = uVar13 != 8;
      if (bVar15) {
        uVar11 = (&DAT_0208f860)[iVar2 * 0x65];
        uVar13 = (&DAT_0208f860)[iVar14 * 0x65];
      }
      if (((bVar15 && uVar13 != uVar11) && uVar13 != 2) && uVar11 != 2) {
        iVar14 = iVar7;
        if (uVar13 != 0) {
          iVar14 = iVar12;
          iVar12 = iVar7;
        }
        bVar3 = 0;
        do {
          uVar13 = FUN_0218c9cc(iVar12,iVar14,bVar3);
          if (uVar13 != 0xffffffff) {
            iVar7 = FUN_0203afe0(uVar13 & 0xffff);
            if (iVar7 != 1) {
              iVar7 = FUN_0203b020(uVar13 & 0xffff);
              bVar15 = iVar7 != 1;
              uVar11 = 1;
              if (bVar15) {
                uVar11 = (uint)DAT_021e2f0a;
              }
              bVar16 = uVar11 != uVar13;
              if (bVar15 && bVar16) {
                uVar11 = (uint)DAT_021e2f10;
              }
              bVar17 = uVar11 != uVar13;
              if ((bVar15 && bVar16) && bVar17) {
                uVar11 = (uint)DAT_021e2f16;
              }
              if ((((bVar15 && bVar16) && bVar17) && uVar11 != uVar13) &&
                 (iVar7 = FUN_02047dd8(uVar13),
                 (*(ushort *)(iVar7 + 4) & 0xf) < 7)) {
                uVar11 = (uint)DAT_021e2f08;
                iVar7 = uVar11 * 6;
                pbVar8 = (byte *)FUN_02047dd8(uVar13);
                if ((byte)(&DAT_021e2f0e)[iVar7] <= *pbVar8) {
                  (&DAT_021e2f0a)[uVar11 * 3] = (short)uVar13;
                  puVar9 = (undefined1 *)FUN_02047dd8(uVar13);
                  uVar13 = 0;
                  bVar10 = 0xff;
                  (&DAT_021e2f0e)[iVar7] = *puVar9;
                  (&DAT_021e2f0c)[iVar7] = (char)iVar12;
                  (&DAT_021e2f0d)[iVar7] = (char)iVar14;
                  DAT_021e2f08 = 0;
                  do {
                    bVar1 = (&DAT_021e2f0e)[uVar13 * 6];
                    if (bVar1 < bVar10) {
                      DAT_021e2f08 = (byte)uVar13;
                    }
                    uVar13 = uVar13 + 1 & 0xff;
                    if (bVar1 < bVar10) {
                      bVar10 = bVar1;
                    }
                  } while (uVar13 < 3);
                }
              }
            }
          }
          bVar3 = bVar3 + 1;
        } while (bVar3 < 3);
      }
    }
    bVar4 = bVar4 + 1;
  } while (bVar4 < 0x32);
  return;
}
