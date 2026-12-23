#pragma pseudocode raw

bool FUN_022091d8(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  sVar8 = 0;
  uVar5 = (uint)DAT_0221e46a;
  uVar2 = (uint)DAT_0221e402;
  uVar11 = (uint)DAT_0221e402;
  uVar7 = uVar5 & 4;
  bVar12 = uVar7 == uVar2;
  if (bVar12) {
    uVar5 = (uint)DAT_0221e402;
    uVar2 = (uint)DAT_0221e404;
  }
  sVar1 = 0;
  if (!bVar12) {
    uVar5 = (uint)DAT_0221e403;
    uVar2 = (uint)DAT_0221e405;
  }
  uVar10 = uVar11;
  if (uVar7 != uVar11) {
    uVar10 = (uint)DAT_0221e403;
  }
  uVar9 = 0xffff;
  if (uVar10 < uVar5 + uVar2) {
    puVar6 = &DAT_0221d438 + uVar10 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x00) &&
         (uVar3 = (uint)*(ushort *)(puVar6 + 0xa0) +
                  (uint)*(ushort *)(puVar6 + 0x9e) +
                  (uint)*(ushort *)(puVar6 + 0x98) +
                  (uint)*(ushort *)(puVar6 + 0x9c), (uVar3 & 0xffff) < uVar9)) {
        uVar9 = uVar3 & 0xffff;
      }
      uVar10 = uVar10 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar10 < (int)(uVar5 + uVar2));
  }
  if (uVar7 == uVar11) {
    uVar5 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    uVar5 = uVar11 + DAT_0221e404;
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < uVar5) {
    puVar6 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x01) &&
         ((((((iVar4 = FUN_02204e28(uVar11 & 0xff,0x20), iVar4 != 0 ||
              (iVar4 = FUN_02204e28(uVar11 & 0xff,0x21), iVar4 != 0)) ||
             (iVar4 = FUN_02204e28(uVar11 & 0xff,0x22), iVar4 != 0)) ||
            ((iVar4 = FUN_02204e28(uVar11 & 0xff,0x23), iVar4 != 0 ||
             (iVar4 = FUN_02204e28(uVar11 & 0xff,0x24), iVar4 != 0)))) ||
           ((iVar4 = FUN_02204e28(uVar11 & 0xff,0x25), iVar4 != 0 ||
            ((iVar4 = FUN_02204e28(uVar11 & 0xff,0x26), iVar4 != 0 ||
             (iVar4 = FUN_02204e28(uVar11 & 0xff,0xb5), iVar4 != 0)))))) ||
          (iVar4 = FUN_02204e28(uVar11 & 0xff,0xbc), iVar4 != 0)))) {
        sVar8 = sVar8 + 1;
        sVar1 = sVar1 + *(short *)(puVar6 + 0xa0) +
                        *(short *)(puVar6 + 0x9e) +
                        *(short *)(puVar6 + 0x98) + *(short *)(puVar6 + 0x9c);
      }
      puVar6 = puVar6 + 0x1f8;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uVar5);
  }
  if (sVar8 == 0) {
    return false;
  }
  uVar5 = FUN_020275f4(sVar1,sVar8);
  return (uVar5 & 0xffff) * 4 <= uVar9;
}
