#pragma pseudocode raw

void FUN_02195cec(void)

{
  uint uVar1;
  
  if (((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) &&
     (uVar1 = (uint)DAT_0221e409,
     ((byte)(&DAT_0221d616)[uVar1 * 0x1f8] & 0x1f) >> 4 != 0)) {
    (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x21;
  DAT_0221e42e = 0x19;
  FUN_02036304(DAT_0221e409);
  return;
}
