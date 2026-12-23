#pragma pseudocode raw

void FUN_021a56d4(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e) < 0) {
    return;
  }
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f)) {
    return;
  }
  FUN_021a69b4(DAT_0221e409);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  (&DAT_0221d61a)[iVar1] = (&DAT_0221d61a)[iVar1] & 0xf | 0xe0;
  bVar2 = FUN_021aaa8c(uVar4,1,1);
  uVar5 = (uint)DAT_0221e409;
  iVar1 = uVar5 * 0x1f8;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d61b)[iVar1] = (&DAT_0221d61b)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar4 == uVar5) {
    (&DAT_0221d61b)[iVar1] =
         (&DAT_0221d61b)[iVar1] & 0xf0 |
         ((&DAT_0221d61b)[iVar1] & 0xf) + 1 & 0xf;
  }
  FUN_021a69e0(DAT_0221e409);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  (&DAT_0221d61b)[iVar1] = (&DAT_0221d61b)[iVar1] & 0xf | 0xe0;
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
  uVar3 = FUN_021a6a64(((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8]
                       << 0x18) >> 0x1c,
                       *(undefined2 *)
                        (&DAT_0221d3de + (short)(ushort)DAT_0221e409 * 0xc));
  uVar4 = (uint)DAT_0221e409;
  *(undefined2 *)(&DAT_0221d4d8 + uVar4 * 0x1f8) = uVar3;
  FUN_021a6a0c(uVar4);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf | 0xe0;
  bVar2 = FUN_021aaa8c(uVar4,3,3);
  uVar5 = (uint)DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  iVar1 = uVar5 * 0x1f8;
  (&DAT_0221d61d)[iVar1] = (&DAT_0221d61d)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar4 == uVar5) {
    (&DAT_0221d61d)[iVar1] =
         (&DAT_0221d61d)[iVar1] & 0xf0 |
         ((&DAT_0221d61d)[iVar1] & 0xf) + 1 & 0xf;
  }
  uVar3 = FUN_021a6ae4(((int)(char)(&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8]
                       << 0x18) >> 0x1c,
                       *(undefined2 *)
                        (&DAT_0221d3e0 + (short)(ushort)DAT_0221e409 * 0xc));
  uVar4 = (uint)DAT_0221e409;
  *(undefined2 *)(&DAT_0221d4da + uVar4 * 0x1f8) = uVar3;
  FUN_021a6a38(uVar4);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  (&DAT_0221d61d)[iVar1] = (&DAT_0221d61d)[iVar1] & 0xf | 0xe0;
  bVar2 = FUN_021aaa8c(uVar4,3,3);
  uVar5 = (uint)DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  iVar1 = uVar5 * 0x1f8;
  (&DAT_0221d61e)[iVar1] = (&DAT_0221d61e)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar4 == uVar5) {
    (&DAT_0221d61e)[iVar1] =
         (&DAT_0221d61e)[iVar1] & 0xf0 |
         ((&DAT_0221d61e)[iVar1] & 0xf) + 1 & 0xf;
  }
  uVar3 = FUN_021a6ae4(((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8]
                       << 0x18) >> 0x1c,
                       *(undefined2 *)
                        (&DAT_0221d3e2 + (short)(ushort)DAT_0221e409 * 0xc));
  *(undefined2 *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) = uVar3;
  return;
}
