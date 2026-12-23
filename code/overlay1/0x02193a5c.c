#pragma pseudocode raw

void FUN_02193a5c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_02186c10(DAT_0221e409);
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
  if (((byte)(&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 == 2) {
    DAT_0221e428 = 0xb2;
    DAT_0221e42e = 0xb0;
    FUN_02036304((uint)DAT_0221e409);
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    DAT_0221e428 = 0xb1;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
  }
  FUN_021a6540();
  return;
}
