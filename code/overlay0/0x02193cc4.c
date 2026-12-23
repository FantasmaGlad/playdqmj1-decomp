#pragma pseudocode raw

char FUN_02193cc4(int param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  
  if (param_1 != 0) {
    param_2 = &DAT_021e31aa;
  }
  cVar2 = 0x00;
  if (param_1 != 0) {
    *param_2 = 0;
  }
  uVar1 = 0;
  bVar3 = DAT_021e31aa;
  do {
    if (((&DAT_02099e18)[uVar1] != 0x00) &&
       (cVar2 = cVar2 + 0x01, param_1 != 0)) {
      *(undefined1 *)(DAT_021e31b0 + (uint)bVar3) = (&DAT_02099e18)[uVar1];
      *(undefined1 *)(DAT_021e31ac + (uint)DAT_021e31aa) = 0;
      bVar3 = DAT_021e31aa + 1;
      DAT_021e31aa = bVar3;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  if (param_1 != 0) {
    *(undefined1 *)(DAT_021e31b0 + (uint)DAT_021e31aa + 1) = 0;
    FUN_0204b824(DAT_021e31b0);
  }
  return cVar2;
}
