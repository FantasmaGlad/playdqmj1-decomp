#pragma pseudocode raw

void FUN_021a2584(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_0221e408;
  bVar1 = (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if ((bVar1 & 0x3f) >> 5 == 0) {
    if (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x7f) >> 6 == 0) {
      iVar2 = FUN_02186c74();
      uVar3 = (uint)DAT_0221e408;
      if (iVar2 == 0) {
        (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_021a2658;
    }
  }
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
LAB_021a2658:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x7f) >> 6 != 0) {
    DAT_0221e428 = 0x7f;
    DAT_0221e42e = 0x14a;
    FUN_020361e4(0);
    FUN_02036304(DAT_0221e409);
    return;
  }
  if (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 5 == 0) {
    DAT_0221e428 = 0x7f;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 0x7f;
  DAT_0221e42e = 0x149;
  FUN_020361e4(0);
  FUN_02036304(DAT_0221e409);
  return;
}
