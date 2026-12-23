#pragma pseudocode raw

byte FUN_02193b64(void)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = 0;
  DAT_021e31aa = 0;
  bVar2 = 0;
  do {
    if ((&DAT_02099e28)[uVar1] != 0x00) {
      *(char *)(DAT_021e31b0 + (uint)bVar2) = (char)uVar1;
      *(undefined1 *)(DAT_021e31ac + (uint)DAT_021e31aa) =
           (&DAT_02099e28)[uVar1];
      bVar2 = DAT_021e31aa + 1;
      DAT_021e31aa = bVar2;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xa0);
  *(undefined1 *)(DAT_021e31b0 + (uint)DAT_021e31aa + 1) = 0;
  FUN_0204b824(DAT_021e31b0);
  FUN_02193c14(0);
  return DAT_021e31aa;
}
