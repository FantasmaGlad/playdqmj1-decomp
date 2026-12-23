#pragma pseudocode raw

void FUN_02197314(void)

{
  int iVar1;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) {
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d622)[iVar1] = (&DAT_0221d622)[iVar1] | 0x10;
    (&DAT_0221d623)[iVar1] = (&DAT_0221d623)[iVar1] & 0xf0;
    return;
  }
  return;
}
