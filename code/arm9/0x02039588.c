#pragma pseudocode raw

bool FUN_02039588(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_02099e28)[param_1];
  if (cVar1 != 0x00) {
    (&DAT_02099e28)[param_1] = cVar1 + -1;
  }
  return cVar1 != 0x00;
}
