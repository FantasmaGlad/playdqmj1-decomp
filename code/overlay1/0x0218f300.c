#pragma pseudocode raw

void FUN_0218f300(void)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  
  uVar6 = DAT_0221e409 & 4;
  bVar11 = uVar6 == DAT_0221e402;
  if (bVar11) {
    uVar6 = (uint)DAT_0221e404;
  }
  if (!bVar11) {
    uVar6 = (uint)DAT_0221e405;
  }
  uVar10 = DAT_0221e409 & 4;
  uVar6 = uVar10 + uVar6;
  if (uVar10 < uVar6) {
    puVar7 = &DAT_0221d438 + uVar10 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar10 * 2;
    do {
      if (puVar7[0x82] == 0x00) {
        iVar4 = FUN_021a8704(uVar10 & 0xff);
        uVar5 = uVar10;
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar10 >> 2) * 2];
        }
        uVar3 = FUN_021874b8(uVar10 & 0xff);
        (&DAT_0221d2c2)[uVar10 * 4] = uVar3;
        uVar2 = DAT_0221e408;
        *(byte *)(puVar8 + 1) = *(byte *)(puVar8 + 1) & 0xc0 | 1;
        uVar3 = FUN_021a6018(uVar2,uVar5 & 0xff,
                             (int)(short)(&DAT_0221d2c2)[uVar10 * 4]);
        (&DAT_0221d2c2)[uVar10 * 4] = uVar3;
        uVar3 = FUN_021a9988(DAT_0221e40a,uVar5 & 0xff,
                             (int)(short)(&DAT_0221d2c2)[uVar10 * 4]);
        (&DAT_0221d2c2)[uVar10 * 4] = uVar3;
      }
      uVar10 = uVar10 + 1;
      puVar7 = puVar7 + 0x1f8;
      puVar8 = puVar8 + 2;
    } while ((int)uVar10 < (int)uVar6);
  }
  uVar10 = DAT_0221e409 & 4;
  if (uVar10 < uVar6) {
    puVar7 = &DAT_0221d438 + uVar10 * 0x1f8;
    puVar9 = &DAT_0221d2bc + uVar10 * 2;
    do {
      if (puVar7[0x82] == 0x00) {
        iVar4 = FUN_021a8704(uVar10 & 0xff);
        uVar5 = uVar10;
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar10 >> 2) * 2];
        }
        uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
        bVar11 = uVar1 != 3;
        *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xc0 | (byte)uVar1;
        if (bVar11) {
          uVar1 = (&DAT_0221d2c2)[uVar10 * 4];
        }
        if (bVar11 && uVar1 != 0) {
          *puVar9 = *puVar9 & 0xfffffffe | 1;
        }
      }
      uVar10 = uVar10 + 1;
      puVar7 = puVar7 + 0x1f8;
      puVar9 = puVar9 + 2;
    } while ((int)uVar10 < (int)uVar6);
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
