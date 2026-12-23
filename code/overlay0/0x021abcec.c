#pragma pseudocode raw

longlong FUN_021abcec(int *param_1)

{
  return (longlong)(DAT_021fcf84 - param_1[2]) *
         (longlong)(DAT_021fcf84 - param_1[2]) +
         (longlong)(DAT_021fcf7c - *param_1) *
         (longlong)(DAT_021fcf7c - *param_1) +
         (longlong)(DAT_021fcf80 - param_1[1]) *
         (longlong)(DAT_021fcf80 - param_1[1]) >> 0xc;
}
