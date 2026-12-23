#pragma pseudocode raw

void FUN_0219e7a0(void)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  bool bVar8;
  
  uVar4 = DAT_0221e408 & 4;
  bVar8 = uVar4 == DAT_0221e402;
  if (bVar8) {
    uVar4 = (uint)DAT_0221e404;
  }
  if (!bVar8) {
    uVar4 = (uint)DAT_0221e405;
  }
  uVar5 = DAT_0221e408 & 4;
  uVar4 = uVar5 + uVar4;
  if (uVar5 < uVar4) {
    puVar6 = &DAT_0221d438 + uVar5 * 0x1f8;
    puVar7 = &DAT_0221d2bc + uVar5 * 2;
    do {
      uVar2 = DAT_0221e409;
      if (puVar6[0x82] == 0x00) {
        *puVar7 = *puVar7 & 0xfffffffe;
        uVar3 = FUN_02187724(uVar5 & 0xff,uVar2);
        (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
        uVar2 = DAT_0221e409;
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xc0 | 1;
        uVar3 = FUN_021a6018(uVar2,uVar5 & 0xff,
                             (int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
        (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
        uVar3 = FUN_021aa0b4(DAT_0221e40a,DAT_0221e409,
                             (int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
        (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
        uVar1 = (byte)puVar7[1] & 0x3f;
        bVar8 = uVar1 != 3;
        if (bVar8) {
          uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
        }
        if (bVar8 && uVar1 != 0) {
          *puVar7 = *puVar7 & 0xfffffffe | 1;
        }
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 0x1f8;
      puVar7 = puVar7 + 2;
    } while ((int)uVar5 < (int)uVar4);
  }
  FUN_021a6314(DAT_0221e40a);
  return;
}
