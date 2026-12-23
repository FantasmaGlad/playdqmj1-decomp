#pragma pseudocode raw

void FUN_02195e58(void)

{
  int iVar1;
  uint uVar2;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    iVar1 = FUN_021870ec(DAT_0221e409);
    uVar2 = (uint)DAT_0221e409;
    if (iVar1 == 0) {
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
    }
    else {
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
    }
  }
  uVar2 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d619)[uVar2 * 0x1f8] & 0x1f) >> 4 == 0) {
    if ((uVar2 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x4d;
      DAT_0221e42e = 0x13;
      FUN_020361e4(0);
      return;
    }
    DAT_0221e428 = 0x4b;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  if ((uVar2 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x4e;
    DAT_0221e42e = 0x4a;
    FUN_02036304(uVar2);
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  DAT_0221e428 = 0x4c;
  DAT_0221e42e = 0x4a;
  FUN_02036304(uVar2);
  FUN_020361e4(0,DAT_0221e409);
  return;
}
