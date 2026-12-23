#pragma pseudocode raw

void FUN_02190b5c(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  bool bVar7;
  
  uVar3 = DAT_0221e409 & 4;
  bVar7 = uVar3 == DAT_0221e402;
  if (bVar7) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar4 = DAT_0221e409 & 4;
  uVar3 = uVar4 + uVar3;
  if (uVar4 < uVar3) {
    puVar5 = &DAT_0221d438 + uVar4 * 0x1f8;
    puVar6 = &DAT_0221d2bc + uVar4 * 2;
    do {
      if (puVar5[0x82] == 0x00) {
        uVar2 = FUN_021874b8(uVar4 & 0xff);
        (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
        *(byte *)(puVar6 + 1) = (byte)puVar6[1] & 0xc0 | 1;
        uVar2 = FUN_021a7c8c(uVar4 & 0xff);
        (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
        uVar1 = (byte)puVar6[1] & 0x3f;
        bVar7 = uVar1 != 3;
        if (bVar7) {
          uVar1 = (&DAT_0221d2c2)[uVar4 * 4];
        }
        if (bVar7 && uVar1 != 0) {
          *puVar6 = *puVar6 & 0xfffffffe | 1;
        }
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0x1f8;
      puVar6 = puVar6 + 2;
    } while ((int)uVar4 < (int)uVar3);
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
