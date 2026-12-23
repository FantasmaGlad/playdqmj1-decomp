#pragma pseudocode raw

bool FUN_0218aec8(int param_1,int param_2)

{
  return *(short *)(&DAT_0208f85c + param_1 * 0x194) ==
         *(short *)(&DAT_0208f85c + param_2 * 0x194);
}
