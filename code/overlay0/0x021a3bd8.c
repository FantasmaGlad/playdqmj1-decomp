#pragma pseudocode raw

void FUN_021a3bd8(void)

{
  undefined4 in_r3;
  
  if (DAT_021efd20 == 0x00) {
    FUN_0218d0a8((int)(short)(&DAT_0216b7b6)[DAT_0216b7b4],
                 &DAT_021efd2c + (uint)DAT_021f264c * 0x194,
                 &DAT_0208f850 + DAT_0216b7be * 0x65,(int)DAT_0216b7be,in_r3);
    FUN_0218cb30((int)DAT_0216b7be,(int)(short)(&DAT_0216b7b6)[DAT_0216b7b4],
                 &DAT_021efd2c + (uint)DAT_021f264c * 0x194,
                 &DAT_0208f850 + DAT_0216b7be * 0x65);
    return;
  }
  FUN_0218d0a8((int)(short)(&DAT_0216b7b6)[DAT_0216b7b4],
               &DAT_0208f850 + DAT_0216b7bc * 0x65,
               &DAT_021efd2c + (uint)DAT_021f264c * 0x194,(int)DAT_0216b7bc,
               in_r3);
  FUN_0218cb30((int)DAT_0216b7bc,(int)(short)(&DAT_0216b7b6)[DAT_0216b7b4],
               &DAT_0208f850 + DAT_0216b7bc * 0x65,
               &DAT_021efd2c + (uint)DAT_021f264c * 0x194);
  return;
}
