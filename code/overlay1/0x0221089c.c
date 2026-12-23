#pragma pseudocode raw

undefined4 FUN_0221089c(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  
  uVar8 = (uint)DAT_0221e46a;
  uVar10 = (uint)DAT_0221e402;
  uVar9 = uVar8 & 4;
  if (uVar9 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  if (uVar9 == uVar10) {
    unaff_r5 = (uint)DAT_0221e403;
  }
  iVar5 = 0;
  if (uVar9 != uVar10) {
    unaff_r5 = uVar10;
  }
  if ((int)unaff_r5 < (int)((uint)bVar1 + (uint)bVar2)) {
    puVar7 = &DAT_0221d438 + unaff_r5 * 0x1f8;
    do {
      if (((puVar7[0x82] == 0x00) && (((byte)puVar7[0xbf] & 3) >> 1 != 0)) &&
         (((byte)puVar7[0x1e8] & 0x3f) >> 4 == 0)) {
        iVar5 = iVar5 + 1;
      }
      unaff_r5 = unaff_r5 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)unaff_r5 < (int)((uint)bVar1 + (uint)bVar2));
  }
  if (iVar5 < 2) {
    return 0;
  }
  bVar4 = true;
  bVar3 = true;
  bVar6 = true;
  if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && (DAT_0221e400 != 0x41)) {
    bVar6 = false;
  }
  if ((!bVar6) && (DAT_0221e400 != 0x02)) {
    bVar3 = false;
  }
  if ((!bVar3) && (uVar9 != uVar10)) {
    bVar4 = false;
  }
  if (bVar4) {
    bVar2 = (&DAT_0221d5db)[uVar8 * 0x1f8];
  }
  else {
    bVar2 = (&DAT_0221d5dc)[uVar8 * 0x1f8] & 7;
  }
  if ((bVar2 == 0) && (uVar8 = FUN_02035830(), uVar8 % 100 < 10)) {
    return 0;
  }
  return 1;
}
