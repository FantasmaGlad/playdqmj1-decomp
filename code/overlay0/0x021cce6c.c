#pragma pseudocode raw

undefined4 FUN_021cce6c(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  DAT_0220f268 = 1;
  if ((&DAT_02099e28)[param_1] == 0x00) {
    return 0;
  }
  puVar2 = (undefined1 *)FUN_021cce30();
  if (puVar2 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  cVar1 = (&DAT_02099e28)[param_1];
  (&DAT_02099e28)[param_1] = cVar1 + -1;
  if (cVar1 == 0x01) {
    DAT_0220f268 = 0;
  }
  *puVar2 = (char)param_1;
  return 1;
}
