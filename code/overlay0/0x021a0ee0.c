#pragma pseudocode raw

uint FUN_021a0ee0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    piVar1 = &DAT_0209a084 + uVar3;
    if (*piVar1 != 0) {
      uVar2 = uVar2 + 1;
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (*piVar1 != 0) {
      uVar2 = uVar2 & 0xff;
    }
  } while (uVar3 < 0x1d);
  return uVar2;
}
