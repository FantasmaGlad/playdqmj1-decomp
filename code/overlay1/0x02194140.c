#pragma pseudocode raw

void FUN_02194140(void)

{
  int iVar1;
  uint uVar2;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01) {
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    if (((((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 == 0) &&
        (-1 < (char)(&DAT_0221d615)[iVar1])) &&
       (((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 == 0)) {
      iVar1 = FUN_02187030();
      uVar2 = (uint)DAT_0221e409;
      if (iVar1 == 0) {
        (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_02194210;
    }
  }
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
LAB_02194210:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xbe;
  FUN_020361e4(0,DAT_0221e409);
  if ((char)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8] < 0x00) {
    DAT_0221e42e = 0xc1;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e42e = 0xc0;
  FUN_020361e4(0);
  return;
}
