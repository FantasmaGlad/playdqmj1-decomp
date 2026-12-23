#pragma pseudocode raw

void FUN_0218e5e8(void)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 6;
  (&DAT_0221d2c2)[uVar2 * 4] = 0;
  bVar1 = DAT_0221e409;
  DAT_0221e428 = 0x5a;
  DAT_0221e42e = 0x19;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  FUN_020361e4(0,bVar1);
  return;
}
