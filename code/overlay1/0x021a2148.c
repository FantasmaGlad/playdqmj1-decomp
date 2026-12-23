#pragma pseudocode raw

void FUN_021a2148(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  uVar1 = (&DAT_0221d4ce)[uVar3 * 0xfc];
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 1;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  (&DAT_0221d2c2)[uVar4 * 4] = (short)(((uint)uVar1 * 0x50) / 100) + 1;
  uVar2 = FUN_021aa0b4(DAT_0221e40a,uVar3,(int)(short)(&DAT_0221d2c2)[uVar4 * 4]
                      );
  (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
  uVar3 = (uint)DAT_0221e408;
  uVar2 = FUN_021aa3d0(uVar4,DAT_0221e409,DAT_0221e40a,
                       (int)(short)(&DAT_0221d2c2)[uVar4 * 4]);
  (&DAT_0221d2c2)[uVar3 * 4] = uVar2;
  if ((((&DAT_0221d2c0)[uVar3 * 8] & 0x3f) != 3) &&
     (uVar3 = (uint)DAT_0221e408, (&DAT_0221d2c2)[uVar3 * 4] != 0)) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
