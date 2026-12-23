#pragma pseudocode raw

void FUN_021861f4(void)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint in_r3;
  int iVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  uint local_28;
  
  local_28 = in_r3 & 0xffff0000;
  FUN_02041ae0(&local_28,((uint)DAT_0221d3d6 * 0x10 + 1) * 2,2);
  uVar12 = (uint)DAT_0221e405;
  iVar4 = FUN_02046fb8();
  iVar11 = 0;
  if (uVar12 != 0) {
    iVar13 = 0;
    sVar14 = 0x150;
    do {
      if ((&DAT_0221d4ba)[((uint)DAT_0221e403 + iVar11) * 0x1f8] == 0x00) {
        FUN_0203589c((uint)DAT_0221e403 + iVar11 & 0xffff,0);
        uVar3 = FUN_02067310(*(undefined1 *)(iVar4 + 0x6a));
        *(undefined1 *)(iVar4 + 0x6a) = uVar3;
        iVar5 = FUN_020471b8(iVar4 + 0x6a,0);
        iVar6 = FUN_020273e8(0x20,uVar12 + 1);
        iVar7 = FUN_020273e8(iVar13,uVar12 + 1);
        iVar9 = 0;
        if (0 < iVar5) {
          uVar8 = (ushort)DAT_0221d3d6;
          sVar10 = sVar14;
          do {
            iVar1 = iVar9 * 2;
            iVar9 = iVar9 + 1;
            *(ushort *)
             (&DAT_0209bdd0 +
             iVar1 + ((iVar6 + iVar7) - (iVar5 >> 1)) * 2 +
                     (iVar11 + 0x14) * 0x40) = sVar10 + uVar8 * 0x1000;
            sVar10 = sVar10 + 1;
          } while (iVar9 < iVar5);
        }
      }
      iVar11 = iVar11 + 1;
      iVar13 = iVar13 + 0x20;
      sVar14 = sVar14 + 0x10;
    } while (iVar11 < (int)uVar12);
  }
  bVar2 = DAT_0221d3d6;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) || DAT_0221e400 == 0x41)
     && (DAT_0208dee4 != 0x00)) {
    sVar14 = 0xde;
    sVar10 = 0xdf;
    iVar4 = 0;
    do {
      (&DAT_0209be12)[iVar4] = sVar14 + (ushort)bVar2 * 0x1000;
      iVar11 = iVar4 + 1;
      (&DAT_0209be52)[iVar4] = sVar10 + (ushort)bVar2 * 0x1000;
      sVar14 = sVar14 + 2;
      sVar10 = sVar10 + 2;
      iVar4 = iVar11;
    } while (iVar11 < 10);
  }
  FUN_02009550(&DAT_0209bdd0,0x6000000,0x800);
  return;
}
