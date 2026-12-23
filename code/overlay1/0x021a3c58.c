#pragma pseudocode raw

void FUN_021a3c58(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  
  bVar1 = DAT_0221e408;
  uVar3 = (uint)DAT_0221e408;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e42e = 0xe2;
  DAT_0221e428 = 0xe2;
  uVar2 = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  (&DAT_0221d2bc)[uVar3 * 2] = uVar2;
  FUN_020361e4(0,bVar1,uVar2,uVar3,in_r3);
  return;
}
