#pragma pseudocode raw

undefined4 FUN_0220fa9c(void)

{
  int iVar1;
  
  if ((((byte)(&DAT_0221d4f9)[(uint)DAT_0221e46a * 0x1f8] & 0x1f) >> 4 == 0) ||
     (iVar1 = FUN_020488dc(DAT_0221e46b), iVar1 != 5)) {
    return 0;
  }
  return 1;
}
