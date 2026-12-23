#pragma pseudocode raw

void FUN_0219a9e0(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r3;
  bool bVar5;
  
  uVar4 = (uint)DAT_0221e408;
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 2;
  uVar2 = DAT_0221e414;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
  if ((int)((uint)*(ushort *)(&DAT_0221d4d4 + uVar3 * 0x1f8) -
           (uint)*(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8)) <
      (int)(short)(&DAT_0221d2c2)[uVar4 * 4]) {
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] =
         *(short *)(&DAT_0221d4d4 + (uint)DAT_0221e409 * 0x1f8) -
         *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e409 * 0x1f8);
  }
  uVar3 = (uint)DAT_0221e408;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
  bVar5 = uVar1 != 3;
  if (bVar5) {
    uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
  }
  if (bVar5 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x1d;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,0x19,&DAT_0221e400,in_r3);
  return;
}
