#pragma pseudocode raw

void FUN_020553ac(void)

{
  if (DAT_021710be == 0) {
    return;
  }
  if (6 < DAT_021710be) {
    return;
  }
  DAT_021710c0 = 0x15f;
  DAT_021710c4 = 0;
  DAT_021710c8 = 0;
  DAT_021710cc = 0;
  FUN_020562d4(5);
  if (DAT_021710be < 4) {
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
    FUN_02056384();
    DAT_021710a8 = 1;
    FUN_020483e4(2);
    FUN_02057e20();
    FUN_020582ac();
    DAT_021710be = 0;
    return;
  }
  FUN_02055818();
  return;
}
