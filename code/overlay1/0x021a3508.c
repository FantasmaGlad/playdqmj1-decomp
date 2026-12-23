#pragma pseudocode raw

void FUN_021a3508(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e408;
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  cVar1 = (&DAT_0221d4ba)[uVar2 * 0x1f8];
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (cVar1 != 0x01) {
    iVar3 = (uint)DAT_0221e409 * 0x1f8;
    if (((((byte)(&DAT_0221d616)[iVar3] & 0x1f) >> 4 == 0) &&
        (-1 < (char)(&DAT_0221d615)[iVar3])) &&
       (((byte)(&DAT_0221d617)[iVar3] & 0x1f) >> 4 == 0)) {
      iVar3 = FUN_02187030();
      uVar2 = (uint)DAT_0221e408;
      if (iVar3 == 0) {
        (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_021a35fc;
    }
  }
  uVar2 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
LAB_021a35fc:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xbe;
  FUN_020361e4(0,DAT_0221e409,0xbe,2,in_r3);
  if ((char)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8] < 0x00) {
    DAT_0221e42e = 0xc1;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e42e = 0xc0;
  FUN_020361e4(0);
  return;
}
