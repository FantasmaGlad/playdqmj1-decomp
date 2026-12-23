#pragma pseudocode raw

undefined1 FUN_021aab18(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  param_1 = param_1 * 0x274;
  uVar1 = (&DAT_021f3367)[param_1];
  cVar2 = 0x00;
  (&DAT_021f3367)[param_1] = 0;
  if (param_2 != 0) {
    cVar2 = (&DAT_021f3366)[param_1];
  }
  if (param_2 != 0 && cVar2 != 0x00) {
    if (0x10 < (byte)(&DAT_021f32e8)[param_1]) {
      (&DAT_021f3367)[param_1] = (char)param_2;
    }
    return uVar1;
  }
  return uVar1;
}
