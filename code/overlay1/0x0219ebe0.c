#pragma pseudocode raw

void FUN_0219ebe0(void)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar6 = DAT_0221e408 & 4;
  bVar10 = uVar6 == DAT_0221e402;
  if (bVar10) {
    uVar6 = (uint)DAT_0221e404;
  }
  if (!bVar10) {
    uVar6 = (uint)DAT_0221e405;
  }
  uVar7 = DAT_0221e408 & 4;
  uVar6 = uVar7 + uVar6;
  if (uVar7 < uVar6) {
    puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
    puVar9 = &DAT_0221d2bc + uVar7 * 2;
    do {
      sVar4 = DAT_0221e414;
      if (puVar8[0x82] == 0x00) {
        *puVar9 = *puVar9 & 0xfffffffe;
        (&DAT_0221d2c2)[uVar7 * 4] = sVar4 << 1;
        uVar5 = FUN_021a9448(DAT_0221e408,DAT_0221e409,
                             (int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
        (&DAT_0221d2c2)[uVar7 * 4] = uVar5;
        uVar3 = DAT_0221e40a;
        uVar2 = DAT_0221e409;
        *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xc0 | 1;
        uVar5 = FUN_021aa0b4(uVar3,uVar2,(int)(short)(&DAT_0221d2c2)[uVar7 * 4])
        ;
        (&DAT_0221d2c2)[uVar7 * 4] = uVar5;
        uVar1 = (byte)puVar9[1] & 0x3f;
        bVar10 = uVar1 != 3;
        if (bVar10) {
          uVar1 = (&DAT_0221d2c2)[uVar7 * 4];
        }
        if (bVar10 && uVar1 != 0) {
          *puVar9 = *puVar9 & 0xfffffffe | 1;
        }
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x1f8;
      puVar9 = puVar9 + 2;
    } while ((int)uVar7 < (int)uVar6);
  }
  FUN_021a6314(DAT_0221e40a);
  return;
}
