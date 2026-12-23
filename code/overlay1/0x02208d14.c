#pragma pseudocode raw

bool FUN_02208d14(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 in_r3;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint unaff_r7;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  puVar4 = &DAT_0221e400;
  iVar2 = 0;
  uVar5 = (uint)DAT_0221e402;
  uVar10 = (uint)DAT_0221e402;
  uVar11 = DAT_0221e46a & 4;
  bVar13 = uVar11 == uVar5;
  if (bVar13) {
    unaff_r7 = (uint)DAT_0221e403;
    uVar5 = (uint)DAT_0221e405;
  }
  iVar7 = 0;
  if (!bVar13) {
    unaff_r7 = (uint)DAT_0221e402;
    uVar5 = (uint)DAT_0221e404;
  }
  iVar8 = 0;
  iVar12 = unaff_r7 + uVar5;
  if (uVar11 == uVar10) {
    unaff_r7 = (uint)DAT_0221e403;
  }
  iVar9 = 0;
  iVar3 = 0;
  if (uVar11 != uVar10) {
    unaff_r7 = uVar10;
  }
  if ((int)unaff_r7 < iVar12) {
    puVar6 = &DAT_0221d438 + unaff_r7 * 0x1f8;
    do {
      if (puVar6[0x82] == 0x00) {
        iVar3 = iVar3 + 1;
        iVar2 = (int)((iVar2 + (uint)*(ushort *)(puVar6 + 0x9e)) * 0x10000) >>
                0x10;
      }
      unaff_r7 = unaff_r7 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)unaff_r7 < iVar12);
  }
  if (uVar11 == uVar10) {
    uVar5 = uVar10 + DAT_0221e404;
  }
  else {
    uVar5 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar10 = (uint)DAT_0221e403;
  }
  if (uVar10 < uVar5) {
    puVar4 = &DAT_0221d438 + uVar10 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        iVar9 = iVar9 + 1;
        iVar7 = (int)((iVar7 + (uint)*(ushort *)(puVar4 + 0xa0)) * 0x10000) >>
                0x10;
        iVar8 = (int)((iVar8 + (uint)*(ushort *)(puVar4 + 0x96)) * 0x10000) >>
                0x10;
      }
      uVar10 = uVar10 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar10 < (int)uVar5);
  }
  iVar2 = FUN_020273e8(iVar2,iVar3,puVar4,uVar5,in_r3);
  iVar7 = FUN_020273e8(iVar7,iVar9);
  sVar1 = FUN_020273e8(iVar8,iVar9);
  return (int)sVar1 <= (iVar2 * 3 - (iVar7 * 3) / 2) * 0x10000 >> 0x10;
}
