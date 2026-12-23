#pragma pseudocode raw

void FUN_021a7f0c(int param_1)

{
  byte bVar1;
  
  param_1 = param_1 * 0x1f8;
  bVar1 = (&DAT_0221d615)[param_1];
  (&DAT_0221d615)[param_1] = bVar1 & 0xfd;
  (&DAT_0221d615)[param_1] = bVar1 & 0xf1;
  (&DAT_0221d615)[param_1] = bVar1 & 0x61;
  (&DAT_0221d616)[param_1] = (&DAT_0221d616)[param_1] & 0xe0;
  (&DAT_0221d617)[param_1] = (&DAT_0221d617)[param_1] & 0xe0;
  (&DAT_0221d618)[param_1] = (&DAT_0221d618)[param_1] & 0xf0;
  (&DAT_0221d615)[param_1] = (&DAT_0221d615)[param_1] & 0x9f;
  (&DAT_0221d618)[param_1] = (&DAT_0221d618)[param_1] & 0xcf;
  (&DAT_0221d619)[param_1] = (&DAT_0221d619)[param_1] & 0xe0;
  (&DAT_0221d61a)[param_1] = (&DAT_0221d61a)[param_1] & 0xf0;
  (&DAT_0221d61a)[param_1] = (&DAT_0221d61a)[param_1] & 0xf;
  (&DAT_0221d61b)[param_1] = (&DAT_0221d61b)[param_1] & 0xf0;
  (&DAT_0221d61b)[param_1] = (&DAT_0221d61b)[param_1] & 0xf;
  (&DAT_0221d61c)[param_1] = (&DAT_0221d61c)[param_1] & 0xf0;
  (&DAT_0221d61c)[param_1] = (&DAT_0221d61c)[param_1] & 0xf;
  (&DAT_0221d61d)[param_1] = (&DAT_0221d61d)[param_1] & 0xf0;
  (&DAT_0221d61d)[param_1] = (&DAT_0221d61d)[param_1] & 0xf;
  (&DAT_0221d61e)[param_1] = (&DAT_0221d61e)[param_1] & 0xc0;
  (&DAT_0221d61f)[param_1] = (&DAT_0221d61f)[param_1] & 0xe0;
  (&DAT_0221d620)[param_1] = (&DAT_0221d620)[param_1] & 0xc0;
  (&DAT_0221d621)[param_1] = (&DAT_0221d621)[param_1] & 0xe0;
  (&DAT_0221d622)[param_1] = (&DAT_0221d622)[param_1] & 0xe0;
  bVar1 = (&DAT_0221d623)[param_1];
  (&DAT_0221d623)[param_1] = bVar1 & 0xd0;
  (&DAT_0221d623)[param_1] = bVar1 & 0x10;
  bVar1 = (&DAT_0221d624)[param_1];
  (&DAT_0221d624)[param_1] = bVar1 & 0xf0;
  (&DAT_0221d624)[param_1] = bVar1 & 0x80;
  (&DAT_0221d625)[param_1] = (&DAT_0221d625)[param_1] & 0xe0;
  (&DAT_0221d626)[param_1] = (&DAT_0221d626)[param_1] & 0xe0;
  (&DAT_0221d627)[param_1] = (&DAT_0221d627)[param_1] & 0xe0;
  (&DAT_0221d628)[param_1] = (&DAT_0221d628)[param_1] & 0xe0;
  (&DAT_0221d629)[param_1] = (&DAT_0221d629)[param_1] & 0xe0;
  bVar1 = (&DAT_0221d62a)[param_1];
  (&DAT_0221d62a)[param_1] = bVar1 & 0xe0;
  (&DAT_0221d62a)[param_1] = bVar1 & 0x20;
  bVar1 = (&DAT_0221d62b)[param_1];
  (&DAT_0221d62b)[param_1] = bVar1 & 0xfe;
  (&DAT_0221d62b)[param_1] = bVar1 & 0xf8;
  (&DAT_0221d62b)[param_1] = bVar1 & 0xc0;
  (&DAT_0221d62c)[param_1] = (&DAT_0221d62c)[param_1] & 0xf0;
  return;
}
