#pragma pseudocode raw

void FUN_0219de3c(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  
  uVar2 = (uint)DAT_0221e408;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  bVar1 = (&DAT_0221d621)[uVar3 * 0x1f8];
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  if ((bVar1 & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x51;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0x19,in_r3);
    return;
  }
  DAT_0221e428 = 0x52;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0x19,in_r3);
  return;
}
