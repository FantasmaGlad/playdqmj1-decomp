#pragma pseudocode raw

void FUN_0219464c(uint param_1)

{
  if (0x1c < DAT_021e3303) {
    return;
  }
  FUN_02052e50(0x19,8,0,0);
  if (1 < param_1) {
    if (param_1 == 2) {
      FUN_02052e50(0x19,0x9c,0x3b);
    }
    if (param_1 == 3) {
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02052e50(0x19,0x9c,0x3c);
    }
    if (DAT_021e32fa != 0x00) {
      FUN_02197c10(&DAT_0208ebb0 + DAT_0208d4e4 * 0x194,
                   (&DAT_021e38a5)[(short)DAT_0208d4e4 * 0x42]);
      DAT_021e32fa = 0x00;
    }
    FUN_02050f84(0xffffffff);
    return;
  }
  if (param_1 == 0) {
    if (DAT_021e32fa == 0x00) {
      return;
    }
    FUN_02197c10(&DAT_0208ebb0 + DAT_0208d4e4 * 0x194,
                 (&DAT_021e38a5)[(short)DAT_0208d4e4 * 0x42]);
    DAT_021e32fa = 0;
    return;
  }
  if (DAT_021e32fa == 0x01) {
    return;
  }
  FUN_02197c10(&DAT_0208ebb0 + (1 - DAT_0208d4e4) * 0x194,
               (&DAT_021e38a5)[(1 - DAT_0208d4e4) * 0x42]);
  DAT_021e32fa = 1;
  return;
}
