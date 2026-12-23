#pragma pseudocode raw

void FUN_02194480(uint param_1)

{
  FUN_02052e50(0x19,8,0,0,0);
  if (2 < param_1) {
    FUN_02050f84(0xffffffff);
    return;
  }
  if ((&DAT_021e3968)[param_1] == 0x01) {
    FUN_02067ab8(param_1 * 0x42 + 0x21e37e2);
    FUN_02052e50(0x19,0x9c,9,0,0);
    FUN_02197c8c((&DAT_021e37e1)[param_1 * 0x42]);
    return;
  }
  FUN_02050f84(0xffffffff);
  FUN_02052e50(0x19,0x9c,8,0,0);
  return;
}
