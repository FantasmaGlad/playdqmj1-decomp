#pragma pseudocode raw

undefined4 FUN_02211554(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint in_r3;
  uint unaff_r6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar4 = (uint)DAT_0221e402;
  uVar8 = (uint)DAT_0221e402;
  uVar6 = DAT_0221e46a & 4;
  bVar9 = uVar6 == uVar4;
  if (bVar9) {
    in_r3 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  uVar2 = 0;
  if (!bVar9) {
    in_r3 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  if (uVar6 == uVar8) {
    unaff_r6 = (uint)DAT_0221e403;
  }
  if (uVar6 != uVar8) {
    unaff_r6 = uVar8;
  }
  if ((int)unaff_r6 < (int)(in_r3 + uVar4)) {
    puVar5 = &DAT_0221d438 + unaff_r6 * 0x1f8;
    do {
      if (((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1eb] & 0x3f) >> 5 == 0))
         && (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0)) {
        uVar2 = 1;
      }
      unaff_r6 = unaff_r6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)unaff_r6 < (int)(in_r3 + uVar4));
  }
  if (uVar2 == 0) {
    return 0;
  }
  if (uVar6 != uVar8) {
    uVar2 = (uint)DAT_0221e404;
  }
  iVar7 = 0;
  bVar9 = false;
  if (uVar6 != uVar8) {
    uVar2 = uVar8 + uVar2;
  }
  else {
    uVar2 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < uVar2) {
    puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        iVar3 = FUN_02187f1c(DAT_0221e46a,uVar8 & 0xff,0);
        uVar4 = (uint)*(ushort *)(puVar5 + 0x96);
        bVar10 = SBORROW4(iVar3,uVar4);
        iVar1 = iVar3 - uVar4;
        if ((int)uVar4 <= iVar3) {
          bVar10 = SBORROW4(iVar7 + 1,2);
          iVar1 = iVar7 + -1;
          iVar7 = iVar7 + 1;
        }
        if (iVar1 < 0 == bVar10) {
          bVar9 = true;
        }
      }
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar8 < (int)uVar2);
  }
  if (bVar9) {
    return 1;
  }
  uVar4 = (uint)DAT_0221e46a;
  uVar6 = (uint)DAT_0221e402;
  bVar9 = true;
  if ((uVar4 & 4) == uVar6) {
    uVar8 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar6 = (uint)DAT_0221e403;
  }
  else {
    uVar8 = uVar6 + DAT_0221e404;
  }
  if (uVar6 < uVar8) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        iVar7 = FUN_02187f1c(uVar6 & 0xff,uVar4,0);
        uVar4 = (uint)DAT_0221e46a;
        if (iVar7 < (int)(uint)(ushort)(&DAT_0221d4ce)[uVar4 * 0xfc]) {
          bVar9 = false;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar6 < (int)uVar8);
  }
  if ((bVar9) && (uVar4 = FUN_02035830(), (uVar4 & 3) != 0)) {
    return 0;
  }
  return 1;
}
