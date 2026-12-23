#pragma pseudocode raw

void FUN_0218e794(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_r5;
  
  if (((byte)(&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 < 2) {
    uVar3 = (uint)DAT_0221e409;
    uVar1 = (((byte)(&DAT_0221d61e)[uVar3 * 0x1f8] & 0x3f) >> 4) + 2;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
    if (2 < uVar1) {
      unaff_r5 = 1;
    }
    uVar2 = (uint)DAT_0221e409;
    if (uVar1 < 3) {
      unaff_r5 = 2;
    }
    (&DAT_0221d2c2)[uVar3 * 4] = unaff_r5;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  else {
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar3 * 4] = 0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  uVar3 = ((byte)(&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4;
  DAT_0221e428 = (undefined2)uVar3;
  if (uVar3 < 2) {
    DAT_0221e428 = 0x5c;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (1 < uVar3) {
    DAT_0221e428 = 0x170;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
