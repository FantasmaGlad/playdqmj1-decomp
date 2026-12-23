#pragma pseudocode raw

void FUN_0218a68c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_02186ae8(DAT_0221e409);
  uVar3 = (uint)DAT_0221e409;
  if (iVar1 == 0) {
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
    uVar2 = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  else {
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 3;
    uVar2 = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  (&DAT_0221d2bc)[uVar3 * 2] = uVar2;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
