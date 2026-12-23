#pragma pseudocode raw

void FUN_0218e110(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = FUN_02186c40(DAT_0221e409);
  if (iVar2 == 0) {
    DAT_0221e42a = 1;
    DAT_0221e424 = 1;
    DAT_0221e42c = 2;
    DAT_0221e426 = 2;
    DAT_0221e42e = 0x13;
    DAT_0221e428 = 0x13;
    FUN_020361e4(0,DAT_0221e409,0x13,2,in_r3);
    return;
  }
  (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] =
       (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0xc0 | 1;
  uVar3 = FUN_02035830();
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar4 * 4] =
       (byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] + 5 +
       (short)uVar3 + (short)(uVar3 / 6) * -6;
  if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar4 * 0x1f8) <
      (int)(short)(&DAT_0221d2c2)[uVar4 * 4]) {
    (&DAT_0221d2c2)[uVar4 * 4] = *(ushort *)(&DAT_0221d4d2 + uVar4 * 0x1f8);
  }
  uVar3 = (uint)DAT_0221e409;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
  bVar5 = uVar1 != 3;
  if (bVar5) {
    uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
  }
  if (bVar5 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((DAT_0221e409 & 4) == DAT_0221e402) {
    DAT_0221e428 = 0x48;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0);
    FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
    return;
  }
  DAT_0221e428 = 0x49;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0);
  FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  return;
}
