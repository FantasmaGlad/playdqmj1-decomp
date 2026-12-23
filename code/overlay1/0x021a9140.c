#pragma pseudocode raw

void FUN_021a9140(int param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x1f8;
  iVar1 = param_1 >> 2;
  if (((((((byte)(&DAT_0221d617)[iVar4] & 0x1f) >> 4 != 0) ||
        (((byte)(&DAT_0221d622)[iVar4] & 0x1f) >> 4 != 0)) ||
       ((char)(&DAT_0221d62a)[iVar4] < 0x00)) ||
      (((byte)(&DAT_0221d62b)[iVar4] & 7) >> 2 != 0)) &&
     ((&DAT_0221d5d6)[iVar4] == 0x02)) {
    (&DAT_0221d5d6)[iVar4] = 3;
  }
  (&DAT_0221d615)[iVar4] = (&DAT_0221d615)[iVar4] & 0xe7;
  (&DAT_0221d617)[iVar4] = (&DAT_0221d617)[iVar4] & 0xef;
  (&DAT_0221d618)[iVar4] = (&DAT_0221d618)[iVar4] & 0xc0;
  (&DAT_0221d619)[iVar4] = (&DAT_0221d619)[iVar4] & 0xe0;
  (&DAT_0221d61a)[iVar4] = (&DAT_0221d61a)[iVar4] & 0xf0;
  (&DAT_0221d61a)[iVar4] = (&DAT_0221d61a)[iVar4] & 0xf;
  (&DAT_0221d61b)[iVar4] = (&DAT_0221d61b)[iVar4] & 0xf0;
  FUN_021a69b4(param_1);
  (&DAT_0221d61b)[iVar4] = (&DAT_0221d61b)[iVar4] & 0xf;
  (&DAT_0221d61c)[iVar4] = (&DAT_0221d61c)[iVar4] & 0xf0;
  FUN_021a69e0(param_1);
  (&DAT_0221d61c)[iVar4] = (&DAT_0221d61c)[iVar4] & 0xf;
  (&DAT_0221d61d)[iVar4] = (&DAT_0221d61d)[iVar4] & 0xf0;
  FUN_021a6a0c(param_1);
  (&DAT_0221d61d)[iVar4] = (&DAT_0221d61d)[iVar4] & 0xf;
  (&DAT_0221d61e)[iVar4] = (&DAT_0221d61e)[iVar4] & 0xf0;
  FUN_021a6a38(param_1);
  (&DAT_0221d61e)[iVar4] = (&DAT_0221d61e)[iVar4] & 0xcf;
  (&DAT_0221d61f)[iVar4] = (&DAT_0221d61f)[iVar4] & 0xe0;
  (&DAT_0221d620)[iVar4] = (&DAT_0221d620)[iVar4] & 0xc0;
  (&DAT_0221d621)[iVar4] = (&DAT_0221d621)[iVar4] & 0xe0;
  (&DAT_0221d622)[iVar4] = (&DAT_0221d622)[iVar4] & 0xe0;
  bVar2 = (&DAT_0221d623)[iVar4];
  (&DAT_0221d623)[iVar4] = bVar2 & 0xf0;
  (&DAT_0221d623)[iVar4] = bVar2 & 0x50;
  bVar2 = (&DAT_0221d624)[iVar4];
  (&DAT_0221d624)[iVar4] = bVar2 & 0xf0;
  (&DAT_0221d624)[iVar4] = bVar2 & 0x80;
  (&DAT_0221d625)[iVar4] = (&DAT_0221d625)[iVar4] & 0xf0;
  (&DAT_0221d625)[iVar4] = (&DAT_0221d625)[iVar4] & 0xef;
  (&DAT_0221d626)[iVar4] = (&DAT_0221d626)[iVar4] & 0xe0;
  (&DAT_0221d627)[iVar4] = (&DAT_0221d627)[iVar4] & 0xe0;
  (&DAT_0221d628)[iVar4] = (&DAT_0221d628)[iVar4] & 0xe0;
  (&DAT_0221d629)[iVar4] = (&DAT_0221d629)[iVar4] & 0xe0;
  bVar2 = (&DAT_0221d62a)[iVar4];
  (&DAT_0221d62a)[iVar4] = bVar2 & 0xe0;
  (&DAT_0221d62a)[iVar4] = bVar2 & 0x20;
  bVar2 = (&DAT_0221d62b)[iVar4];
  (&DAT_0221d62b)[iVar4] = bVar2 & 0xfc;
  (&DAT_0221d62b)[iVar4] = bVar2 & 0xf0;
  bVar2 = (&DAT_0221d62b)[iVar4];
  (&DAT_0221e441)[iVar1] = (&DAT_0221e441)[iVar1] & 0x97;
  (&DAT_0221e446)[iVar1 * 2] = 0xff;
  bVar3 = (&DAT_0221e443)[iVar1];
  (&DAT_0221d62b)[iVar4] = bVar2 & 0xcf;
  (&DAT_0221e443)[iVar1] = bVar3 & 0xbf;
  return;
}
