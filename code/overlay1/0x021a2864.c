#pragma pseudocode raw

void FUN_021a2864(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e408;
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  cVar1 = (&DAT_0221d4ba)[uVar2 * 0x1f8];
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (cVar1 != 0x01) {
    if ((((byte)(&DAT_0221d616)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0)
       && (-1 < (char)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8])) {
      iVar3 = FUN_02186d38();
      uVar2 = (uint)DAT_0221e408;
      if (iVar3 == 0) {
        (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_021a2948;
    }
  }
  uVar2 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
LAB_021a2948:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d617)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x57;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    FUN_0203637c(DAT_0221e409);
    return;
  }
  DAT_0221e428 = 0x58;
  DAT_0221e42e = 0x56;
  FUN_020361e4(0);
  FUN_0203637c(DAT_0221e409);
  return;
}
