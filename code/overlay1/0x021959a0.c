#pragma pseudocode raw

void FUN_021959a0(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] =
         (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0xc0 | 2;
    uVar2 = FUN_02187934();
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d2c2)[uVar3 * 4] = uVar2;
    if ((int)(uint)*(ushort *)(&DAT_0221d4d4 + uVar3 * 0x1f8) <
        (int)((int)(short)(&DAT_0221d2c2)[uVar3 * 4] +
             (uint)*(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8))) {
      (&DAT_0221d2c2)[uVar3 * 4] =
           *(ushort *)(&DAT_0221d4d4 + uVar3 * 0x1f8) -
           *(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8);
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
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x1d;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
