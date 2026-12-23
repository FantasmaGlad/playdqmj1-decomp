#pragma pseudocode raw

void FUN_02185fec(uint param_1)

{
  if (DAT_021e137a != 0x16) {
    return;
  }
  FUN_02052e50(0x19,0x88,0x89);
  FUN_02050f84(4);
  FUN_02052e50(0x19,0x88,0x7d,0);
  FUN_02053458(0x19,((uint)DAT_02099f31 - (uint)DAT_02099f30) + -1,0,7);
  if (param_1 < 3) {
    FUN_02054f10(&DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[param_1] * 0x65);
    return;
  }
  FUN_02054f10(&DAT_0208f850);
  return;
}
