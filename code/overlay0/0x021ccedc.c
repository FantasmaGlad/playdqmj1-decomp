#pragma pseudocode raw

undefined4 FUN_021ccedc(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_02099e28)[param_1];
  DAT_0220f268 = 1;
  if (cVar1 == 0x00) {
    return 0;
  }
  (&DAT_02099e28)[param_1] = cVar1 + -1;
  if (cVar1 == 0x01) {
    DAT_0220f268 = 0;
  }
  return 1;
}
