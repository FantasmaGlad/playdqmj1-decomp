#pragma pseudocode raw

void FUN_021a5a80(void)

{
  int iVar1;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e) < 0) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) {
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] | 0x80;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xc0;
    (&DAT_0221d617)[iVar1] = (&DAT_0221d617)[iVar1] & 0xef;
    (&DAT_0221d618)[iVar1] = (&DAT_0221d618)[iVar1] & 0xf0;
    (&DAT_0221d629)[iVar1] = (&DAT_0221d629)[iVar1] & 0xef;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xf0;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xbf;
    (&DAT_0221d625)[iVar1] = (&DAT_0221d625)[iVar1] & 0xf0;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xfb;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xf7;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xcf;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0x7f;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xfc;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xbf;
    (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0xfd;
    (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] & 0x9f;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xef;
    (&DAT_0221d62c)[iVar1] = (&DAT_0221d62c)[iVar1] & 0xf8;
    (&DAT_0221d62c)[iVar1] = (&DAT_0221d62c)[iVar1] & 0xf7;
    (&DAT_0221d61b)[iVar1] = (&DAT_0221d61b)[iVar1] & 0xf;
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf0;
    FUN_021a69e0();
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf;
    (&DAT_0221d61d)[iVar1] = (&DAT_0221d61d)[iVar1] & 0xf0;
    FUN_021a6a0c();
    return;
  }
  return;
}
