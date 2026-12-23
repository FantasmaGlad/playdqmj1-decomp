#pragma pseudocode raw

void FUN_0219f654(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 in_r3;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar4 = DAT_0221e408 & 4;
  bVar10 = uVar4 == DAT_0221e402;
  if (bVar10) {
    uVar4 = (uint)DAT_0221e404;
  }
  if (!bVar10) {
    uVar4 = (uint)DAT_0221e405;
  }
  uVar7 = DAT_0221e408 & 4;
  uVar4 = uVar7 + uVar4;
  if (uVar4 <= uVar7) {
    return;
  }
  puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
  puVar9 = &DAT_0221d2bc + uVar7 * 2;
  do {
    if (puVar8[0x82] == 0x00) {
      *puVar9 = *puVar9 & 0xfffffffe;
      uVar3 = FUN_02035830();
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c2)[uVar7 * 4] =
           (ushort)(byte)(&DAT_0221d4bd)[uVar5 * 0x1f8] +
           (short)uVar3 + (short)(uVar3 / 0x29) * -0x29 + 0xa0;
      bVar6 = (byte)puVar9[1] & 0xc0 | 1;
      *(byte *)(puVar9 + 1) = bVar6;
      uVar2 = FUN_021a9448(uVar7 & 0xff,uVar5,
                           (int)(short)(&DAT_0221d2c2)[uVar5 * 4],bVar6,in_r3);
      (&DAT_0221d2c2)[uVar7 * 4] = uVar2;
      uVar2 = FUN_021aa0b4(DAT_0221e40a,DAT_0221e409,
                           (int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
      (&DAT_0221d2c2)[uVar7 * 4] = uVar2;
      uVar1 = (byte)puVar9[1] & 0x3f;
      bVar10 = uVar1 != 3;
      if (bVar10) {
        uVar1 = (&DAT_0221d2c2)[uVar7 * 4];
      }
      if (bVar10 && uVar1 != 0) {
        *puVar9 = *puVar9 & 0xfffffffe | 1;
      }
      FUN_021a60b4(DAT_0221e40a);
    }
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 0x1f8;
    puVar9 = puVar9 + 2;
  } while ((int)uVar7 < (int)uVar4);
  return;
}
