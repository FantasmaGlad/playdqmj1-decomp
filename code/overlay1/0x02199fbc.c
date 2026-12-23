#pragma pseudocode raw

void FUN_02199fbc(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  iVar2 = FUN_02186ae8(uVar1);
  uVar4 = (uint)DAT_0221e408;
  if (iVar2 == 0) {
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  }
  else {
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 3;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  (&DAT_0221d2bc)[uVar4 * 2] = uVar3;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
