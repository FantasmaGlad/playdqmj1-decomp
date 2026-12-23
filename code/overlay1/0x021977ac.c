#pragma pseudocode raw

void FUN_021977ac(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar3 = (uint)DAT_0221e409;
  if (-1 < (int)((&DAT_0221d2bc)[uVar3 * 2] << 0x1f)) {
    return;
  }
  iVar2 = FUN_021a8704(uVar3);
  if (iVar2 != 0) {
    DAT_0221e440 = 0xb;
    DAT_0221e411 = 0xff;
    uVar3 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  iVar2 = uVar3 * 0x1f8;
  (&DAT_0221d616)[iVar2] = (&DAT_0221d616)[iVar2] | 0x10;
  bVar1 = FUN_021aaa8c(uVar3,3,1);
  (&DAT_0221d617)[iVar2] = (&DAT_0221d617)[iVar2] & 0xe0 | bVar1 & 0xf;
  (&DAT_0221d618)[iVar2] = (&DAT_0221d618)[iVar2] & 0xf0;
  (&DAT_0221d615)[iVar2] = (&DAT_0221d615)[iVar2] & 0x7f;
  (&DAT_0221d616)[iVar2] = (&DAT_0221d616)[iVar2] & 0xf0;
  (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xbf;
  (&DAT_0221d629)[iVar2] = (&DAT_0221d629)[iVar2] & 0xef;
  (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xf0;
  (&DAT_0221d624)[iVar2] = (&DAT_0221d624)[iVar2] & 0xbf;
  (&DAT_0221d625)[iVar2] = (&DAT_0221d625)[iVar2] & 0xf0;
  (&DAT_0221d615)[iVar2] = (&DAT_0221d615)[iVar2] & 0xfd;
  (&DAT_0221d623)[iVar2] = (&DAT_0221d623)[iVar2] & 0x9f;
  (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0x7f;
  (&DAT_0221d62b)[iVar2] = (&DAT_0221d62b)[iVar2] & 0xfc;
  (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xef;
  (&DAT_0221d62c)[iVar2] = (&DAT_0221d62c)[iVar2] & 0xf0;
  (&DAT_0221d624)[iVar2] = (&DAT_0221d624)[iVar2] & 0xcf;
  (&DAT_0221d623)[iVar2] = (&DAT_0221d623)[iVar2] & 0x7f;
  (&DAT_0221d624)[iVar2] = (&DAT_0221d624)[iVar2] & 0xf0;
  return;
}
