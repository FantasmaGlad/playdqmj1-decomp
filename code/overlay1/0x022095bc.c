#pragma pseudocode raw

bool FUN_022095bc(void)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar4 = false;
  bVar5 = false;
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar9 = (uint)DAT_0221e402;
  uVar8 = uVar9;
  if (uVar6 != uVar9) {
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < (uint)bVar2 + (uint)bVar1) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      cVar3 = puVar7[0x19e];
      uVar8 = uVar8 + 1;
      bVar10 = cVar3 == 0x02;
      if (bVar10) {
        cVar3 = puVar7[0x19f];
      }
      puVar7 = puVar7 + 0x1f8;
      if (bVar10 && cVar3 == 0x69) {
        bVar4 = true;
      }
    } while ((int)uVar8 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if (uVar6 == uVar9) {
    uVar6 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar9 = (uint)DAT_0221e403;
  }
  else {
    uVar6 = uVar9 + DAT_0221e404;
  }
  if (uVar9 < uVar6) {
    puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if ((puVar7[0x82] == 0x00) && ((byte)puVar7[0x78] < 4)) {
        bVar5 = true;
      }
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar9 < (int)uVar6);
  }
  return bVar4 && bVar5;
}
