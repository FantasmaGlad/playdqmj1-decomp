#pragma pseudocode raw

void FUN_02194a8c(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = (uint)DAT_0221e408 * 8;
  bVar2 = (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8];
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 6;
  uVar4 = (uint)DAT_0221e408;
  if ((bVar2 & 7) < 4) {
    (&DAT_0221d2c2)[uVar4 * 4] = 1;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  else {
    (&DAT_0221d2c2)[uVar4 * 4] = 0;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  }
  (&DAT_0221d2bc)[uVar4 * 2] = uVar3;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  switch((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) {
  case 0:
    DAT_0221e428 = 0x12e;
    FUN_02036304();
    break;
  case 1:
    DAT_0221e428 = 0x12f;
    FUN_02036304();
    break;
  case 2:
    DAT_0221e428 = 0x130;
    FUN_02036304();
    break;
  case 3:
    DAT_0221e428 = 0x131;
    FUN_02036304();
    break;
  case 4:
  }
  DAT_0221e42e = 0x19;
  return;
}
