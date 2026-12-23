#pragma pseudocode raw

void FUN_0219f9e8(void)

{
  short sVar1;
  uint uVar2;
  
  DAT_021efd07 = -1;
  uVar2 = 0;
  do {
    sVar1 = 0;
    if ((&DAT_021efd00)[uVar2] != 0) {
      sVar1 = (&DAT_021efcfa)[uVar2];
    }
    if ((&DAT_021efd00)[uVar2] != 0 && sVar1 != 0) {
      DAT_021efd07 = DAT_021efd07 + 0x01;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 3);
  return;
}
