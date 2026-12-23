#pragma pseudocode raw

void FUN_0219a328(void)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar2 = DAT_0221e409;
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 2;
  (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
  uVar3 = FUN_02187724(uVar5,bVar2);
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
  if ((int)(uint)(ushort)(&DAT_0221d4d0)[uVar4 * 0xfc] <
      (int)((int)(short)(&DAT_0221d2c2)[uVar5 * 4] +
           (uint)(ushort)(&DAT_0221d4ce)[uVar4 * 0xfc])) {
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] =
         (&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] -
         (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc];
  }
  uVar4 = (uint)DAT_0221e408;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar4 * 8] & 0x3f;
  bVar6 = uVar1 != 3;
  if (bVar6) {
    uVar1 = (&DAT_0221d2c2)[uVar4 * 4];
  }
  if (bVar6 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x111;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
