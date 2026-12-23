#pragma pseudocode raw

void FUN_0218ffb8(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = (uint)DAT_0221e408;
  uVar4 = (uint)DAT_0221e409;
  uVar3 = FUN_02035830();
  uVar6 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar4 * 4] =
       (ushort)(byte)(&DAT_0221d4bd)[uVar5 * 0x1f8] +
       (short)uVar3 + (short)(uVar3 / 0x29) * -0x29 + 0xa0;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 1;
  uVar2 = FUN_021a9448(uVar5,uVar4,(int)(short)(&DAT_0221d2c2)[uVar4 * 4]);
  (&DAT_0221d2c2)[uVar6 * 4] = uVar2;
  uVar2 = FUN_021a7c8c(uVar6);
  (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = uVar2;
  uVar3 = FUN_020489f8(DAT_0221e40a);
  if ((uVar3 & 0x10000) != 0) {
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  uVar3 = (uint)DAT_0221e409;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
  bVar7 = uVar1 != 3;
  if (bVar7) {
    uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
  }
  if (bVar7 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
