#pragma pseudocode raw

void FUN_0218de5c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_02186bc4(DAT_0221e409);
  uVar3 = (uint)DAT_0221e409;
  if (iVar1 == 0) {
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
    uVar2 = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  else {
    uVar2 = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  (&DAT_0221d2bc)[uVar3 * 2] = uVar2;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 == 1) {
    DAT_0221e428 = 0x41;
    DAT_0221e42e = 0x3f;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x40;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
  }
  FUN_021a6540();
  return;
}
