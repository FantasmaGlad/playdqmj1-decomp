#pragma pseudocode raw

void FUN_0219f534(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_0221e408;
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
  uVar2 = FUN_02035830();
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar5 * 4] =
       (ushort)(byte)(&DAT_0221d4bd)[uVar3 * 0x1f8] +
       (short)uVar2 + (short)(uVar2 / 0x29) * -0x29 + 0xa0;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 1;
  uVar1 = FUN_021a9448(uVar5,uVar3,(int)(short)(&DAT_0221d2c2)[uVar5 * 4],
                       &DAT_0221d2c2,in_r3);
  (&DAT_0221d2c2)[uVar4 * 4] = uVar1;
  uVar2 = (uint)DAT_0221e408;
  uVar1 = FUN_021aa0b4(DAT_0221e40a,DAT_0221e409,
                       (int)(short)(&DAT_0221d2c2)[uVar4 * 4]);
  (&DAT_0221d2c2)[uVar2 * 4] = uVar1;
  if ((((&DAT_0221d2c0)[uVar2 * 8] & 0x3f) != 3) &&
     (uVar2 = (uint)DAT_0221e408, (&DAT_0221d2c2)[uVar2 * 4] != 0)) {
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
