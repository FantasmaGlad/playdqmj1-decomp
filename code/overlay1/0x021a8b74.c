#pragma pseudocode raw

void FUN_021a8b74(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1f8;
  if (((((char)(&DAT_0221d615)[iVar1] < 0x00) ||
       (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 != 0)) ||
      (((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 != 0)) &&
     ((&DAT_0221d5d6)[iVar1] == 0x02)) {
    (&DAT_0221d5d6)[iVar1] = 3;
  }
  (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0x7f;
  (&DAT_0221d616)[iVar1] = (&DAT_0221d616)[iVar1] & 0xe0;
  (&DAT_0221d617)[iVar1] = (&DAT_0221d617)[iVar1] & 0xe0;
  (&DAT_0221d618)[iVar1] = (&DAT_0221d618)[iVar1] & 0xf0;
  (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0x9f;
  (&DAT_0221d618)[iVar1] = (&DAT_0221d618)[iVar1] & 0xcf;
  (&DAT_0221d619)[iVar1] = (&DAT_0221d619)[iVar1] & 0xe0;
  (&DAT_0221d61a)[iVar1] = (&DAT_0221d61a)[iVar1] & 0xf0;
  if (((int)(char)(&DAT_0221d61a)[iVar1] << 0x18) >> 0x1c < 0) {
    (&DAT_0221d61a)[iVar1] = (&DAT_0221d61a)[iVar1] & 0xf;
    (&DAT_0221d61b)[iVar1] = (&DAT_0221d61b)[iVar1] & 0xf0;
    FUN_021a69b4(param_1);
  }
  if (((int)(char)(&DAT_0221d61b)[iVar1] << 0x18) >> 0x1c < 0) {
    (&DAT_0221d61b)[iVar1] = (&DAT_0221d61b)[iVar1] & 0xf;
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf0;
    FUN_021a69e0(param_1);
  }
  if (((int)(char)(&DAT_0221d61c)[iVar1] << 0x18) >> 0x1c < 0) {
    (&DAT_0221d61c)[iVar1] = (&DAT_0221d61c)[iVar1] & 0xf;
    (&DAT_0221d61d)[iVar1] = (&DAT_0221d61d)[iVar1] & 0xf0;
    FUN_021a6a0c(param_1);
  }
  if (((int)(char)(&DAT_0221d61d)[iVar1] << 0x18) >> 0x1c < 0) {
    (&DAT_0221d61d)[iVar1] = (&DAT_0221d61d)[iVar1] & 0xf;
    (&DAT_0221d61e)[iVar1] = (&DAT_0221d61e)[iVar1] & 0xf0;
    FUN_021a6a38(param_1);
  }
  (&DAT_0221d620)[iVar1] = (&DAT_0221d620)[iVar1] & 0xcf;
  (&DAT_0221d621)[iVar1] = (&DAT_0221d621)[iVar1] & 0xf0;
  (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] & 0x7f;
  (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xf0;
  (&DAT_0221d625)[iVar1] = (&DAT_0221d625)[iVar1] & 0xef;
  (&DAT_0221d626)[iVar1] = (&DAT_0221d626)[iVar1] & 0xe0;
  (&DAT_0221d627)[iVar1] = (&DAT_0221d627)[iVar1] & 0xf0;
  (&DAT_0221d628)[iVar1] = (&DAT_0221d628)[iVar1] & 0xef;
  (&DAT_0221d629)[iVar1] = (&DAT_0221d629)[iVar1] & 0xf0;
  return;
}
