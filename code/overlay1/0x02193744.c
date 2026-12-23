#pragma pseudocode raw

void FUN_02193744(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar2 = FUN_02186c40(DAT_0221e409);
  if (iVar2 == 0) {
    DAT_0221e42a = 1;
    DAT_0221e424 = 1;
    DAT_0221e42c = 2;
    DAT_0221e426 = 2;
    DAT_0221e42e = 0x19;
    DAT_0221e428 = 0x19;
    return;
  }
  (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] =
       (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0xc0 | 1;
  uVar1 = FUN_02035830();
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar3 * 4] =
       (ushort)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] + (uVar1 & 3);
  if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8) <
      (int)(short)(&DAT_0221d2c2)[uVar3 * 4]) {
    (&DAT_0221d2c2)[uVar3 * 4] = *(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8);
  }
  uVar3 = (uint)DAT_0221e409;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
  bVar4 = uVar1 != 3;
  if (bVar4) {
    uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
  }
  if (bVar4 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xaa;
  DAT_0221e42e = 0x19;
  FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  FUN_020361e4(0,DAT_0221e409);
  return;
}
