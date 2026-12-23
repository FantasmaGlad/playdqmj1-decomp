#pragma pseudocode raw

void FUN_021a4c8c(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e)) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) {
    uVar3 = (uint)DAT_0221e409;
    iVar1 = uVar3 * 0x1f8;
    (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] | 0x80;
    bVar2 = FUN_021aaa8c(uVar3,2,1);
    (&DAT_0221d616)[iVar1] = (&DAT_0221d616)[iVar1] & 0xf0 | bVar2 & 0xf;
    (&DAT_0221d617)[iVar1] = (&DAT_0221d617)[iVar1] & 0xef;
    (&DAT_0221d618)[iVar1] = (&DAT_0221d618)[iVar1] & 0xf0;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xbf;
    (&DAT_0221d629)[iVar1] = (&DAT_0221d629)[iVar1] & 0xef;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xf0;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xbf;
    (&DAT_0221d625)[iVar1] = (&DAT_0221d625)[iVar1] & 0xf0;
    (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0xfd;
    (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] & 0x9f;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0x7f;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xfe;
    (&DAT_0221d62b)[iVar1] = (&DAT_0221d62b)[iVar1] & 0xfd;
    (&DAT_0221d62a)[iVar1] = (&DAT_0221d62a)[iVar1] & 0xef;
    (&DAT_0221d62c)[iVar1] = (&DAT_0221d62c)[iVar1] & 0xf0;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xcf;
    (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] & 0x7f;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xf0;
    return;
  }
  return;
}
