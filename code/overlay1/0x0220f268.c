#pragma pseudocode raw

bool FUN_0220f268(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint unaff_r6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  sVar1 = 0;
  uVar4 = (uint)DAT_0221e402;
  uVar7 = (uint)DAT_0221e402;
  uVar8 = DAT_0221e46a & 4;
  bVar12 = uVar8 == uVar4;
  if (bVar12) {
    unaff_r6 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  sVar3 = 0;
  if (!bVar12) {
    unaff_r6 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  iVar6 = 0;
  iVar9 = unaff_r6 + uVar4;
  if (uVar8 == uVar7) {
    unaff_r6 = (uint)DAT_0221e403;
  }
  iVar2 = 0;
  if (uVar8 != uVar7) {
    unaff_r6 = uVar7;
  }
  if ((int)unaff_r6 < iVar9) {
    puVar5 = &DAT_0221d438 + unaff_r6 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        iVar2 = iVar2 + 1;
        sVar1 = sVar1 + *(short *)(puVar5 + 0x9e);
      }
      unaff_r6 = unaff_r6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)unaff_r6 < iVar9);
  }
  if (uVar8 == uVar7) {
    uVar4 = uVar7 + DAT_0221e404;
  }
  else {
    uVar4 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < uVar4) {
    puVar5 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        iVar6 = iVar6 + 1;
        sVar3 = sVar3 + *(short *)(puVar5 + 0xa0);
      }
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar7 < (int)uVar4);
  }
  uVar11 = uVar4 <= uVar7;
  uVar10 = uVar7 == uVar4;
  FUN_020273e8(sVar1,iVar2);
  uVar13 = FUN_02025768();
  uVar13 = FUN_020257e4(0,0x3ff80000,(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  FUN_020273e8(sVar3,iVar6);
  uVar14 = FUN_02025768();
  FUN_020262d4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
               (int)((ulonglong)uVar14 >> 0x20));
  return (bool)uVar11 && !(bool)uVar10;
}
