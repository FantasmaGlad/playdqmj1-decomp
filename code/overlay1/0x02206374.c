#pragma pseudocode raw

bool FUN_02206374(void)

{
  return *(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e46a * 0x1f8) <=
         *(ushort *)(&DAT_0221d4d4 + (uint)DAT_0221e46a * 0x1f8) >> 2;
}
