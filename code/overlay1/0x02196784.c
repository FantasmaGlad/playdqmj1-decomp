#pragma pseudocode raw

void FUN_02196784(void)

{
  int iVar1;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) {
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d615)[iVar1] = (&DAT_0221d615)[iVar1] & 0x9f;
    return;
  }
  return;
}
