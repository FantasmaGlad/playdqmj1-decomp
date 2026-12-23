#pragma pseudocode raw

bool FUN_022096bc(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar5 = (uint)DAT_0221e46a;
  uVar3 = (uint)DAT_0221e402;
  bVar2 = false;
  uVar6 = uVar5 & 4;
  bVar9 = uVar6 == uVar3;
  if (bVar9) {
    uVar5 = (uint)DAT_0221e402;
    uVar3 = (uint)DAT_0221e404;
  }
  uVar8 = (uint)DAT_0221e402;
  if (!bVar9) {
    uVar5 = (uint)DAT_0221e403;
    uVar3 = (uint)DAT_0221e405;
  }
  if (uVar6 != uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  bVar9 = false;
  if (uVar8 < uVar5 + uVar3) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      cVar1 = puVar7[0x82];
      bVar10 = cVar1 == 0x00;
      if (bVar10) {
        cVar1 = puVar7[0x19e];
      }
      if ((bVar10 && cVar1 == 0x02) &&
         (((((iVar4 = FUN_02204e28(uVar8 & 0xff,0x20), iVar4 != 0 ||
             (iVar4 = FUN_02204e28(uVar8 & 0xff,0x21), iVar4 != 0)) ||
            (iVar4 = FUN_02204e28(uVar8 & 0xff,0x22), iVar4 != 0)) ||
           ((iVar4 = FUN_02204e28(uVar8 & 0xff,0x23), iVar4 != 0 ||
            (iVar4 = FUN_02204e28(uVar8 & 0xff,0x24), iVar4 != 0)))) ||
          ((iVar4 = FUN_02204e28(uVar8 & 0xff,0x25), iVar4 != 0 ||
           ((iVar4 = FUN_02204e28(uVar8 & 0xff,0x26), iVar4 != 0 ||
            (iVar4 = FUN_02204e28(uVar8 & 0xff,0xbc), iVar4 != 0)))))))) {
        bVar2 = true;
      }
      puVar7 = puVar7 + 0x1f8;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)(uVar5 + uVar3));
  }
  uVar5 = (uint)DAT_0221e46a;
  uVar3 = (uint)DAT_0221e402;
  bVar10 = (ushort)(&DAT_0221d4ce)[uVar5 * 0xfc] <=
           (ushort)(&DAT_0221d4d0)[uVar5 * 0xfc] >> 1;
  if ((uVar5 & 4) == uVar3) {
    uVar5 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar3 = (uint)DAT_0221e403;
  }
  else {
    uVar5 = uVar3 + DAT_0221e404;
  }
  if (uVar3 < uVar5) {
    puVar7 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      if (((ushort)(&DAT_0221d4ce)[(uint)DAT_0221e46a * 0xfc] + 100 <=
           (uint)*(ushort *)(puVar7 + 0x96)) &&
         (iVar4 = FUN_020488dc(DAT_0221e46b), (byte)puVar7[iVar4 + 99] < 2)) {
        bVar9 = true;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar3 < (int)uVar5);
  }
  return ((bVar10 && bVar9) && bVar2) && ((bVar10 && bVar9) && bVar2 || bVar10);
}
