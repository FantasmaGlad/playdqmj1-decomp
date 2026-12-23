#pragma pseudocode raw

bool FUN_022063b0(void)

{
  return (uint)*(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e46a * 0x1f8) <=
         *(ushort *)(&DAT_0221d4d4 + (uint)DAT_0221e46a * 0x1f8) / 10;
}
