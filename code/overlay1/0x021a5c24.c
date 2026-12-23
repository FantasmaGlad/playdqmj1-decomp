#pragma pseudocode raw

void FUN_021a5c24(void)

{
  byte bVar1;
  int iVar2;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e) < 0) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) {
    iVar2 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d624)[iVar2] = (&DAT_0221d624)[iVar2] & 0xcf | 0x30;
    (&DAT_0221d617)[iVar2] = (&DAT_0221d617)[iVar2] & 0xef;
    (&DAT_0221d618)[iVar2] = (&DAT_0221d618)[iVar2] & 0xf0;
    (&DAT_0221d629)[iVar2] = (&DAT_0221d629)[iVar2] & 0xef;
    (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xf0;
    (&DAT_0221d624)[iVar2] = (&DAT_0221d624)[iVar2] & 0xbf;
    (&DAT_0221d625)[iVar2] = (&DAT_0221d625)[iVar2] & 0xf0;
    bVar1 = (&DAT_0221d62b)[iVar2];
    (&DAT_0221d62b)[iVar2] = bVar1 & 0xfb;
    (&DAT_0221d62b)[iVar2] = bVar1 & 0xc3;
    (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0x7f;
    (&DAT_0221d62b)[iVar2] = (&DAT_0221d62b)[iVar2] & 0xfc;
    (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xbf;
    (&DAT_0221d615)[iVar2] = (&DAT_0221d615)[iVar2] & 0xfd;
    (&DAT_0221d623)[iVar2] = (&DAT_0221d623)[iVar2] & 0x9f;
    (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xef;
    (&DAT_0221d62c)[iVar2] = (&DAT_0221d62c)[iVar2] & 0xf0;
    return;
  }
  return;
}
