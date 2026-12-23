#pragma pseudocode raw

undefined4 FUN_0220e598(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  bVar1 = false;
  uVar6 = (uint)DAT_0221e46a;
  uVar4 = (uint)DAT_0221e402;
  uVar9 = (uint)DAT_0221e402;
  uVar7 = uVar6 & 4;
  bVar10 = uVar7 == uVar4;
  if (bVar10) {
    uVar6 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  bVar2 = false;
  if (!bVar10) {
    uVar6 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  if (uVar7 != uVar9) {
    uVar9 = (uint)DAT_0221e403;
  }
  if (uVar9 < uVar6 + uVar4) {
    puVar5 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        if ((((byte)puVar5[0x1dd] & 0x3f) >> 5 != 0) ||
           (((byte)puVar5[0x1dd] & 0x7f) >> 6 != 0)) {
          bVar1 = true;
        }
        if (((((((&DAT_0221e441)[(int)uVar9 >> 2] & 8) == 0) &&
              (((byte)puVar5[0x1e1] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar5[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar5[0x1dd] &&
             (((byte)puVar5[0x1df] & 0x1f) >> 4 == 0)))) &&
           ((-1 < (char)puVar5[0x1eb] &&
            (((byte)puVar5[0x1ec] & 0x3f) >> 4 == 0)))) {
          iVar8 = 0;
          do {
            iVar3 = iVar8 + 0x1ae;
            iVar8 = iVar8 + 1;
            if (puVar5[iVar3] == 0x2b) {
              bVar2 = true;
            }
          } while (iVar8 < 0x21);
        }
      }
      uVar9 = uVar9 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar9 < (int)(uVar6 + uVar4));
  }
  if ((bVar1) && (!bVar2)) {
    return 1;
  }
  return 0;
}
