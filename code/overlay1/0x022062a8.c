#pragma pseudocode raw

bool FUN_022062a8(void)

{
  return (uint)((int)((uint)*(ushort *)
                             (&DAT_0221d4d4 + (uint)DAT_0221e46a * 0x1f8) * 3)
               >> 2) <=
         (uint)*(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e46a * 0x1f8);
}
