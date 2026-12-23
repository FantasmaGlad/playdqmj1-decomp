#pragma pseudocode raw

undefined4 FUN_0220f9b8(void)

{
  int iVar1;
  
  if ((((byte)(&DAT_0221d4f9)[(uint)DAT_0221e46a * 0x1f8] & 3) >> 1 == 0) ||
     (iVar1 = FUN_020488dc(DAT_0221e46b), iVar1 != 2)) {
    return 0;
  }
  return 1;
}
