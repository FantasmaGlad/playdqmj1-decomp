#pragma pseudocode raw

void FUN_021a29d4(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar1 = DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  iVar3 = FUN_02186c40(bVar1);
  if (iVar3 == 0) {
    DAT_0221e42a = 1;
    DAT_0221e424 = 1;
    DAT_0221e42c = 2;
    DAT_0221e426 = 2;
    DAT_0221e42e = 0x19;
    DAT_0221e428 = 0x19;
    return;
  }
  (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
       (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 1;
  uVar2 = FUN_02035830();
  uVar4 = (uint)DAT_0221e409;
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar5 * 4] =
       (ushort)(byte)(&DAT_0221d4bd)[uVar4 * 0x1f8] + (uVar2 & 3);
  if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar4 * 0x1f8) <
      (int)(short)(&DAT_0221d2c2)[uVar5 * 4]) {
    (&DAT_0221d2c2)[uVar5 * 4] = *(ushort *)(&DAT_0221d4d2 + uVar4 * 0x1f8);
  }
  uVar4 = (uint)DAT_0221e408;
  uVar2 = (byte)(&DAT_0221d2c0)[uVar4 * 8] & 0x3f;
  bVar6 = uVar2 != 3;
  if (bVar6) {
    uVar2 = (&DAT_0221d2c2)[uVar4 * 4];
  }
  if (bVar6 && uVar2 != 0) {
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xaa;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e408);
  FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4]);
  return;
}
