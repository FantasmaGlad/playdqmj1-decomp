#pragma pseudocode raw

undefined4 FUN_02210a10(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = (uint)DAT_0221e46a;
  uVar10 = (uint)DAT_0221e402;
  uVar8 = uVar7 & 4;
  if (uVar8 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  if (uVar8 == uVar10) {
    uVar9 = (uint)DAT_0221e403;
  }
  else {
    uVar9 = uVar10;
  }
  if (uVar9 < (uint)bVar1 + (uint)bVar2) {
    puVar6 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar6[0x82] == 0x00) {
        if (((byte)puVar6[0xbf] & 3) >> 1 == 0) {
          return 0;
        }
        if (((byte)puVar6[0x1e8] & 0x3f) >> 4 != 0) {
          return 0;
        }
      }
      uVar9 = uVar9 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar9 < (int)((uint)bVar1 + (uint)bVar2));
  }
  bVar5 = true;
  bVar4 = true;
  bVar3 = true;
  if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && (DAT_0221e400 != 0x41)) {
    bVar3 = false;
  }
  if ((!bVar3) && (DAT_0221e400 != 0x02)) {
    bVar4 = false;
  }
  if ((!bVar4) && (uVar8 != uVar10)) {
    bVar5 = false;
  }
  if (bVar5) {
    bVar2 = (&DAT_0221d5db)[uVar7 * 0x1f8];
  }
  else {
    bVar2 = (&DAT_0221d5dc)[uVar7 * 0x1f8] & 7;
  }
  if ((bVar2 == 0) && (uVar7 = FUN_02035830(), uVar7 % 100 < 10)) {
    return 0;
  }
  return 1;
}
