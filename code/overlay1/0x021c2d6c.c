#pragma pseudocode raw

void FUN_021c2d6c(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar4 = 0;
  uVar3 = (uint)DAT_0221e402;
  uVar5 = 0;
  uVar10 = 0;
  uVar8 = uVar3 + DAT_0221e404;
  DAT_0209a03c = 0;
  if (uVar3 < uVar8) {
    puVar6 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      uVar7 = (uint)*(ushort *)(puVar6 + 0x9e);
      uVar9 = uVar7 + (uint)*(ushort *)(puVar6 + 0x98) * 2;
      uVar2 = (uint)*(ushort *)(puVar6 + 0xa4) +
              (uint)*(ushort *)(puVar6 + 0xa2) +
              (uint)*(ushort *)(puVar6 + 0xa0) +
              uVar7 + (uint)*(ushort *)(puVar6 + 0x98) +
                      (uint)*(ushort *)(puVar6 + 0x9c);
      if ((uVar4 < uVar2) ||
         ((uVar4 == uVar2 &&
          ((uVar5 < uVar9 || ((uVar5 == uVar9 && (uVar10 < uVar7)))))))) {
        uVar4 = uVar2;
        uVar5 = uVar9;
        uVar10 = uVar7;
      }
      pbVar1 = puVar6 + 0x85;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 0x1f8;
      if (DAT_0209a03c < *pbVar1) {
        DAT_0209a03c = *pbVar1;
      }
    } while ((int)uVar3 < (int)uVar8);
  }
  if (DAT_0209a038 < uVar4) {
    DAT_0209a038 = uVar4;
  }
  return;
}
