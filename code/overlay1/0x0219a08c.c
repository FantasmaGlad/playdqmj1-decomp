#pragma pseudocode raw

void FUN_0219a08c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_02186ae8(DAT_0221e409);
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_0221e408;
    (&DAT_0221d2c2)[uVar2 * 4] = 0;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 3;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
  }
  else if ((ushort)(&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] < 2) {
    uVar2 = (uint)DAT_0221e408;
    (&DAT_0221d2c2)[uVar2 * 4] = 0;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 3;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  else {
    iVar1 = FUN_02186d44();
    if (iVar1 == 0) {
      uVar2 = (uint)DAT_0221e408;
      (&DAT_0221d2c2)[uVar2 * 4] = 0;
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 3;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
    }
    else {
      uVar3 = (uint)DAT_0221e408;
      (&DAT_0221d2c2)[uVar3 * 4] =
           (short)(((uint)(ushort)(&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] *
                   99) / 100);
      uVar2 = (uint)DAT_0221e408;
      if ((short)(&DAT_0221d2c2)[uVar3 * 4] < 1) {
        (&DAT_0221d2c2)[uVar3 * 4] = 1;
      }
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 1;
      if ((&DAT_0221d2c2)[uVar2 * 4] != 0) {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((DAT_0221e409 & 4) == DAT_0221e402) {
    if (((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) == 3) {
      DAT_0221e428 = 0x16;
      DAT_0221e42e = 0x13;
      FUN_020361e4(0);
      return;
    }
    DAT_0221e428 = 5;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
    return;
  }
  if (((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) == 3) {
    DAT_0221e428 = 0x16;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 7;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  return;
}
