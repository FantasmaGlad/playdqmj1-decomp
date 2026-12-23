#pragma pseudocode raw

void FUN_02197378(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar3 = (uint)DAT_0221e409;
  switch((&DAT_0221d2c0)[uVar3 * 8] & 0x3f) {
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
  uVar4 = (int)(char)(&DAT_0221d2c2)[uVar3 * 4] +
          (((byte)(&DAT_0221d61e)[uVar3 * 0x1f8] & 0x3f) >> 4) & 3;
  (&DAT_0221d61e)[uVar3 * 0x1f8] =
       (&DAT_0221d61e)[uVar3 * 0x1f8] & 0xcf | (byte)(uVar4 << 4);
  if (uVar4 == 0) {
    return;
  }
  bVar2 = FUN_021aaa8c(uVar3,3,3);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d61f)[iVar1] = (&DAT_0221d61f)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar3 == uVar4) {
    (&DAT_0221d61f)[iVar1] =
         (&DAT_0221d61f)[iVar1] & 0xf0 |
         ((&DAT_0221d61f)[iVar1] & 0xf) + 1 & 0xf;
    return;
  }
  return;
}
