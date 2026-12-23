#pragma pseudocode raw

bool FUN_02039560(int param_1)

{
  byte bVar1;
  
  bVar1 = (&DAT_02099e28)[param_1];
  if (bVar1 < 99) {
    (&DAT_02099e28)[param_1] = bVar1 + 1;
  }
  return bVar1 < 99;
}
