#pragma pseudocode raw

void FUN_0218b124(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = DAT_0221e414;
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 2;
  (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
  if ((int)((uint)*(ushort *)(&DAT_0221d4d4 + uVar4 * 0x1f8) -
           (uint)*(ushort *)(&DAT_0221d4d2 + uVar4 * 0x1f8)) <
      (int)(short)(&DAT_0221d2c2)[uVar4 * 4]) {
    iVar3 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] =
         *(short *)(&DAT_0221d4d4 + iVar3) - *(short *)(&DAT_0221d4d2 + iVar3);
  }
  uVar4 = (uint)DAT_0221e409;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar4 * 8] & 0x3f;
  bVar5 = uVar1 != 3;
  if (bVar5) {
    uVar1 = (&DAT_0221d2c2)[uVar4 * 4];
  }
  if (bVar5 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x1d;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0x19,in_r3);
  return;
}
