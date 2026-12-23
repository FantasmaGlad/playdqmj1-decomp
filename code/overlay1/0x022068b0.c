#pragma pseudocode raw

undefined4 FUN_022068b0(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r5;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar7 = (uint)DAT_0221e46a;
  uVar4 = (uint)DAT_0221e402;
  cVar1 = 0x00;
  uVar3 = uVar7 & 4;
  bVar9 = uVar3 == uVar4;
  if (bVar9) {
    unaff_r5 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  uVar8 = (uint)DAT_0221e402;
  if (!bVar9) {
    unaff_r5 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  uVar6 = uVar8;
  if (uVar3 != uVar8) {
    uVar6 = (uint)DAT_0221e403;
  }
  uVar2 = 0;
  if ((int)uVar6 < (int)(unaff_r5 + uVar4)) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if ((uVar7 != uVar6) && (puVar5[0x82] == 0x00)) {
        cVar1 = cVar1 + 0x01;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar6 < (int)(unaff_r5 + uVar4));
  }
  if (uVar3 == uVar8) {
    uVar3 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar8 = (uint)DAT_0221e403;
  }
  else {
    uVar3 = uVar8 + DAT_0221e404;
  }
  if (uVar8 < uVar3) {
    puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      uVar8 = uVar8 + 1;
      if (puVar5[0x82] == 0x00) {
        uVar2 = uVar2 + (byte)puVar5[0x70] & 0xff;
      }
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar8 < (int)uVar3);
  }
  if (((cVar1 == 0x00) ||
      ((ushort)(&DAT_0221d4d0)[uVar7 * 0xfc] / 10 <
       (uint)(ushort)(&DAT_0221d4ce)[uVar7 * 0xfc])) || (uVar2 / 3 != 0)) {
    return 0;
  }
  return 1;
}
