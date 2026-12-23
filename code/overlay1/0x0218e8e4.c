#pragma pseudocode raw

void FUN_0218e8e4(void)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  
  uVar6 = DAT_0221e409 & 4;
  bVar12 = uVar6 == DAT_0221e402;
  if (bVar12) {
    uVar6 = (uint)DAT_0221e404;
  }
  if (!bVar12) {
    uVar6 = (uint)DAT_0221e405;
  }
  uVar7 = DAT_0221e409 & 4;
  uVar6 = uVar7 + uVar6;
  if (uVar7 < uVar6) {
    puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
    puVar11 = &DAT_0221d2bc + uVar7 * 2;
    do {
      if (puVar9[0x82] == 0x00) {
        uVar8 = uVar7 & 0xff;
        iVar4 = FUN_021a8704(uVar8);
        uVar5 = uVar8;
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar7 >> 2) * 2];
        }
        uVar3 = FUN_021874b8(uVar8);
        (&DAT_0221d2c2)[uVar7 * 4] = uVar3;
        uVar2 = DAT_0221e408;
        *(byte *)(puVar11 + 1) = *(byte *)(puVar11 + 1) & 0xc0 | 1;
        uVar3 = FUN_021a6018(uVar2,uVar5,(int)(short)(&DAT_0221d2c2)[uVar7 * 4])
        ;
        (&DAT_0221d2c2)[uVar7 * 4] = uVar3;
        uVar3 = FUN_021a9988(DAT_0221e40a,uVar5,
                             (int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
        (&DAT_0221d2c2)[uVar7 * 4] = uVar3;
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 0x1f8;
      puVar11 = puVar11 + 2;
    } while ((int)uVar7 < (int)uVar6);
  }
  uVar7 = DAT_0221e409 & 4;
  if (uVar7 < uVar6) {
    puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
    puVar10 = &DAT_0221d2bc + uVar7 * 2;
    do {
      if (puVar9[0x82] == 0x00) {
        iVar4 = FUN_021a8704(uVar7 & 0xff);
        uVar5 = uVar7;
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar7 >> 2) * 2];
        }
        uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
        bVar12 = uVar1 != 3;
        *(byte *)(puVar10 + 1) = (byte)puVar10[1] & 0xc0 | (byte)uVar1;
        if (bVar12) {
          uVar1 = (&DAT_0221d2c2)[uVar7 * 4];
        }
        if (bVar12 && uVar1 != 0) {
          *puVar10 = *puVar10 & 0xfffffffe | 1;
        }
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 2;
    } while ((int)uVar7 < (int)uVar6);
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
