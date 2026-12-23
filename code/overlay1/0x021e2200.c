#pragma pseudocode raw

void FUN_021e2200(void)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  
  uVar6 = 0;
  uVar4 = (uint)DAT_0221e402;
  uVar7 = 0;
  uVar9 = 0xff;
  uVar8 = 0xff;
  uVar5 = uVar4 + DAT_0221e404;
  if (uVar4 < uVar5) {
    puVar10 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (puVar10[0x82] == 0x00) {
        uVar1 = *(ushort *)(puVar10 + 0x96);
        bVar2 = uVar6 < uVar1;
        if ((((uVar1 <= uVar6) && (uVar6 == uVar1)) &&
            (bVar2 = *(short *)(puVar10 + 0x98) != 0 || bVar2,
            *(short *)(puVar10 + 0x98) == 0)) &&
           ((bVar2 = uVar7 < *(ushort *)(puVar10 + 0xa0) || bVar2,
            uVar7 == *(ushort *)(puVar10 + 0xa0) &&
            (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)))) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar6 = *(ushort *)(puVar10 + 0x96);
          uVar7 = *(ushort *)(puVar10 + 0xa0);
          uVar9 = uVar4 & 0xff;
        }
      }
      uVar8 = (undefined1)uVar9;
      uVar4 = uVar4 + 1;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar4 < (int)uVar5);
  }
  (&DAT_0221e50a)[(int)(uint)DAT_0221e403 >> 2] = uVar8;
  (&DAT_0221e518)[(int)(uint)DAT_0221e403 >> 2] =
       (&DAT_0221d4ce)
       [(uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e403 >> 2] * 0xfc];
  return;
}
