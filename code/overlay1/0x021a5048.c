#pragma pseudocode raw

void FUN_021a5048(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e)) {
    return;
  }
  switch((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) {
  case 0:
    return;
  case 1:
    return;
  case 2:
    return;
  case 3:
    return;
  case 4:
    return;
  case 5:
    return;
  case 6:
    break;
  default:
    return;
  }
  uVar3 = (uint)DAT_0221e409;
  iVar1 = uVar3 * 0x1f8;
  uVar4 = (int)(char)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
          (((byte)(&DAT_0221d61e)[iVar1] & 0x3f) >> 4) & 3;
  (&DAT_0221d61e)[iVar1] = (&DAT_0221d61e)[iVar1] & 0xcf | (byte)(uVar4 << 4);
  if (uVar4 == 0) {
    return;
  }
  bVar2 = FUN_021aaa8c(uVar3,3,3);
  uVar3 = (uint)DAT_0221e409;
  iVar1 = uVar3 * 0x1f8;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d61f)[iVar1] = (&DAT_0221d61f)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar4 == uVar3) {
    (&DAT_0221d61f)[iVar1] =
         (&DAT_0221d61f)[iVar1] & 0xf0 |
         ((&DAT_0221d61f)[iVar1] & 0xf) + 1 & 0xf;
    return;
  }
  return;
}
