#pragma pseudocode raw

bool FUN_02211234(void)

{
  uint uVar1;
  byte bVar3;
  byte bVar2;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = DAT_0221e46a & 4;
  if (uVar9 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  bVar4 = false;
  bVar5 = false;
  if (uVar9 < (uint)bVar3 + (uint)bVar2) {
    puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        uVar1 = ((byte)puVar7[0x1de] & 0x1f) >> 4;
        if (uVar1 != 0) {
          bVar4 = true;
        }
        if ((((((&DAT_0221e441)[(int)uVar9 >> 2] & 8) == 0) &&
             (((byte)puVar7[0x1e1] & 0x1f) >> 4 == 0 && uVar1 == 0)) &&
            (-1 < (char)puVar7[0x1dd])) &&
           (((((byte)puVar7[0x1df] & 0x1f) >> 4 == 0 &&
             (-1 < (char)puVar7[0x1eb])) &&
            (((byte)puVar7[0x1ec] & 0x3f) >> 4 == 0)))) {
          iVar8 = 0;
          do {
            iVar6 = iVar8 + 0x1ae;
            iVar8 = iVar8 + 1;
            if (puVar7[iVar6] == 0x2b) {
              bVar5 = true;
            }
          } while (iVar8 < 0x21);
        }
      }
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar9 < (int)((uint)bVar3 + (uint)bVar2));
  }
  return bVar4 && bVar5;
}
