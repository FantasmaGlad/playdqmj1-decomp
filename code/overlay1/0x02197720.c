#pragma pseudocode raw

void FUN_02197720(void)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar2 = (uint)DAT_0221e409;
  if (-1 < (int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1f)) {
    return;
  }
  iVar1 = FUN_021a8704(uVar2);
  if (iVar1 != 0) {
    DAT_0221e440 = 0xb;
    DAT_0221e411 = 0xff;
    uVar2 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  (&DAT_0221d615)[uVar2 * 0x1f8] = (&DAT_0221d615)[uVar2 * 0x1f8] | 0x40;
  return;
}
