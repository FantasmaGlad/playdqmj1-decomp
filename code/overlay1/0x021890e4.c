#pragma pseudocode raw

void FUN_021890e4(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = (uint)DAT_0221e409;
  uVar2 = FUN_02187114(uVar3);
  (&DAT_0221d2c2)[uVar3 * 4] = uVar2;
  if (((&DAT_0221d2c0)[uVar3 * 8] & 0x3f) == 3) {
    return;
  }
  (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] =
       (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0xc0 | 1;
  uVar2 = FUN_021a7c8c();
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar3 * 4] = uVar2;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
  bVar4 = uVar1 != 3;
  if (bVar4) {
    uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
  }
  if (bVar4 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
