#pragma pseudocode raw

undefined1 FUN_021cb63c(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  param_1 = param_1 * 0x24c;
  uVar1 = (&DAT_0220a9db)[param_1];
  cVar2 = 0x00;
  (&DAT_0220a9db)[param_1] = 0;
  if (param_2 != 0) {
    cVar2 = (&DAT_0220a9da)[param_1];
  }
  if (param_2 != 0 && cVar2 != 0x00) {
    if (0x10 < (byte)(&DAT_0220a95c)[param_1]) {
      (&DAT_0220a9db)[param_1] = (char)param_2;
    }
    return uVar1;
  }
  return uVar1;
}
