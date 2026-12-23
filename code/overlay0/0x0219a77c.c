#pragma pseudocode raw

void FUN_0219a77c(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)(&DAT_0208f8ef)[param_1 * 0x194];
  if ((uVar2 != 0) &&
     (cVar1 = (&DAT_02099e28)[uVar2], (&DAT_02099e28)[uVar2] = cVar1 + 1U,
     99 < (byte)(cVar1 + 1U))) {
    (&DAT_02099e28)[uVar2] = 99;
  }
  (&DAT_0208f8ef)[param_1 * 0x194] = 0;
  FUN_0203da88(&DAT_0208f850 + param_1 * 0x65);
  return;
}
