#pragma pseudocode raw

void FUN_021a01e0(void)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar5 = DAT_0221e408 & 4;
  bVar9 = uVar5 == DAT_0221e402;
  if (bVar9) {
    uVar5 = (uint)DAT_0221e404;
  }
  if (!bVar9) {
    uVar5 = (uint)DAT_0221e405;
  }
  uVar6 = DAT_0221e408 & 4;
  uVar5 = uVar6 + uVar5;
  if (uVar6 < uVar5) {
    puVar7 = &DAT_0221d438 + uVar6 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar6 * 2;
    do {
      uVar2 = DAT_0221e409;
      if (puVar7[0x82] == 0x00) {
        *puVar8 = *puVar8 & 0xfffffffe;
        uVar4 = FUN_02187724(uVar6 & 0xff,uVar2);
        (&DAT_0221d2c2)[uVar6 * 4] = uVar4;
        uVar3 = DAT_0221e40a;
        uVar2 = DAT_0221e409;
        *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xc0 | 1;
        uVar4 = FUN_021aa0b4(uVar3,uVar2,(int)(short)(&DAT_0221d2c2)[uVar6 * 4])
        ;
        (&DAT_0221d2c2)[uVar6 * 4] = uVar4;
        uVar1 = (byte)puVar8[1] & 0x3f;
        bVar9 = uVar1 != 3;
        if (bVar9) {
          uVar1 = (&DAT_0221d2c2)[uVar6 * 4];
        }
        if (bVar9 && uVar1 != 0) {
          *puVar8 = *puVar8 & 0xfffffffe | 1;
        }
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 0x1f8;
      puVar8 = puVar8 + 2;
    } while ((int)uVar6 < (int)uVar5);
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
