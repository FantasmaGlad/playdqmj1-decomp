#pragma pseudocode raw

void FUN_021986dc(void)

{
  int iVar1;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f)) {
    return;
  }
  iVar1 = (uint)DAT_0221e409 * 0x1f8;
  if (((((char)(&DAT_0221d615)[iVar1] < 0x00) ||
       (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 != 0)) ||
      (((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 != 0)) &&
     ((&DAT_0221d5d6)[iVar1] == 0x02)) {
    (&DAT_0221d5d6)[iVar1] = 3;
  }
  iVar1 = (uint)DAT_0221e409 * 0x1f8;
  (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0x9f;
  (&DAT_0221d616)[iVar1] = (&DAT_0221d616)[iVar1] & 0xef;
  (&DAT_0221d617)[iVar1] = (&DAT_0221d617)[iVar1] & 0xf0;
  (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0x7f;
  (&DAT_0221d616)[iVar1] = (&DAT_0221d616)[iVar1] & 0xf0;
  (&DAT_0221d617)[iVar1] = (&DAT_0221d617)[iVar1] & 0xef;
  (&DAT_0221d618)[iVar1] = (&DAT_0221d618)[iVar1] & 0xf0;
  return;
}
