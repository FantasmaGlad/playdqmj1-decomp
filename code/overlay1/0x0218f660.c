#pragma pseudocode raw

void FUN_0218f660(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  bool bVar8;
  
  uVar4 = DAT_0221e409 & 4;
  bVar8 = uVar4 == DAT_0221e402;
  if (bVar8) {
    uVar4 = (uint)DAT_0221e404;
  }
  if (!bVar8) {
    uVar4 = (uint)DAT_0221e405;
  }
  uVar5 = DAT_0221e409 & 4;
  uVar4 = uVar5 + uVar4;
  if (uVar5 < uVar4) {
    puVar6 = &DAT_0221d438 + uVar5 * 0x1f8;
    puVar7 = &DAT_0221d2bc + uVar5 * 2;
    do {
      if (puVar6[0x82] == 0x00) {
        (&DAT_0221d2c2)[uVar5 * 4] = DAT_0221e414 << 1;
        uVar2 = FUN_021a9448(DAT_0221e408,uVar5 & 0xff,
                             (int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
        (&DAT_0221d2c2)[uVar5 * 4] = uVar2;
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xc0 | 1;
        uVar2 = FUN_021a7c8c(uVar5 & 0xff);
        (&DAT_0221d2c2)[uVar5 * 4] = uVar2;
        uVar3 = FUN_020489f8(DAT_0221e40a);
        if ((uVar3 & 0x10000) != 0) {
          if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
            (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
                 (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
          }
        }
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
  FUN_021a60b4(DAT_0221e40a);
  return;
}
