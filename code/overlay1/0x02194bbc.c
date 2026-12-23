#pragma pseudocode raw

void FUN_02194bbc(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = (uint)DAT_0221e408 * 8;
  bVar2 = (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8];
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 6;
  if ((bVar2 & 7) < 4) {
    uVar3 = (uint)DAT_0221e408;
    bVar2 = (&DAT_0221d62c)[uVar3 * 0x1f8];
    (&DAT_0221d2c2)[uVar3 * 4] = 2;
    if (4 < (byte)((bVar2 & 7) + 2)) {
      (&DAT_0221d2c2)[uVar3 * 4] = 4 - (bVar2 & 7);
    }
    (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe | 1;
  }
  else {
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d2c2)[uVar3 * 4] = 0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  switch((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) {
  case 0:
    DAT_0221e428 = 0x12f;
    FUN_02036304();
    break;
  case 1:
    DAT_0221e428 = 0x130;
    FUN_02036304();
    break;
  case 2:
    goto LAB_02194ce4;
  case 3:
LAB_02194ce4:
    DAT_0221e428 = 0x131;
    FUN_02036304();
    break;
  case 4:
  }
  DAT_0221e42e = 0x19;
  return;
}
