#pragma pseudocode raw

undefined4 FUN_0220fae8(void)

{
  int iVar1;
  
  if ((((byte)(&DAT_0221d4f9)[(uint)DAT_0221e46a * 0x1f8] & 0x3f) >> 5 == 0) ||
     (iVar1 = FUN_020488dc(DAT_0221e46b), iVar1 != 6)) {
    return 0;
  }
  return 1;
}
