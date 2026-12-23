#pragma pseudocode raw

void FUN_021a46e8(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  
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
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  (&DAT_0221d61b)[iVar1] =
       (&DAT_0221d61b)[iVar1] & 0xf |
       (byte)((((int)(char)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
               (((int)(char)(&DAT_0221d61b)[iVar1] << 0x18) >> 0x1c)) *
               0x1000000 >> 0x18 & 0xfU) << 4);
  if (((int)(char)(&DAT_0221d61b)[iVar1] << 0x18) >> 0x1c == 0) {
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf0;
  }
  else {
    bVar2 = FUN_021aaa8c(uVar4,3,3);
    uVar5 = (uint)DAT_0221e409;
    iVar1 = uVar5 * 0x1f8;
    uVar4 = (uint)DAT_0221e408;
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf0 | bVar2 & 0xf;
    if (uVar4 == uVar5) {
      (&DAT_0221d61c)[iVar1] =
           (&DAT_0221d61c)[iVar1] & 0xf0 |
           ((&DAT_0221d61c)[iVar1] & 0xf) + 1 & 0xf;
    }
  }
  uVar3 = FUN_021a6a64(((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8]
                       << 0x18) >> 0x1c,
                       *(undefined2 *)
                        (&DAT_0221d3de + (short)(ushort)DAT_0221e409 * 0xc));
  *(undefined2 *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) = uVar3;
  return;
}
