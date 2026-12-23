#pragma pseudocode raw

void FUN_0218a488(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_0221e409;
  uVar1 = FUN_021874b8(uVar3);
  (&DAT_0221d2c2)[uVar3 * 4] = uVar1;
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 1;
  uVar1 = FUN_021a7c8c(uVar3);
  (&DAT_0221d2c2)[uVar2 * 4] = uVar1;
  if ((((&DAT_0221d2c0)[uVar2 * 8] & 0x3f) != 3) &&
     (uVar2 = (uint)DAT_0221e409, (&DAT_0221d2c2)[uVar2 * 4] != 0)) {
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
