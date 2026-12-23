#pragma pseudocode raw

undefined4 FUN_02206ab8(void)

{
  int iVar1;
  
  if (((&DAT_0221e441)[(int)(DAT_0221e46a + 4 & 4) >> 2] == 0x20) &&
     (iVar1 = FUN_020488dc(DAT_0221e46b),
     (byte)(&DAT_0221d49b)[iVar1 + (uint)DAT_0221e46a * 0x1f8] < 3)) {
    return 1;
  }
  return 0;
}
